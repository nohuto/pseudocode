/*
 * XREFs of ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180108A50
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180108C50 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x180108CDC (-_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z.c)
 *     ?s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z @ 0x180108FEC (-s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z.c)
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x18010905C (-s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ.c)
 *     ?SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z @ 0x1801B3A14 (-SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z.c)
 *     ?GetInterval@CSlideshowSettings@@QEBAJPEAK@Z @ 0x1801C0BBC (-GetInterval@CSlideshowSettings@@QEBAJPEAK@Z.c)
 *     ?PostSlideshowMessage@@YAJI_K_J@Z @ 0x18022F888 (-PostSlideshowMessage@@YAJI_K_J@Z.c)
 *     ?_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ @ 0x180232EEC (-_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_RoundNextTick@CSlideshowWorker@@AEAAKK@Z @ 0x1805890A0 (-_RoundNextTick@CSlideshowWorker@@AEAAKK@Z.c)
 *     ?s_GetCurrentSystemTime@CSlideshowWorker@@CAJPEA_K@Z @ 0x1805892C4 (-s_GetCurrentSystemTime@CSlideshowWorker@@CAJPEA_K@Z.c)
 *     McTemplateU0zqqq_EtwEventWriteTransfer @ 0x180589570 (McTemplateU0zqqq_EtwEventWriteTransfer.c)
 */

__int64 __fastcall CSlideshowWorker::TickWorkItem(CSlideshowWorker *this, unsigned int *a2, __int64 a3)
{
  char v3; // r13
  int v6; // eax
  unsigned int v7; // edx
  __int64 v8; // rcx
  __int64 v9; // r8
  int Interval; // edi
  bool v11; // r14
  unsigned int v12; // r14d
  __int64 TransitionAnimationDuration; // rdx
  unsigned __int64 v14; // rdx
  unsigned int v15; // ecx
  __int64 v16; // r8
  CSlideshowSettings *v17; // rcx
  int v18; // edx
  int v19; // ecx
  unsigned int v21; // [rsp+30h] [rbp-268h] BYREF
  unsigned __int64 v22; // [rsp+38h] [rbp-260h] BYREF
  _BYTE v23[16]; // [rsp+40h] [rbp-258h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-248h] BYREF

  v3 = a3;
  *a2 = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell_DesktopBackgroundSlideshow_Tick_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v23);
  v6 = CSlideshowSettings::s_PolicyAllowsSlideshow();
  Interval = v6;
  if ( v6 )
  {
    if ( v6 < 0 )
      goto LABEL_19;
    Interval = 0;
LABEL_25:
    *((_BYTE *)this + 592) = 1;
    goto LABEL_19;
  }
  if ( ((*((_DWORD *)this + 10) >> 2) & 1) == 0 )
    goto LABEL_25;
  if ( (int)CSlideshow::s_GetCurrentWallpaper(pszPath, v7) < 0 || !PathFileExistsW(pszPath) )
    pszPath[0] = 0;
  v11 = 0;
  if ( !(unsigned int)UpdateWallpaperTransition(4LL, 0LL) )
    v11 = (int)UpdateWallpaperTransition(2LL, 0LL) >= 0;
  CSlideshowWorker::_SendImages(this, pszPath, 0);
  if ( v11 )
  {
    v12 = 3;
    TransitionAnimationDuration = CSlideshowWorker::_GetTransitionAnimationDuration();
  }
  else
  {
    v12 = 14;
    TransitionAnimationDuration = 0LL;
  }
  UpdateWallpaperTransition(v12, TransitionAnimationDuration);
  PostSlideshowMessage(v15, v14, v16);
  if ( !v3 )
  {
    v21 = 0;
    Interval = CSlideshowSettings::GetInterval((CSlideshowWorker *)((char *)this + 16), &v21);
    if ( Interval >= 0 )
    {
      if ( v21 >= 0x493E0 )
      {
        v22 = 0LL;
        if ( (int)CSlideshowWorker::s_GetCurrentSystemTime(&v22) >= 0 )
          CSlideshowSettings::SetLastTickTime(v17, v22);
      }
      *a2 = CSlideshowWorker::_RoundNextTick(this, v21);
    }
  }
LABEL_19:
  _InterlockedExchange((volatile __int32 *)this + 1, 0);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      v8,
      &Shell_DesktopBackgroundSlideshow_Tick_Stop,
      v9,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v23);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0zqqq_EtwEventWriteTransfer(
        v19,
        v18,
        (unsigned int)L"CSlideshowWorker::TickWorkItem",
        Interval,
        *a2,
        v3);
  }
  return (unsigned int)Interval;
}

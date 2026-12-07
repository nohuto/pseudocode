/*
 * XREFs of ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ
 *     ?_RoundNextTick@CSlideshowWorker@@AEAAKK@Z
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z
 *     ?GetInterval@CSlideshowSettings@@QEBAJPEAK@Z
 *     ?PostSlideshowMessage@@YAJI_K_J@Z
 *     ?s_GetCurrentSystemTime@CSlideshowWorker@@CAJPEA_K@Z
 *     ?s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ
 *     ?SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 *     McTemplateU0zqqq_EtwEventWriteTransfer
 */

__int64 __fastcall CSlideshowWorker::TickWorkItem(CSlideshowWorker *this, unsigned int *a2, __int64 a3)
{
  char v3; // r13
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // r8
  int Interval; // edi
  bool v10; // r14
  int v11; // r14d
  LPARAM TransitionAnimationDuration; // rdx
  CSlideshowSettings *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int v17; // [rsp+30h] [rbp-268h] BYREF
  unsigned __int64 v18; // [rsp+38h] [rbp-260h] BYREF
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+40h] [rbp-258h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-248h] BYREF

  v3 = a3;
  *a2 = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &Shell_DesktopBackgroundSlideshow_Tick_Start, a3, 1u, &v19);
  }
  v6 = CSlideshowSettings::s_PolicyAllowsSlideshow();
  Interval = v6;
  if ( v6 )
  {
    if ( v6 < 0 )
    {
      goto LABEL_19;
    }
    Interval = 0;
LABEL_25:
    *((_BYTE *)this + 592) = 1;
    goto LABEL_19;
  }
  if ( ((*((_DWORD *)this + 10) >> 2) & 1) == 0 )
  {
    goto LABEL_25;
  }
  if ( CSlideshow::s_GetCurrentWallpaper((char *)pszPath) < 0 || !PathFileExistsW(pszPath) )
  {
    pszPath[0] = 0;
  }
  v10 = 0;
  if ( !UpdateWallpaperTransition(4, 0LL) )
  {
    v10 = UpdateWallpaperTransition(2, 0LL) >= 0;
  }
  CSlideshowWorker::_SendImages(this, (char *)pszPath, 0);
  if ( v10 )
  {
    v11 = 3;
    TransitionAnimationDuration = (unsigned int)CSlideshowWorker::_GetTransitionAnimationDuration();
  }
  else
  {
    v11 = 14;
    TransitionAnimationDuration = 0LL;
  }
  UpdateWallpaperTransition(v11, TransitionAnimationDuration);
  PostSlideshowMessage();
  if ( !v3 )
  {
    v17 = 0;
    Interval = CSlideshowSettings::GetInterval((CSlideshowWorker *)((char *)this + 16), &v17);
    if ( Interval >= 0 )
    {
      if ( v17 >= 0x493E0 )
      {
        v18 = 0LL;
        if ( (int)CSlideshowWorker::s_GetCurrentSystemTime((_FILETIME *)&v18) >= 0 )
        {
          CSlideshowSettings::SetLastTickTime(v13, v18);
        }
      }
      *a2 = CSlideshowWorker::_RoundNextTick(this, v17);
    }
  }
LABEL_19:
  _InterlockedExchange((volatile __int32 *)this + 1, 0);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v7, &Shell_DesktopBackgroundSlideshow_Tick_Stop, v8, 1u, &v19);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McTemplateU0zqqq_EtwEventWriteTransfer(v15, v14, L"CSlideshowWorker::TickWorkItem", Interval, *a2, v3);
    }
  }
  return (unsigned int)Interval;
}

/*
 * XREFs of ?ShowSelectionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@HPEBGIW4LSAM_DOCK_LOCATION@@@Z @ 0x180251AF0
 * Callers:
 *     ?ShowSelectionFlyout@CLockScreenApplicationManager@@WEA@EAAJPEAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@HPEBGIW4LSAM_DOCK_LOCATION@@@Z @ 0x180251CF0 (-ShowSelectionFlyout@CLockScreenApplicationManager@@WEA@EAAJPEAUHWND__@@UtagRECT@@W4LOCK_SCREEN_.c)
 * Callees:
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x180251D00 (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW.c)
 *     ?_s_ShowFlyout@CLockScreenApplicationFlyout@@CAJPEAUHWND__@@AEBW4LSAF_FLYOUT_TYPE@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@AEBW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAW4LSAF_SELECTION_TYPE@@PEAPEAG@Z @ 0x1802533E8 (-_s_ShowFlyout@CLockScreenApplicationFlyout@@CAJPEAUHWND__@@AEBW4LSAF_FLYOUT_TYPE@@AEBUtagRECT@@.c)
 *     ?GetRegisteredTypesForApp@@YA?AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG@Z @ 0x180390F14 (-GetRegisteredTypesForApp@@YA-AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 CLockScreenApplicationManager::ShowSelectionFlyout(
        __int64 a1,
        HWND a2,
        const struct tagRECT *a3,
        unsigned int a4,
        int a5,
        LPCWCH lpString2,
        int a7,
        ...)
{
  int v10; // ebx
  WCHAR *v11; // rdi
  int v12; // r15d
  char RegisteredTypesForApp; // r12
  int v14; // eax
  int v15; // eax
  unsigned int v17; // [rsp+50h] [rbp-10h] BYREF
  int v18; // [rsp+54h] [rbp-Ch] BYREF
  LPCWCH lpString1; // [rsp+58h] [rbp-8h] BYREF
  unsigned int v21; // [rsp+B8h] [rbp+58h] BYREF
  va_list va; // [rsp+D8h] [rbp+78h] BYREF

  va_start(va, a7);
  v21 = a4;
  v18 = 1;
  lpString1 = 0LL;
  v17 = 0;
  v10 = CLockScreenApplicationFlyout::_s_ShowFlyout(
          a2,
          (const enum LSAF_FLYOUT_TYPE *)&v18,
          a3,
          (const enum LSAM_DOCK_LOCATION *)va,
          (const enum LOCK_SCREEN_APPLICATION_CAPABILITIES *)&v21,
          0LL,
          a5 != 0,
          (enum LSAF_SELECTION_TYPE *)&v17,
          (unsigned __int16 **)&lpString1);
  if ( v10 >= 0 )
  {
    v11 = (WCHAR *)lpString1;
    if ( v17 < 2 || v17 - 2 > 1 )
    {
      v10 = -2147023673;
      goto LABEL_20;
    }
    v12 = a7;
    if ( lpString1 )
    {
      if ( lpString2 && CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
        goto LABEL_20;
    }
    else
    {
      if ( !lpString2 )
        goto LABEL_20;
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 32LL))(a1, a4, 0LL);
      if ( v10 < 0 )
        goto LABEL_20;
    }
    if ( v11 )
    {
      RegisteredTypesForApp = GetRegisteredTypesForApp(v11);
      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, WCHAR *, int, _DWORD))(*(_QWORD *)a1 + 32LL))(
              a1,
              a4,
              0LL,
              v11,
              v12,
              0);
      v10 = v14;
      if ( v14 >= 0 )
      {
        if ( a4 != 1 && a4 != 16 || (RegisteredTypesForApp & 2) != 0 )
          goto LABEL_20;
        v15 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, WCHAR *, int, _DWORD))(*(_QWORD *)a1 + 32LL))(
                a1,
                2LL,
                0LL,
                v11,
                -1,
                0);
        goto LABEL_18;
      }
      if ( v14 == -2147023552 )
      {
        v15 = CLockScreenApplicationManager::_ShowContentionFlyoutForOrder(a1, a2, a3, va, v11, a4, v12);
LABEL_18:
        v10 = v15;
      }
    }
LABEL_20:
    CoTaskMemFree(v11);
  }
  return (unsigned int)v10;
}

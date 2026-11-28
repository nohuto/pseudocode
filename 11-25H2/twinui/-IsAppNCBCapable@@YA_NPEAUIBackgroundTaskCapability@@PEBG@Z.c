/*
 * XREFs of ?IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x1800C165C
 * Callers:
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z @ 0x180251B74 (-_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x18038F104 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 *     ?GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGIPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x18038FF4C (-GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskC.c)
 *     ?IsNCBAvailableForApp@@YA_NPEBG0@Z @ 0x180390A5C (-IsNCBAvailableForApp@@YA_NPEBG0@Z.c)
 * Callees:
 *     ?GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z @ 0x1800C16E8 (-GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z.c)
 *     CoTaskMemFree_0 @ 0x1801123C9 (CoTaskMemFree_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall IsAppNCBCapable(struct IBackgroundTaskCapability *a1, const WCHAR *a2)
{
  char v4; // si
  const WCHAR *v5; // r8
  __int64 v6; // rax
  int v8; // [rsp+40h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  pv = 0LL;
  GetParentAppId(a2, 0LL, (unsigned __int16 **)&pv);
  v5 = (const WCHAR *)pv;
  v6 = *(_QWORD *)a1;
  v8 = 0;
  if ( !pv )
    v5 = a2;
  if ( (*(int (__fastcall **)(struct IBackgroundTaskCapability *, _QWORD, const WCHAR *, __int64, int *))(v6 + 40))(
         a1,
         0LL,
         v5,
         2LL,
         &v8) >= 0
    && v8 )
  {
    v4 = 1;
  }
  CoTaskMemFree_0(pv);
  return v4;
}

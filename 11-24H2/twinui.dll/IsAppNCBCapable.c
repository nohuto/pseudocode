/*
 * XREFs of ?IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z
 * Callers:
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z
 *     ?GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGIPEAUREGISTERED_NCB_ENTRY@@PEAI@Z
 *     ?IsNCBAvailableForApp@@YA_NPEBG0@Z
 * Callees:
 *     ?GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CoTaskMemFree_0
 */

char __fastcall IsAppNCBCapable(struct IBackgroundTaskCapability *a1, const unsigned __int16 *a2)
{
  char v4; // si
  const unsigned __int16 *v5; // r8
  __int64 v6; // rax
  int v8; // [rsp+40h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  pv = 0LL;
  GetParentAppId(a2, 0LL, (unsigned __int16 **)&pv);
  v5 = (const unsigned __int16 *)pv;
  v6 = *(_QWORD *)a1;
  v8 = 0;
  if ( !pv )
  {
    v5 = a2;
  }
  if ( (*(int (__fastcall **)(struct IBackgroundTaskCapability *, _QWORD, const unsigned __int16 *, __int64, int *))(v6 + 40))(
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

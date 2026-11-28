/*
 * XREFs of ?CanAppFallbackWithoutNCB@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x18038F790
 * Callers:
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z @ 0x180251B74 (-_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x18038F104 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall CanAppFallbackWithoutNCB(struct IBackgroundTaskCapability *a1, const unsigned __int16 *a2)
{
  __int64 v2; // rax
  char v3; // bl
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)a1;
  v3 = 0;
  v5 = 0;
  if ( (*(int (__fastcall **)(struct IBackgroundTaskCapability *, _QWORD, const unsigned __int16 *, __int64, int *))(v2 + 40))(
         a1,
         0LL,
         a2,
         4294967293LL,
         &v5) >= 0 )
    return v5 != 0;
  return v3;
}

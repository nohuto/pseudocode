/*
 * XREFs of ?_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x18038EED8
 * Callers:
 *     ?IsLockScreenCapable@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z @ 0x18038D3A0 (-IsLockScreenCapable@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x18038F4AC (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     ?_GetBackgroundTaskCapability@CLockScreenApplicationManagerBase@@IEAAJPEAPEAUIBackgroundTaskCapability@@@Z @ 0x18038EAF0 (-_GetBackgroundTaskCapability@CLockScreenApplicationManagerBase@@IEAAJPEAPEAUIBackgroundTaskCapa.c)
 *     ?IsAppLockScreenCapable@@YAJPEAUIPropertyStore@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180391344 (-IsAppLockScreenCapable@@YAJPEAUIPropertyStore@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APP.c)
 *     ?IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1803914B4 (-IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLIC.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_IsAppLockScreenCapable(
        CLockScreenApplicationManagerBase *a1,
        const WCHAR *a2,
        __int64 a3,
        unsigned int a4,
        struct IBackgroundTaskCapability *a5)
{
  struct IBackgroundTaskCapability *v5; // rsi
  HRESULT BackgroundTaskCapability; // ebx
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  v5 = a5;
  a5 = 0LL;
  *(_DWORD *)v5 = 0;
  BackgroundTaskCapability = CLockScreenApplicationManagerBase::_GetBackgroundTaskCapability(a1, &a5);
  if ( BackgroundTaskCapability >= 0 )
  {
    if ( a3 )
    {
      BackgroundTaskCapability = IsAppLockScreenCapable(a3, a5, a4, v5);
    }
    else
    {
      ppv = 0LL;
      BackgroundTaskCapability = SHCreateItemInKnownFolder(
                                   &FOLDERID_AppsFolder,
                                   0x4000u,
                                   a2,
                                   &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                   &ppv);
      if ( BackgroundTaskCapability >= 0 )
      {
        BackgroundTaskCapability = IsAppLockScreenCapable(ppv, a5, a4, v5);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    (*(void (__fastcall **)(struct IBackgroundTaskCapability *))(*(_QWORD *)a5 + 16LL))(a5);
  }
  return (unsigned int)BackgroundTaskCapability;
}

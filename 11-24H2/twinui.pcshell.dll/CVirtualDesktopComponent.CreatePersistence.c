/*
 * XREFs of ?CreatePersistence@CVirtualDesktopComponent@@AEAAJPEAUIVirtualDesktopRegistryHelpers@@PEAPEAUIVirtualDesktopPersistence@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ
 * Callees:
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?VirtualDesktopPersistence_CreateInstance@@YAJPEAUIVirtualDesktopRegistryHelpers@@AEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CVirtualDesktopComponent::CreatePersistence(
        CVirtualDesktopComponent *this,
        struct IVirtualDesktopRegistryHelpers *a2,
        struct IVirtualDesktopPersistence **a3)
{
  CCriticalFailureHandler *v3; // rcx
  int Instance; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CVirtualDesktopComponent *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = this;
  Instance = VirtualDesktopPersistence_CreateInstance(a2, (const struct _GUID *)a2, (void **)a3);
  LODWORD(v7) = Instance;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v3, (int *)&v7);
    Instance = (int)v7;
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( Instance >= 0 )
  {
    return 0LL;
  }
  if ( Instance != -2147024882 && Instance != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(
      v3,
      (int *)&v7,
      L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
      439);
    Instance = (int)v7;
  }
  if ( Instance >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    439LL,
    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
    (const char *)(unsigned int)Instance);
  return (unsigned int)Instance;
}

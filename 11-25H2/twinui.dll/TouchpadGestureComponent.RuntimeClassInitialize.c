/*
 * XREFs of ?RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VTouchpadGestureComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TouchpadSettingsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 */

__int64 __fastcall TouchpadGestureComponent::RuntimeClassInitialize(TouchpadGestureComponent *this)
{
  void **v1; // rdi
  const struct _GUID *v3; // rcx
  CCriticalFailureHandler *v4; // rcx
  int Instance; // ebx
  __int64 v6; // rdx
  CCriticalFailureHandler *v8; // rcx
  int v9; // [rsp+30h] [rbp-30h] BYREF
  __int128 v10; // [rsp+38h] [rbp-28h] BYREF
  void *v11; // [rsp+48h] [rbp-18h]
  __int64 v12; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v1 = (void **)((char *)this + 120);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
  Instance = TouchpadSettingsManager_CreateInstance(v3, v1);
  v9 = Instance;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v4, &v9);
    Instance = v9;
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( Instance < 0 )
  {
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v4,
        &v9,
        L"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
        40,
        0LL);
      Instance = v9;
    }
    if ( Instance < 0 )
    {
      v6 = 40LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
        (const char *)(unsigned int)Instance);
      return (unsigned int)Instance;
    }
  }
  v11 = *v1;
  v10 = *(_OWORD *)&SID_TouchpadSettingsManager.Revision;
  v12 = 0LL;
  Instance = CImmersiveShellComponent::RegisterServiceInformation(
               (TouchpadGestureComponent *)((char *)this + 24),
               (__int64)&v10,
               1uLL);
  v9 = Instance;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v8, &v9);
    Instance = v9;
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( Instance < 0 )
  {
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v8,
        &v9,
        L"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
        47,
        0LL);
      Instance = v9;
    }
    if ( Instance < 0 )
    {
      v6 = 47LL;
      goto LABEL_9;
    }
  }
  return 0LL;
}

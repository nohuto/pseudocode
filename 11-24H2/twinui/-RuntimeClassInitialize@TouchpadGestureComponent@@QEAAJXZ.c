/*
 * XREFs of ?RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ @ 0x180062310
 * Callers:
 *     ??$MakeAndInitialize@VTouchpadGestureComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180062224 (--$MakeAndInitialize@VTouchpadGestureComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x180052854 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?TouchpadSettingsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180062D44 (-TouchpadSettingsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z @ 0x1800FB4A4 (-GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x180371F98 (-HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z.c)
 */

__int64 __fastcall TouchpadGestureComponent::RuntimeClassInitialize(TouchpadGestureComponent *this)
{
  void **v1; // rdi
  const struct _GUID *v3; // rcx
  CCriticalFailureHandler *v4; // rcx
  int Instance; // ebx
  __int64 v6; // rdx
  CCriticalFailureHandler *v8; // rcx
  unsigned __int64 *v9; // [rsp+28h] [rbp-38h]
  int v10; // [rsp+30h] [rbp-30h] BYREF
  __int128 v11; // [rsp+38h] [rbp-28h] BYREF
  void *v12; // [rsp+48h] [rbp-18h]
  __int64 v13; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v1 = (void **)((char *)this + 120);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
  Instance = TouchpadSettingsManager_CreateInstance(v3, v1);
  v10 = Instance;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v4, &v10);
    Instance = v10;
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( Instance < 0 )
  {
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v4,
        &v10,
        L"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
        0x28u,
        0LL,
        v9);
      Instance = v10;
    }
    if ( Instance < 0 )
    {
      v6 = 40LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
        (const char *)(unsigned int)Instance);
      return (unsigned int)Instance;
    }
  }
  v12 = *v1;
  v11 = *(_OWORD *)&SID_TouchpadSettingsManager.Revision;
  v13 = 0LL;
  Instance = CImmersiveShellComponent::RegisterServiceInformation(
               (TouchpadGestureComponent *)((char *)this + 24),
               (__int64)&v11,
               1uLL);
  v10 = Instance;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v8, &v10);
    Instance = v10;
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( Instance < 0 )
  {
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v8,
        &v10,
        L"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
        0x2Fu,
        0LL,
        v9);
      Instance = v10;
    }
    if ( Instance < 0 )
    {
      v6 = 47LL;
      goto LABEL_9;
    }
  }
  return 0LL;
}

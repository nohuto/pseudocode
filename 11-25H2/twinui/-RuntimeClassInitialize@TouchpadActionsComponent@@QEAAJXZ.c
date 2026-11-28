/*
 * XREFs of ?RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ @ 0x1800423FC
 * Callers:
 *     ??$MakeAndInitialize@VTouchpadActionsComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18035E614 (--$MakeAndInitialize@VTouchpadActionsComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TouchpadVolumeGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180041C0C (-TouchpadVolumeGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?TouchpadActionsGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180042F78 (-TouchpadActionsGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x180052864 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?TouchpadActionsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A254C (-TouchpadActionsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z @ 0x1800FB3F4 (-GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x180371278 (-HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z.c)
 */

__int64 __fastcall TouchpadActionsComponent::RuntimeClassInitialize(TouchpadActionsComponent *this)
{
  void **v1; // r14
  const struct _GUID *v3; // rcx
  CCriticalFailureHandler *v4; // rcx
  int Instance; // ebx
  unsigned int v6; // esi
  __int64 v7; // rdx
  const struct _GUID *v9; // rcx
  CCriticalFailureHandler *v10; // rcx
  const struct _GUID *v11; // rcx
  CCriticalFailureHandler *v12; // rcx
  CCriticalFailureHandler *v13; // rcx
  unsigned __int64 *v14; // [rsp+28h] [rbp-31h]
  int v15[4]; // [rsp+30h] [rbp-29h] BYREF
  __int128 v16; // [rsp+40h] [rbp-19h] BYREF
  void *v17; // [rsp+50h] [rbp-9h]
  __int64 v18; // [rsp+58h] [rbp-1h]
  __int128 v19; // [rsp+60h] [rbp+7h]
  __int64 v20; // [rsp+70h] [rbp+17h]
  __int64 v21; // [rsp+78h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v1 = (void **)((char *)this + 144);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
  Instance = TouchpadActionsGestureHandler_CreateInstance(v3, v1);
  v15[0] = Instance;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v4, v15);
    Instance = v15[0];
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( Instance < 0 )
  {
    v6 = 37;
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v4,
        v15,
        L"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
        0x25u,
        0LL,
        v14);
      Instance = v15[0];
    }
    if ( Instance < 0 )
      goto LABEL_8;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 20);
  Instance = TouchpadActionsManager_CreateInstance(v9, (void **)this + 20);
  v15[0] = Instance;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v10, v15);
    Instance = v15[0];
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( Instance < 0 )
  {
    v6 = 38;
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v10,
        v15,
        L"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
        0x26u,
        0LL,
        v14);
      Instance = v15[0];
    }
    if ( Instance < 0 )
    {
LABEL_8:
      v7 = v6;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
        (const char *)(unsigned int)Instance);
      return (unsigned int)Instance;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 19);
  Instance = TouchpadVolumeGestureHandler_CreateInstance(v11, (void **)this + 19);
  v15[0] = Instance;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v12, v15);
    Instance = v15[0];
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( Instance < 0 )
  {
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v12,
        v15,
        L"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
        0x27u,
        0LL,
        v14);
      Instance = v15[0];
    }
    if ( Instance < 0 )
    {
      v7 = 39LL;
      goto LABEL_9;
    }
  }
  v17 = *v1;
  v18 = 0LL;
  v20 = *((_QWORD *)this + 19);
  v16 = *(_OWORD *)&SID_TouchpadActionsGestureHandler.Revision;
  v21 = 0LL;
  v19 = *(_OWORD *)&SID_TouchpadVolumeGestureHandler.Revision;
  Instance = CImmersiveShellComponent::RegisterServiceInformation(
               (TouchpadActionsComponent *)((char *)this + 40),
               (const struct CImmersiveShellComponent::ISC_SERVICE *)&v16,
               2u);
  v15[0] = Instance;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v13, v15);
    Instance = v15[0];
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( Instance < 0 )
  {
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v13,
        v15,
        L"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
        0x2Fu,
        0LL,
        v14);
      Instance = v15[0];
    }
    if ( Instance < 0 )
    {
      v7 = 47LL;
      goto LABEL_9;
    }
  }
  return 0LL;
}

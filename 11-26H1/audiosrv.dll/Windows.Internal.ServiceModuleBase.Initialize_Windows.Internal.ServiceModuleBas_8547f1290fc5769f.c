/*
 * XREFs of ??$Initialize@USecurityPolicyEveryoneLocal@ServiceModuleBase@Internal@Windows@@$01UDefaultServerDescriptor@34@@ServiceModuleBase@Internal@Windows@@QEAAJEEEEPEAXK@Z
 * Callers:
 *     ?VAD_AudiosrvServiceStart@CAudioSrv@@AEAAJXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUCO_MTA_USAGE_COOKIE__@@P6AJPEAU1@@Z$1?CoDecrementMTAUsage@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUCO_MTA_USAGE_COOKIE__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Uninitialize@ServiceModuleBase@Internal@Windows@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Windows::Internal::ServiceModuleBase::Initialize<Windows::Internal::ServiceModuleBase::SecurityPolicyEveryoneLocal,2,Windows::Internal::DefaultServerDescriptor>(
        __int64 a1)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // edi
  int v5; // eax
  HRESULT Instance; // eax
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  wil::details::unique_storage<wil::details::resource_policy<CO_MTA_USAGE_COOKIE__ *,long (*)(CO_MTA_USAGE_COOKIE__ *),&long CoDecrementMTAUsage(CO_MTA_USAGE_COOKIE__ *),wistd::integral_constant<unsigned __int64,0>,CO_MTA_USAGE_COOKIE__ *,CO_MTA_USAGE_COOKIE__ *,0,std::nullptr_t>>::reset(
    (CO_MTA_USAGE_COOKIE *)(a1 + 8),
    0LL);
  v2 = CoIncrementMTAUsage((CO_MTA_USAGE_COOKIE *)(a1 + 8));
  v3 = v2;
  *(_DWORD *)(a1 + 16) = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      99LL,
      (__int64)"onecore\\internal\\com\\inc\\ComServiceHelper.h",
      (const char *)(unsigned int)v2);
    Windows::Internal::ServiceModuleBase::Uninitialize((Windows::Internal::ServiceModuleBase *)a1);
    return v3;
  }
  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
  v3 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      123LL,
      (__int64)"onecore\\internal\\com\\inc\\ComServiceHelper.h",
      (const char *)(unsigned int)v5);
    Windows::Internal::ServiceModuleBase::Uninitialize((Windows::Internal::ServiceModuleBase *)a1);
    return v3;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
  *(_BYTE *)(a1 + 20) = 1;
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)(a1 + 24));
  Instance = CoCreateInstance(
               &CLSID_ContextSwitcher,
               0LL,
               1u,
               &GUID_000001da_0000_0000_c000_000000000046,
               (LPVOID *)(a1 + 24));
  v3 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      141LL,
      (__int64)"onecore\\internal\\com\\inc\\ComServiceHelper.h",
      (const char *)(unsigned int)Instance);
    Windows::Internal::ServiceModuleBase::Uninitialize((Windows::Internal::ServiceModuleBase *)a1);
    return v3;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64 (__fastcall *)(struct tagComCallData *), __int64, GUID *, int, _QWORD))(**(_QWORD **)(a1 + 24) + 24LL))(
         *(_QWORD *)(a1 + 24),
         Windows::Internal::ServiceModuleBase::ConnectCallbackThunk,
         a1,
         &IID_IContextCallback,
         5,
         0LL);
  v3 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      144LL,
      (__int64)"onecore\\internal\\com\\inc\\ComServiceHelper.h",
      (const char *)(unsigned int)v7);
    Windows::Internal::ServiceModuleBase::Uninitialize((Windows::Internal::ServiceModuleBase *)a1);
    return v3;
  }
  return 0LL;
}

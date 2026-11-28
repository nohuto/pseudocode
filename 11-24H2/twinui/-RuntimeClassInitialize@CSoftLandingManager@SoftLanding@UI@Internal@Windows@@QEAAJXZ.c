/*
 * XREFs of ?RuntimeClassInitialize@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x18003F02C
 * Callers:
 *     ??$MakeAndInitialize@VCSoftLandingManager@SoftLanding@UI@Internal@Windows@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18031799C (--$MakeAndInitialize@VCSoftLandingManager@SoftLanding@UI@Internal@Windows@@UIUnknown@@$$V@Detail.c)
 * Callees:
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x18000CD4C (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180016834 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180035EF0 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ??$?0$$V@SoftLandingManagerInitializeActivity@SoftLandingTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18003F310 (--$-0$$V@SoftLandingManagerInitializeActivity@SoftLandingTelemetry@@AEAA@U-$integral_constant@D$.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z @ 0x180052694 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z.c)
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180070B98 (-Destroy@-$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??1?$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F6954 (--1-$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@V.c)
 *     ?reset@?$shared_object@V?$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800F6988 (-reset@-$shared_object@V-$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ??1SoftLandingManagerInitializeActivity@SoftLandingTelemetry@@QEAA@XZ @ 0x18010F028 (--1SoftLandingManagerInitializeActivity@SoftLandingTelemetry@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::RuntimeClassInitialize(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  DWORD v9; // edx
  void **v10; // [rsp+30h] [rbp-168h] BYREF
  _BYTE v11[272]; // [rsp+38h] [rbp-160h] BYREF
  _BYTE v12[8]; // [rsp+148h] [rbp-50h] BYREF
  _BYTE v13[48]; // [rsp+150h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  SoftLandingTelemetry::SoftLandingManagerInitializeActivity::SoftLandingManagerInitializeActivity((SoftLandingTelemetry::SoftLandingManagerInitializeActivity *)&v10);
  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         (Windows::Internal::UI::SoftLanding::CSoftLandingManager *)((char *)this + 56),
         &GUID_f667b6f7_7bb8_4c98_a7de_574cee3e98a1);
  v3 = v2;
  if ( v2 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 20);
    CRegistryChangeListener_CreateInstance(v6, v5, v7, v8, (__int64)this, (void **)this + 20);
    wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)&v10, v9);
    v10 = &SoftLandingTelemetry::SoftLandingManagerInitializeActivity::`vftable';
    wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v10);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v13);
    wil::details::shared_object<wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v12);
    wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType>(v11);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF0,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
      (const char *)(unsigned int)v2);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x132,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
      (const char *)v3);
    SoftLandingTelemetry::SoftLandingManagerInitializeActivity::~SoftLandingManagerInitializeActivity((SoftLandingTelemetry::SoftLandingManagerInitializeActivity *)&v10);
    return v3;
  }
}

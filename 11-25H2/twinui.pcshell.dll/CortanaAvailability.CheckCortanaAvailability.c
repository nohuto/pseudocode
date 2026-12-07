/*
 * XREFs of ?CheckCortanaAvailability@CortanaAvailability@@YAJPEAE@Z
 * Callers:
 *     ?WriteCortanaAvailabilityToRegistry@CortanaAvailability@@YAJXZ
 * Callees:
 *     ??$Cortana_AllowedOnSKU@AEAE@CortanaStoreApp_CortanaAvailable@CortanaProactiveTelemetry@@QEAAXAEAE@Z
 *     ??$Cortana_AppInstalled@AEAE@CortanaStoreApp_CortanaAvailable@CortanaProactiveTelemetry@@QEAAXAEAE@Z
 *     ??$Cortana_CortanaAvailable@AEAE@CortanaStoreApp_CortanaAvailable@CortanaProactiveTelemetry@@QEAAXAEAE@Z
 *     ??$Cortana_DeveloperOverride@AEAE@CortanaStoreApp_CortanaAvailable@CortanaProactiveTelemetry@@QEAAXAEAE@Z
 *     ??$Cortana_EnterprisePolicyEnabled@AEAE@CortanaStoreApp_CortanaAvailable@CortanaProactiveTelemetry@@QEAAXAEAE@Z
 *     ??0?$ActivityBase@VCortanaProactiveLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VCortanaProactiveLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCortanaProactiveLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1CortanaStoreApp_CortanaAvailable@CortanaProactiveTelemetry@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Destroy@?$ActivityBase@VCortanaProactiveLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?IsCortanaAllowedOnSKU@CortanaAvailability@@YAJPEAE@Z
 *     ?IsCortanaPackageInstalled@CortanaAvailability@@YAJPEAE@Z
 *     ?IsDeveloperOverrideEnabled@CortanaAvailability@@YAJPEAE@Z
 *     ?IsEnterprisePolicyEnabled@CortanaAvailability@@YAJPEAE@Z
 *     ?reset@?$shared_object@V?$ActivityData@VCortanaProactiveLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCortanaProactiveLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@CortanaStoreApp_CortanaAvailable@CortanaProactiveTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VCortanaProactiveLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CortanaAvailability::CheckCortanaAvailability(CortanaAvailability *this, unsigned __int8 *a2)
{
  unsigned int v3; // ebx
  char v4; // dl
  unsigned __int8 *v5; // rdx
  unsigned int *v6; // r8
  int IsDeveloperOverrideEnabled; // eax
  unsigned __int8 *v8; // rdx
  int IsCortanaPackageInstalled; // esi
  __int64 v10; // rdx
  unsigned __int8 *v11; // rdx
  unsigned __int8 *v12; // rdx
  char v13; // al
  DWORD v14; // edx
  char v16; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v17[15]; // [rsp+21h] [rbp-DFh] BYREF
  void **v18; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v19[272]; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v20; // [rsp+148h] [rbp+48h] BYREF
  _BYTE v21[48]; // [rsp+150h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  wil::ActivityBase<CortanaProactiveLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CortanaProactiveLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v18,
    (__int64)"CortanaStoreApp_CortanaAvailable");
  v18 = &CortanaProactiveTelemetry::CortanaStoreApp_CortanaAvailable::`vftable';
  CortanaProactiveTelemetry::CortanaStoreApp_CortanaAvailable::StartActivity((CortanaProactiveTelemetry::CortanaStoreApp_CortanaAvailable *)&v18);
  v3 = 0;
  *(_BYTE *)this = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::__private_IsEnabledPreCheck(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::GetImpl'::`2'::impl,
    v4);
  v16 = 0;
  IsDeveloperOverrideEnabled = CortanaAvailability::IsDeveloperOverrideEnabled((CortanaAvailability *)&v16, v5, v6);
  if ( IsDeveloperOverrideEnabled < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      144LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanaavailability.cpp",
      (const char *)(unsigned int)IsDeveloperOverrideEnabled);
  }
  CortanaProactiveTelemetry::CortanaStoreApp_CortanaAvailable::Cortana_DeveloperOverride<unsigned char &>(
    (__int64)&v18,
    &v16);
  if ( !v16 )
  {
    v16 = 0;
    IsCortanaPackageInstalled = CortanaAvailability::IsCortanaPackageInstalled((CortanaAvailability *)&v16, v8);
    if ( IsCortanaPackageInstalled < 0 )
    {
      v10 = 177LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanaavailability.cpp",
        (const char *)(unsigned int)IsCortanaPackageInstalled);
      v3 = IsCortanaPackageInstalled;
      goto LABEL_16;
    }
    *(_BYTE *)this = v16;
    CortanaProactiveTelemetry::CortanaStoreApp_CortanaAvailable::Cortana_AppInstalled<unsigned char &>(
      (__int64)&v18,
      &v16);
    if ( *(_BYTE *)this )
    {
      v16 = 0;
      IsCortanaPackageInstalled = CortanaAvailability::IsCortanaAllowedOnSKU((CortanaAvailability *)&v16, v11);
      if ( IsCortanaPackageInstalled < 0 )
      {
        v10 = 186LL;
        goto LABEL_15;
      }
      CortanaProactiveTelemetry::CortanaStoreApp_CortanaAvailable::Cortana_AllowedOnSKU<unsigned char &>(
        (__int64)&v18,
        &v16);
      v13 = v16;
      *(_BYTE *)this = v16;
      if ( v13 )
      {
        v17[0] = 0;
        IsCortanaPackageInstalled = CortanaAvailability::IsEnterprisePolicyEnabled((CortanaAvailability *)v17, v12);
        if ( IsCortanaPackageInstalled < 0 )
        {
          v10 = 195LL;
          goto LABEL_15;
        }
        CortanaProactiveTelemetry::CortanaStoreApp_CortanaAvailable::Cortana_EnterprisePolicyEnabled<unsigned char &>(
          (__int64)&v18,
          v17);
        *(_BYTE *)this = v17[0];
      }
    }
    CortanaProactiveTelemetry::CortanaStoreApp_CortanaAvailable::Cortana_CortanaAvailable<unsigned char &>(
      (__int64)&v18,
      this);
    wil::ActivityBase<CortanaProactiveLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &v18,
      v14);
    v18 = &CortanaProactiveTelemetry::CortanaStoreApp_CortanaAvailable::`vftable';
    wil::ActivityBase<CortanaProactiveLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v18);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v21);
    wil::details::shared_object<wil::ActivityBase<CortanaProactiveLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CortanaProactiveLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v20);
    wil::ActivityBase<CortanaProactiveLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CortanaProactiveLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CortanaProactiveLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v19);
    return 0LL;
  }
  *(_BYTE *)this = 1;
  wil::ActivityBase<CortanaProactiveLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &v18,
    (DWORD)v8);
LABEL_16:
  CortanaProactiveTelemetry::CortanaStoreApp_CortanaAvailable::~CortanaStoreApp_CortanaAvailable((volatile signed __int32 **)&v18);
  return v3;
}

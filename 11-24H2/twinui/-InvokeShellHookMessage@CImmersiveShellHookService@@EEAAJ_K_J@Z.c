/*
 * XREFs of ?InvokeShellHookMessage@CImmersiveShellHookService@@EEAAJ_K_J@Z @ 0x18030FD50
 * Callers:
 *     <none>
 * Callees:
 *     ?CallEventSinks@CImmersiveShellHookService@@AEAAX_K_J@Z @ 0x180010430 (-CallEventSinks@CImmersiveShellHookService@@AEAAX_K_J@Z.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800107B0 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@det.c)
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@QEAA?AW4Variant_HSHELL_IAM_Delivery@@W4VariantReportingKind@3@_N@Z @ 0x18002E138 (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wi.c)
 *     ??$ShellHookDirectDeliveryIAMThread@AEA_KPEAX@ShellExperienceDispatcherTelemetry@@SAXAEA_K$$QEAPEAX@Z @ 0x18030F95C (--$ShellHookDirectDeliveryIAMThread@AEA_KPEAX@ShellExperienceDispatcherTelemetry@@SAXAEA_K$$QEAP.c)
 */

__int64 __fastcall CImmersiveShellHookService::InvokeShellHookMessage(
        CImmersiveShellHookService *this,
        __int64 a2,
        HWND a3,
        unsigned int a4)
{
  __int64 v7; // rdx
  char v8; // r8
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF
  HWND v11; // [rsp+40h] [rbp+18h] BYREF

  v10 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::__private_IsEnabledPreCheck(
    (wil *)&`wil::Feature<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::GetImpl'::`2'::impl,
    0,
    (__int64)a3,
    a4);
  v11 = a3;
  ShellExperienceDispatcherTelemetry::ShellHookDirectDeliveryIAMThread<unsigned __int64 &,void *>(
    (int *)&v10,
    (__int64 *)&v11);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::__private_GetVariant(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::GetImpl'::`2'::impl,
         v7,
         v8) == 2 )
    CImmersiveShellHookService::CallEventSinks(this, a2, a3);
  return 0LL;
}

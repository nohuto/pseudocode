/*
 * XREFs of ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z
 * Callers:
 *     ?_OnViewChangedHandler@CortanaSharedExperienceManager@@AEAAJPEAUIShellExperienceView@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewChangedArg@3456@@Z
 *     ?_OnViewChangedHandler@SearchAppExperienceManager@@AEAAJPEAUIShellExperienceView@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewChangedArg@3456@@Z
 *     ?OnIdleStateChanged@XamlLauncherState@@UEAAJH@Z
 *     ?PostTargetedMessage@CActionCenterExperienceManager@@CAJPEAXW4TargetedMessageKind@1@G@Z
 *     ?PostTargetedMessage@CControlCenterExperienceManager@@CAJPEAXW4TargetedMessageKind@1@G@Z
 *     ?PostTargetedMessage@CToastCenterExperienceManager@@CAJPEAXW4TargetedMessageKind@1@G@Z
 *     _lambda_03fb58735aeb0bef6b3870ade6e95dff_::operator()
 *     _lambda_04ebd40dc74fb39e0d43045f34cdb761_::_lambda_invoker_cdecl_
 *     _lambda_2175ec303f6b6f23a6969f46778aeadf_::_lambda_invoker_cdecl_
 *     _lambda_6699240da0a68d9d394aec2180beabac_::_lambda_invoker_cdecl_
 *     _lambda_95a92e3adf8dd80e7a61cc871a26ce42_::operator()
 *     _lambda_9610cba12227c09a85eba5197582142d_::_lambda_invoker_cdecl_
 *     _lambda_a5090fca1eec65c09e483d2b44a6115e_::_lambda_invoker_cdecl_
 *     _lambda_b9ecb229bedc13a0b178ade4de4caeee_::operator()
 *     _lambda_d600824a40f0557db5b9847195190209_::_lambda_invoker_cdecl_
 * Callees:
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall ExperienceManagerUtils::PostToUIThread(
        __int64 (__fastcall ***this)(ExperienceManagerUtils *, GUID *, LPVOID *),
        struct IUnknown *a2,
        __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = ExperienceManagerUtils::PostToUIThread(this, a2, 0LL, a3);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      236LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      (const char *)(unsigned int)v3);
  }
  return v4;
}

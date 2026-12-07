/*
 * XREFs of ?TryGetUpgradeEligibilityAsync@IdentityManager@ContentManagement@@UEAAJPEAPEAU?$IAsyncOperation@W4SVUpgradeEligibilityState@ContentManagement@@@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAsyncOperation@V?$CBasicResult@W4SVUpgradeEligibilityState@ContentManagement@@$0A@@Internal@Windows@@W4SVUpgradeEligibilityState@ContentManagement@@VComTaskPoolHandler@23@V_lambda_800e508e6e8d5695e8e6024fa20f4fcf_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@W4SVUpgradeEligibilityState@ContentManagement@@@Foundation@1@W4TrustLevel@@$$QEAV_lambda_800e508e6e8d5695e8e6024fa20f4fcf_@@@Z
 *     ??0_lambda_62158d46a05af21ae3d227fe228597be_@@QEAA@PEAVPinWebsiteToTaskbarService@Actions@CreativeFramework@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall ContentManagement::IdentityManager::TryGetUpgradeEligibilityAsync(__int64 a1, _QWORD *a2)
{
  _lambda_62158d46a05af21ae3d227fe228597be_ *v2; // rax
  __int64 *v3; // r8
  int v4; // eax
  unsigned int v5; // ebx
  _BYTE v7[12]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v9; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  v2 = _lambda_62158d46a05af21ae3d227fe228597be_::_lambda_62158d46a05af21ae3d227fe228597be_(
         (_lambda_62158d46a05af21ae3d227fe228597be_ *)&v9,
         (struct CreativeFramework::Actions::PinWebsiteToTaskbarService *)(a1 - 48));
  *(_DWORD *)v7 = 3;
  *(_QWORD *)&v7[4] = 130LL;
  v4 = Windows::Internal::MakeAsyncOperation<Windows::Internal::CBasicResult<enum ContentManagement::SVUpgradeEligibilityState,0>,enum ContentManagement::SVUpgradeEligibilityState,Windows::Internal::ComTaskPoolHandler,_lambda_800e508e6e8d5695e8e6024fa20f4fcf_>(
         (__int64)v7,
         v3,
         (__int64)v3,
         v2,
         *(__int64 *)v7);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    642LL,
    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}

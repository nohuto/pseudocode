/*
 * XREFs of ?OnViewShowing@CPeopleBarFlyoutExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VCommonPeopleTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??1ShowPeopleBarFlyout@CommonPeopleTelemetry@@QEAA@XZ
 *     ??4ShowPeopleBarFlyout@CommonPeopleTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ?TransferToCurrentThread@ShowPeopleBarFlyout@CommonPeopleTelemetry@@QEAA?AV12@XZ
 *     ?UpdateViewPositionAndEffects@CPeopleBarFlyoutExperienceManager@@AEAAJ_N@Z
 *     __security_check_cookie
 *     wil::details::lambda_call__lambda_73bbafb99778084dc859f66a1360e626___::reset
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPeopleBarFlyoutExperienceManager::OnViewShowing(
        CPeopleBarFlyoutExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  _QWORD *v3; // rdi
  volatile signed __int32 **v5; // [rsp+20h] [rbp-E0h] BYREF
  char v6; // [rsp+28h] [rbp-D8h]
  volatile signed __int32 *v7[42]; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v8[42]; // [rsp+180h] [rbp+80h] BYREF

  v3 = (_QWORD *)((char *)this + 280);
  CommonPeopleTelemetry::ShowPeopleBarFlyout::TransferToCurrentThread(
    (__int64)this + 280,
    (struct wil::details::IFailureCallback *)v8);
  v5 = v8;
  v6 = 1;
  CPeopleBarFlyoutExperienceManager::UpdateViewPositionAndEffects(
    (CPeopleBarFlyoutExperienceManager *)((char *)this - 64),
    1);
  wil::details::lambda_call__lambda_73bbafb99778084dc859f66a1360e626___::reset((__int64)&v5);
  wil::ActivityBase<CommonPeopleTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CommonPeopleTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v7,
    (__int64)v8,
    0);
  v7[0] = (volatile signed __int32 *)&CommonPeopleTelemetry::ShowPeopleBarFlyout::`vftable';
  CommonPeopleTelemetry::ShowPeopleBarFlyout::operator=(v3, (__int64)v7);
  CommonPeopleTelemetry::ShowPeopleBarFlyout::~ShowPeopleBarFlyout(v7);
  wil::details::lambda_call__lambda_73bbafb99778084dc859f66a1360e626___::reset((__int64)&v5);
  CommonPeopleTelemetry::ShowPeopleBarFlyout::~ShowPeopleBarFlyout(v8);
  return 0LL;
}

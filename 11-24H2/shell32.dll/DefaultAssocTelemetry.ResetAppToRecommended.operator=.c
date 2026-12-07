/*
 * XREFs of ??4ResetAppToRecommended@DefaultAssocTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 * Callers:
 *     TryToResetToRecommendedApp
 * Callees:
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??1ResetAppToRecommended@DefaultAssocTelemetry@@QEAA@XZ
 *     ??4?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     __security_check_cookie
 */

__int64 __fastcall DefaultAssocTelemetry::ResetAppToRecommended::operator=(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v5[42]; // [rsp+20h] [rbp-168h] BYREF

  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v5,
    a1,
    *(_DWORD *)(a1 + 312) != 0);
  v5[0] = (volatile signed __int32 *)&DefaultAssocTelemetry::ResetAppToRecommended::`vftable';
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::operator=(
    (_QWORD *)a1,
    a2);
  DefaultAssocTelemetry::ResetAppToRecommended::~ResetAppToRecommended(v5);
  return a1;
}

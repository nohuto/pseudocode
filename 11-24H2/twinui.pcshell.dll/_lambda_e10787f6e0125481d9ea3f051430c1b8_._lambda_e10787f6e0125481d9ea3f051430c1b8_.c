/*
 * XREFs of _lambda_e10787f6e0125481d9ea3f051430c1b8_::_lambda_e10787f6e0125481d9ea3f051430c1b8_
 * Callers:
 *     ?TrySetWebSearchEnabledStateOnUpdate@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callees:
 *     ??0?$ActivityBase@VSearchAppLauncherLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 */

__int64 __fastcall lambda_e10787f6e0125481d9ea3f051430c1b8_::_lambda_e10787f6e0125481d9ea3f051430c1b8_(
        __int64 a1,
        __int64 a2,
        _BYTE *a3,
        _BYTE *a4)
{
  wil::ActivityBase<SearchAppLauncherLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SearchAppLauncherLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)a1,
    a2);
  *(_QWORD *)a1 = &SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate::`vftable';
  *(_BYTE *)(a1 + 336) = *a3;
  *(_BYTE *)(a1 + 337) = *a4;
  return a1;
}

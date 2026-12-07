/*
 * XREFs of _lambda_a9bf22e813ff642618a07262678a2867_::_lambda_a9bf22e813ff642618a07262678a2867_
 * Callers:
 *     ?ResetWindowRegionAsync@CUndockedSearchAppExperienceManagerConfig@@UEAAXPEAUHWND__@@@Z
 * Callees:
 *     ??0?$ActivityBase@VSearchAppLauncherLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 */

_QWORD *__fastcall lambda_a9bf22e813ff642618a07262678a2867_::_lambda_a9bf22e813ff642618a07262678a2867_(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  *a1 = *a2;
  wil::ActivityBase<SearchAppLauncherLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SearchAppLauncherLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)(a1 + 1),
    a3);
  a1[1] = &SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ResetWindowRgn::`vftable';
  return a1;
}

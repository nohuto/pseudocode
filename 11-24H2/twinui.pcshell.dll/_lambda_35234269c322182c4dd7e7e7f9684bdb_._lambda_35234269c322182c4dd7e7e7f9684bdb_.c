/*
 * XREFs of _lambda_35234269c322182c4dd7e7e7f9684bdb_::_lambda_35234269c322182c4dd7e7e7f9684bdb_
 * Callers:
 *     ?SetWindowRegionAsync@CUndockedSearchAppExperienceManagerConfig@@AEBAXPEAUHWND__@@AEBUtagRECT@@AEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 * Callees:
 *     ??0?$ActivityBase@VSearchAppLauncherLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAA@AEBV01@@Z
 */

__int64 __fastcall lambda_35234269c322182c4dd7e7e7f9684bdb_::_lambda_35234269c322182c4dd7e7e7f9684bdb_(
        __int64 a1,
        _QWORD *a2,
        __int128 *a3,
        __int64 a4,
        __int64 a5)
{
  __int128 v6; // xmm0

  v6 = *a3;
  *(_QWORD *)a1 = *a2;
  *(_OWORD *)(a1 + 8) = v6;
  std::vector<tagRECT>::vector<tagRECT>((_QWORD *)(a1 + 24), a4);
  wil::ActivityBase<SearchAppLauncherLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SearchAppLauncherLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    a1 + 48,
    a5);
  *(_QWORD *)(a1 + 48) = &SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_SetWindowRgn::`vftable';
  return a1;
}

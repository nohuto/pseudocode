/*
 * XREFs of _lambda_8f4c144c62109b1b2276e21f79ba8562_::__lambda_8f4c144c62109b1b2276e21f79ba8562_
 * Callers:
 *     ?SetWindowRegionAsync@CUndockedSearchAppExperienceManagerConfig@@AEBAXPEAUHWND__@@AEBUtagRECT@@AEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     _CUndockedSearchAppExperienceManagerConfig::SetWindowRegionAsync_::_1_::dtor$1
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8f4c144c62109b1b2276e21f79ba8562___::_CTaskWrapper__lambda_8f4c144c62109b1b2276e21f79ba8562___
 * Callees:
 *     ??1UndockedSearchAppExperienceManager_SetWindowRgn@SearchAppExperienceManagerTelemetry@@QEAA@XZ
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 */

void __fastcall lambda_8f4c144c62109b1b2276e21f79ba8562_::__lambda_8f4c144c62109b1b2276e21f79ba8562_(__int64 a1)
{
  SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_SetWindowRgn::~UndockedSearchAppExperienceManager_SetWindowRgn((volatile signed __int32 **)(a1 + 48));
  std::vector<Geometry::CRect>::_Tidy(a1 + 24);
}

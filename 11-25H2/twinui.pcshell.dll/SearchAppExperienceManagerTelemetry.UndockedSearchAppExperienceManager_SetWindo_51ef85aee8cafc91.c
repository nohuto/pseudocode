/*
 * XREFs of ??1UndockedSearchAppExperienceManager_SetWindowRgn@SearchAppExperienceManagerTelemetry@@QEAA@XZ
 * Callers:
 *     ?SetWindowRegionAsync@CUndockedSearchAppExperienceManagerConfig@@AEBAXPEAUHWND__@@AEBUtagRECT@@1@Z
 *     _CUndockedSearchAppExperienceManagerConfig::SetWindowRegionAsync_::_1_::dtor$0
 *     _CUndockedSearchAppExperienceManagerConfig::SetWindowRegionAsync_::_1_::dtor$0_0
 *     _lambda_39aa68a2b7ba8c83542074b9e61afc1a_::__lambda_39aa68a2b7ba8c83542074b9e61afc1a_
 *     _lambda_39aa68a2b7ba8c83542074b9e61afc1a_::operator()
 *     _lambda_8f4c144c62109b1b2276e21f79ba8562_::__lambda_8f4c144c62109b1b2276e21f79ba8562_
 *     _lambda_8f4c144c62109b1b2276e21f79ba8562_::operator()
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_39aa68a2b7ba8c83542074b9e61afc1a___::_CTaskWrapper__lambda_39aa68a2b7ba8c83542074b9e61afc1a___
 * Callees:
 *     ??1?$ActivityBase@VSearchAppLauncherLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VSearchAppLauncherLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_SetWindowRgn::~UndockedSearchAppExperienceManager_SetWindowRgn(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_SetWindowRgn::`vftable';
  wil::ActivityBase<SearchAppLauncherLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<SearchAppLauncherLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SearchAppLauncherLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

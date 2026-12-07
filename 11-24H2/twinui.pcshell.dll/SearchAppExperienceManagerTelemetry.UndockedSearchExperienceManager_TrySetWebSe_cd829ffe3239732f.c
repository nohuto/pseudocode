/*
 * XREFs of ??1UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate@SearchAppExperienceManagerTelemetry@@QEAA@XZ
 * Callers:
 *     ?TrySetWebSearchEnabledStateOnUpdate@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     __lambda_e10787f6e0125481d9ea3f051430c1b8_::operator()_::_1_::dtor$0
 *     _lambda_e10787f6e0125481d9ea3f051430c1b8_::__lambda_e10787f6e0125481d9ea3f051430c1b8_
 *     _lambda_e10787f6e0125481d9ea3f051430c1b8_::operator()
 *     _UndockedSearchAppExperienceManager::TrySetWebSearchEnabledStateOnUpdate_::_1_::dtor$0
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e10787f6e0125481d9ea3f051430c1b8___::_CTaskWrapper__lambda_e10787f6e0125481d9ea3f051430c1b8___
 * Callees:
 *     ??1?$ActivityBase@VSearchAppLauncherLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VSearchAppLauncherLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate::~UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate::`vftable';
  wil::ActivityBase<SearchAppLauncherLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<SearchAppLauncherLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SearchAppLauncherLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

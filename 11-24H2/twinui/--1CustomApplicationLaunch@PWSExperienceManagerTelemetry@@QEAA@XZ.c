/*
 * XREFs of ??1CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAA@XZ @ 0x1801EC544
 * Callers:
 *     _lambda_7fdd69299ad4fe91b2bc3f3d9279ae20_::operator() @ 0x1801ECD54 (_lambda_7fdd69299ad4fe91b2bc3f3d9279ae20_--operator().c)
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z @ 0x1801EF9E4 (-LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z.c)
 *     __lambda_7fdd69299ad4fe91b2bc3f3d9279ae20_::operator()_::_1_::dtor$0 @ 0x1803BBB40 (__lambda_7fdd69299ad4fe91b2bc3f3d9279ae20_--operator()_--_1_--dtor$0.c)
 *     _CPenWorkspaceExperienceManager::LaunchAppAboveLock_::_1_::dtor$3 @ 0x1803BBB76 (_CPenWorkspaceExperienceManager--LaunchAppAboveLock_--_1_--dtor$3.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801EE130 (-Destroy@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflec.c)
 */

void __fastcall PWSExperienceManagerTelemetry::CustomApplicationLaunch::~CustomApplicationLaunch(
        PWSExperienceManagerTelemetry::CustomApplicationLaunch *this)
{
  *(_QWORD *)this = &PWSExperienceManagerTelemetry::CustomApplicationLaunch::`vftable';
  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

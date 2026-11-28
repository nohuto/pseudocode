/*
 * XREFs of ??1PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@QEAA@XZ @ 0x1802D3D94
 * Callers:
 *     ?LaunchUri@PenSignalManagerImpl@@AEAAJPEBG0@Z @ 0x1802D4554 (-LaunchUri@PenSignalManagerImpl@@AEAAJPEBG0@Z.c)
 *     _PenSignalManagerImpl::LaunchUri_::_1_::dtor$11 @ 0x1803C058E (_PenSignalManagerImpl--LaunchUri_--_1_--dtor$11.c)
 *     _PenSignalManagerImpl::LaunchUri_::_1_::dtor$14 @ 0x1803C05A0 (_PenSignalManagerImpl--LaunchUri_--_1_--dtor$14.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802D3E0C (-Destroy@-$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorT.c)
 */

void __fastcall PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::~PenSignalManager_FREApp_Launched(
        PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched *this)
{
  *(_QWORD *)this = &PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::`vftable';
  wil::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

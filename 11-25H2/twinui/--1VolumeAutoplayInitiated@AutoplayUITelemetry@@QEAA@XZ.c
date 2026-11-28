/*
 * XREFs of ??1VolumeAutoplayInitiated@AutoplayUITelemetry@@QEAA@XZ @ 0x18016CF90
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x18016E700 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18016D098 (-Destroy@-$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall AutoplayUITelemetry::VolumeAutoplayInitiated::~VolumeAutoplayInitiated(
        AutoplayUITelemetry::VolumeAutoplayInitiated *this)
{
  *(_QWORD *)this = &AutoplayUITelemetry::VolumeAutoplayInitiated::`vftable';
  wil::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

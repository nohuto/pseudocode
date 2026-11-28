/*
 * XREFs of ??1ModernShareFlow@ModernShareTelemetry@@QEAA@XZ @ 0x18030A82C
 * Callers:
 *     ??1SharingUI@@EEAA@XZ @ 0x18030A858 (--1SharingUI@@EEAA@XZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18030ADCC (-Destroy@-$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Pa.c)
 */

void __fastcall ModernShareTelemetry::ModernShareFlow::~ModernShareFlow(ModernShareTelemetry::ModernShareFlow *this)
{
  *(_QWORD *)this = &ModernShareTelemetry::ModernShareFlow::`vftable';
  wil::ActivityBase<ModernShareLogging,1,35184372088832,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<ModernShareLogging,1,35184372088832,5,50331648,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ModernShareLogging,1,35184372088832,5,50331648,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

/*
 * XREFs of ??1FormatDiscUdf@Shell32LoggingTelemetry@@QEAA@XZ @ 0x180386D44
 * Callers:
 *     ?DoFormat@CUdfFormatter@@AEAA?AW4DialogResult@CPrepareDiscDialog@@PEBGG@Z @ 0x180386D70 (-DoFormat@CUdfFormatter@@AEAA-AW4DialogResult@CPrepareDiscDialog@@PEBGG@Z.c)
 *     _CUdfFormatter::DoFormat_::_1_::dtor$0 @ 0x1805F0513 (_CUdfFormatter--DoFormat_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180261E54 (-Destroy@-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 */

void __fastcall Shell32LoggingTelemetry::FormatDiscUdf::~FormatDiscUdf(Shell32LoggingTelemetry::FormatDiscUdf *this)
{
  *(_QWORD *)this = &Shell32LoggingTelemetry::FormatDiscUdf::`vftable';
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

/*
 * XREFs of ?_Incref@_Ref_count_base@std@@QEAAXXZ @ 0x1800FFBC4
 * Callers:
 *     ??$static_pointer_cast@VWerUploadTimesMetadata@Diagnostics@Microsoft@@VMetadata@23@@std@@YA?AV?$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@0@@Z @ 0x180217F78 (--$static_pointer_cast@VWerUploadTimesMetadata@Diagnostics@Microsoft@@VMetadata@23@@std@@YA-AV-$.c)
 *     ??0?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1802181AC (--0-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Incref@?$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAXXZ @ 0x18021DA60 (-_Incref@-$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Ref_count_base::_Incref(std::_Ref_count_base *this)
{
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
}

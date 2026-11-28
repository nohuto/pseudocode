/*
 * XREFs of ??$construct@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@AEBU_GUID@@IAEB_K@?$_Default_allocator_traits@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@1@QEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@AEBU_GUID@@$$QEAIAEB_K@Z @ 0x1800DA974
 * Callers:
 *     ??$_Emplace_back_with_unused_capacity@AEBU_GUID@@IAEB_K@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEAAAEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@AEBU_GUID@@$$QEAIAEB_K@Z @ 0x1800DA940 (--$_Emplace_back_with_unused_capacity@AEBU_GUID@@IAEB_K@-$vector@UPROVIDER_STATS@EventMetadata@D.c)
 *     ??$_Emplace_reallocate@AEBU_GUID@@IAEB_K@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@QEAU2345@AEBU_GUID@@$$QEAIAEB_K@Z @ 0x1802EFA5C (--$_Emplace_reallocate@AEBU_GUID@@IAEB_K@-$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Micr.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>>::construct<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS,_GUID const &,unsigned int,unsigned __int64 const &>(
        __int64 a1,
        __int64 a2,
        _OWORD *a3,
        unsigned int *a4,
        __int64 *a5)
{
  __int64 v5; // rcx
  __int64 result; // rax

  v5 = *a5;
  result = *a4;
  *(_OWORD *)a2 = *a3;
  *(_DWORD *)(a2 + 16) = result;
  *(_QWORD *)(a2 + 24) = v5;
  return result;
}

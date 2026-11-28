/*
 * XREFs of ??$_Emplace_back_with_unused_capacity@AEBU_GUID@@IAEB_K@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEAAAEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@AEBU_GUID@@$$QEAIAEB_K@Z @ 0x1800DA940
 * Callers:
 *     ?GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800DA530 (-GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UPROVIDE.c)
 * Callees:
 *     ??$construct@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@AEBU_GUID@@IAEB_K@?$_Default_allocator_traits@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@1@QEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@AEBU_GUID@@$$QEAIAEB_K@Z @ 0x1800DA974 (--$construct@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@AEBU_GUID@@IAEB_K@-$_Default_a.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::_Emplace_back_with_unused_capacity<_GUID const &,unsigned int,unsigned __int64 const &>(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4)
{
  __int64 v4; // r10
  __int64 result; // rax

  std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>>::construct<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS,_GUID const &,unsigned int,unsigned __int64 const &>(
    a1,
    *(_QWORD *)(a1 + 8),
    a2,
    a3,
    a4);
  result = *(_QWORD *)(v4 + 8);
  *(_QWORD *)(v4 + 8) = result + 32;
  return result;
}

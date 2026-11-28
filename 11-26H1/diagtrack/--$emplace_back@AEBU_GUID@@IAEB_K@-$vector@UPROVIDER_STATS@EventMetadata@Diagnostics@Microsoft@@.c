/*
 * XREFs of ??$emplace_back@AEBU_GUID@@IAEB_K@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@AEBU_GUID@@$$QEAIAEB_K@Z @ 0x1803129D4
 * Callers:
 *     ?GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18010F648 (-GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UPROVIDE.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBU_GUID@@IAEB_K@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@QEAU2345@AEBU_GUID@@$$QEAIAEB_K@Z @ 0x180312794 (--$_Emplace_reallocate@AEBU_GUID@@IAEB_K@-$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Micr.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::emplace_back<_GUID const &,unsigned int,unsigned __int64 const &>(
        __int64 *a1,
        __int128 *a2,
        int *a3,
        __int64 *a4)
{
  __int64 v6; // rdx
  __int128 v7; // xmm0
  __int64 v8; // r9
  __int64 v9; // rcx

  v6 = a1[1];
  if ( v6 == a1[2] )
    return std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::_Emplace_reallocate<_GUID const &,unsigned int,unsigned __int64 const &>(
             a1,
             v6,
             a2,
             a3,
             a4);
  v7 = *a2;
  v8 = *a4;
  *(_DWORD *)(v6 + 16) = *a3;
  *(_OWORD *)v6 = v7;
  *(_QWORD *)(v6 + 24) = v8;
  v9 = a1[1];
  a1[1] = v9 + 32;
  return (char *)v9;
}

/*
 * XREFs of ??4EtlLogStats@ETWConsumer@Diagnostics@Microsoft@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1801E665C
 * Callers:
 *     ?ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180188A60 (-ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 * Callees:
 *     ??$_Assign_counted_range@PEAU?$pair@U_GUID@@K@std@@@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEAAXPEAU?$pair@U_GUID@@K@1@_K@Z @ 0x1802E7CB8 (--$_Assign_counted_range@PEAU-$pair@U_GUID@@K@std@@@-$vector@U-$pair@U_GUID@@K@std@@V-$allocator.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::EtlLogStats::operator=(__int64 a1, __int64 a2)
{
  *(_DWORD *)a1 = *(_DWORD *)a2;
  *(_DWORD *)(a1 + 4) = *(_DWORD *)(a2 + 4);
  if ( a1 + 8 != a2 + 8 )
  {
    *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 8);
    *(_DWORD *)(a1 + 12) = *(_DWORD *)(a2 + 12);
    if ( a1 + 24 != a2 + 24 )
      std::vector<std::pair<_GUID,unsigned long>>::_Assign_counted_range<std::pair<_GUID,unsigned long> *>(
        a1 + 24,
        *(_QWORD *)(a2 + 24),
        (*(_QWORD *)(a2 + 32) - *(_QWORD *)(a2 + 24)) / 20LL);
  }
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  return a1;
}

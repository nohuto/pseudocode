/*
 * XREFs of ??1?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@QEAA@XZ @ 0x1801EBC98
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::EtlLogStats::EtlLogStats_::_1_::dtor$1 @ 0x180377D65 (_Microsoft--Diagnostics--ETWConsumer--EtlLogStats--EtlLogStats_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<std::pair<_GUID,unsigned long>>::~vector<std::pair<_GUID,unsigned long>>(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Deallocate<16>(v2, (struct std::nothrow_t *)(20 * ((*(_QWORD *)(a1 + 16) - (_QWORD)v2) / 20LL)));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}

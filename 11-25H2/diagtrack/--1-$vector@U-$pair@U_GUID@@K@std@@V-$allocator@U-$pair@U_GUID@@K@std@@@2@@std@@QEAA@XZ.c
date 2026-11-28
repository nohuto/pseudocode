/*
 * XREFs of ??1?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@QEAA@XZ @ 0x18018A770
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::EtlLogStats::EtlLogStats_::_1_::dtor$1 @ 0x1803613F4 (_Microsoft--Diagnostics--ETWConsumer--EtlLogStats--EtlLogStats_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<std::pair<_GUID,unsigned long>>::~vector<std::pair<_GUID,unsigned long>>(__int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (const struct std::nothrow_t *)(20 * ((*(_QWORD *)(a1 + 16) - (_QWORD)v2) / 20LL)));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}

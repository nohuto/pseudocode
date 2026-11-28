/*
 * XREFs of ?_Unchecked_erase@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@AEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@@Z @ 0x1800FD1FC
 * Callers:
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18008E89C (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x18008FE40 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ??1ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FD2B4 (--1ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::_Unchecked_erase(
        _QWORD *a1,
        char *a2)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rbx
  unsigned __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = 0LL;
  v9 = 0LL;
  SpookyHash::Hash128(a2 + 16, 0x10uLL, &v9, &v10);
  v4 = a1[3];
  v5 = 2 * (v9 & a1[6]);
  if ( *(char **)(v4 + 16 * (v9 & a1[6]) + 8) == a2 )
  {
    if ( *(char **)(v4 + 16 * (v9 & a1[6])) == a2 )
    {
      v6 = a1[1];
      *(_QWORD *)(v4 + 16 * (v9 & a1[6])) = v6;
    }
    else
    {
      v6 = *((_QWORD *)a2 + 1);
    }
    *(_QWORD *)(v4 + 8 * v5 + 8) = v6;
  }
  else if ( *(char **)(v4 + 16 * (v9 & a1[6])) == a2 )
  {
    *(_QWORD *)(v4 + 16 * (v9 & a1[6])) = *(_QWORD *)a2;
  }
  v7 = *(_QWORD *)a2;
  --a1[2];
  **((_QWORD **)a2 + 1) = v7;
  *(_QWORD *)(v7 + 8) = *((_QWORD *)a2 + 1);
  Microsoft::Diagnostics::ThrottleProducerInfo::~ThrottleProducerInfo((Microsoft::Diagnostics::ThrottleProducerInfo *)(a2 + 32));
  std::_Deallocate<16,0>(a2, (const struct std::nothrow_t *)0x78);
  return v7;
}

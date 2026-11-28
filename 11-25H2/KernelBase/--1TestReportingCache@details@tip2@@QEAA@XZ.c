/*
 * XREFs of ??1TestReportingCache@details@tip2@@QEAA@XZ @ 0x180171FB8
 * Callers:
 *     TipInitialize @ 0x180073114 (TipInitialize.c)
 *     TipInitializeGlobals @ 0x1800731BC (TipInitializeGlobals.c)
 * Callees:
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x18008299C (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 *     ??$_Freenode@U?$allocator@U?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@PEAX@std@@@details_abi@tip2@@@?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@PEAX@std@@SAXAEAU?$allocator@U?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@PEAX@std@@@details_abi@tip2@@PEAU01@@Z @ 0x1800F695C (--$_Freenode@U-$allocator@U-$_List_node@V-$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std.c)
 *     ?clear@?$vector_nothrow@I@tip2@@QEAAXXZ @ 0x18011FB9C (-clear@-$vector_nothrow@I@tip2@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall tip2::details::TestReportingCache::~TestReportingCache(tip2::details::TestReportingCache *this)
{
  volatile signed __int32 *v2; // rbx
  __int64 v3; // rcx
  _QWORD *v4; // rdx
  _QWORD *v5; // rbx
  void *v6; // rdx
  void *v7; // rcx

  tip2::vector_nothrow<unsigned int>::clear((__int64)this + 520);
  tip2::vector_nothrow<unsigned int>::clear((__int64)this + 496);
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
      if ( _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
    }
  }
  v3 = *((_QWORD *)this + 8);
  **(_QWORD **)(v3 + 8) = 0LL;
  v4 = *(_QWORD **)v3;
  if ( *(_QWORD *)v3 )
  {
    do
    {
      v5 = (_QWORD *)*v4;
      std::_List_node<std::shared_ptr<tip2::details::StoredTipReportingInfo>,void *>::_Freenode<tip2::details_abi::allocator<std::_List_node<std::shared_ptr<tip2::details::StoredTipReportingInfo>,void *>>>(
        v3,
        v4);
      v4 = v5;
    }
    while ( v5 );
  }
  tip2::details_abi::RtlFreeFastFailOnErr(*((PVOID *)this + 8), v4);
  v7 = (void *)*((_QWORD *)this + 5);
  if ( v7 )
  {
    tip2::details_abi::RtlFreeFastFailOnErr(v7, v6);
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
    *((_QWORD *)this + 7) = 0LL;
  }
  tip2::vector_nothrow<unsigned int>::clear((__int64)this + 16);
}

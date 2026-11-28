/*
 * XREFs of ??1TestReportingCache@details@tip2@@QEAA@XZ @ 0x180176628
 * Callers:
 *     TipInitialize @ 0x1800F5AA4 (TipInitialize.c)
 *     TipInitializeGlobals @ 0x1800F5B60 (TipInitializeGlobals.c)
 * Callees:
 *     ??$_Freenode@U?$allocator@U?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@PEAX@std@@@details_abi@tip2@@@?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@PEAX@std@@SAXAEAU?$allocator@U?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@PEAX@std@@@details_abi@tip2@@PEAU01@@Z @ 0x18003F208 (--$_Freenode@U-$allocator@U-$_List_node@V-$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x18003F664 (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall tip2::details::TestReportingCache::~TestReportingCache(
        tip2::details::TestReportingCache *this,
        void *a2)
{
  volatile signed __int32 *v2; // rbx
  __int64 v4; // rcx
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  void *v7; // rdx
  void *v8; // rcx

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
  v4 = *((_QWORD *)this + 8);
  **(_QWORD **)(v4 + 8) = 0LL;
  v5 = *(_QWORD **)v4;
  if ( *(_QWORD *)v4 )
  {
    do
    {
      v6 = (_QWORD *)*v5;
      std::_List_node<std::shared_ptr<tip2::details::StoredTipReportingInfo>,void *>::_Freenode<tip2::details_abi::allocator<std::_List_node<std::shared_ptr<tip2::details::StoredTipReportingInfo>,void *>>>(
        v4,
        v5);
      v5 = v6;
    }
    while ( v6 );
  }
  tip2::details_abi::RtlFreeFastFailOnErr(*((PVOID *)this + 8), a2);
  v8 = (void *)*((_QWORD *)this + 5);
  if ( v8 )
  {
    tip2::details_abi::RtlFreeFastFailOnErr(v8, v7);
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
    *((_QWORD *)this + 7) = 0LL;
  }
  fc::vector_nothrow<fc::change_sequence>::clear((__int64)this + 16);
}

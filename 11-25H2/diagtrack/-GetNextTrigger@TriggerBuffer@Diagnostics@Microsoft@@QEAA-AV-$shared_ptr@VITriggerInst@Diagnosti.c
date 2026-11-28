/*
 * XREFs of ?GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x18003F534
 * Callers:
 *     ?EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003D440 (-EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003E75C (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801945D0 (-DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ExporterQueueCallback@ExporterManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802BEEC4 (-ExporterQueueCallback@ExporterManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Lower_bound_duplicate@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@U_GUID@@J@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@3@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@PEAX@1@AEBU_GUID@@@Z @ 0x18003F79C (--$_Lower_bound_duplicate@U_GUID@@@-$_Tree@V-$_Tmap_traits@U_GUID@@U-$pair@U_GUID@@J@std@@ULessG.c)
 *     ??$_Find_lower_bound@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@@1@AEBU_GUID@@@Z @ 0x18003F7D4 (--$_Find_lower_bound@U_GUID@@@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Check_grow_by_1@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAAXXZ @ 0x1800EC9C4 (-_Check_grow_by_1@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1800EC9EC (--1-$_Alloc_construct_ptr@V-$allocator@U-$_Tree_node@U_GUID@@PEAX@std@@@std@@@std@@QEAA@XZ.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@@2@QEAU32@@Z @ 0x1800ECA10 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAAPEAU-.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175CE8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     memcmp_0 @ 0x1801C5D6D (memcmp_0.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1802286D8 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@1@V-$tuple@$$V@1@@-$_Tree__ea_1802286D8.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger(__int64 a1, _QWORD *a2)
{
  struct _Mtx_internal_imp_t *v4; // r15
  _QWORD *v5; // r8
  __int64 v6; // rax
  __int64 v7; // rdx
  std::_Ref_count_base *v8; // rcx
  std::_Ref_count_base *v9; // rcx
  const char *v11; // r9
  _QWORD *v12; // r14
  _QWORD *v13; // r12
  __int64 *v14; // r13
  __int64 *v15; // rdi
  __int64 *v16; // rbx
  void *v17; // r12
  void *v18; // rdi
  __int64 v19; // r8
  __int64 inserted; // rbx
  __int64 v21; // rcx
  int v23; // r9d
  __int64 v24; // rax
  __int64 v25; // rbx
  __int128 v26; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v27[16]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v28; // [rsp+60h] [rbp-20h] BYREF
  __int64 v29; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  void *Buf2; // [rsp+C0h] [rbp+40h] BYREF
  _QWORD *v32; // [rsp+C8h] [rbp+48h]
  __int64 *v33; // [rsp+D0h] [rbp+50h]

  v32 = a2;
  v4 = (struct _Mtx_internal_imp_t *)(a1 + 48);
  *(_QWORD *)&v26 = a1 + 48;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 48));
  BYTE8(v26) = 1;
  *a2 = 0LL;
  a2[1] = 0LL;
  if ( *(_QWORD *)(a1 + 32) )
  {
    v5 = *(_QWORD **)(*(_QWORD *)(a1 + 8) + 8 * (*(_QWORD *)(a1 + 24) & (*(_QWORD *)(a1 + 16) - 1LL)));
    v6 = v5[1];
    if ( v6 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
      v4 = (struct _Mtx_internal_imp_t *)v26;
    }
    v7 = v5[1];
    *a2 = *v5;
    v8 = (std::_Ref_count_base *)a2[1];
    a2[1] = v7;
    if ( v8 )
      std::_Ref_count_base::_Decref(v8);
    v9 = *(std::_Ref_count_base **)(*(_QWORD *)(*(_QWORD *)(a1 + 8)
                                              + 8 * (*(_QWORD *)(a1 + 24) & (*(_QWORD *)(a1 + 16) - 1LL)))
                                  + 8LL);
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
    if ( (*(_QWORD *)(a1 + 32))-- != 1LL )
    {
      ++*(_QWORD *)(a1 + 24);
      goto LABEL_13;
    }
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  if ( !ResetEvent(*(HANDLE *)(a1 + 80)) )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x9D8,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v11);
LABEL_13:
  if ( *a2 )
  {
    v12 = *(_QWORD **)(a1 + 88);
    if ( v12 )
    {
      Buf2 = (void *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 80LL))(*a2);
      std::_Mutex_base::lock((std::_Mutex_base *)v12);
      v13 = v12 + 4;
      v14 = (__int64 *)v12[4];
      v33 = v14;
      v15 = (__int64 *)v14[1];
      HIDWORD(v28) = 0;
      v16 = v14;
      if ( !*((_BYTE *)v15 + 25) )
      {
        v17 = Buf2;
        do
        {
          if ( memcmp_0((char *)v15 + 28, v17, 0x10uLL) >= 0 )
          {
            v16 = v15;
            v15 = (__int64 *)*v15;
          }
          else
          {
            v15 = (__int64 *)v15[2];
          }
        }
        while ( !*((_BYTE *)v15 + 25) );
        v14 = v33;
        v13 = v12 + 4;
      }
      if ( !*((_BYTE *)v16 + 25) && memcmp_0(Buf2, (char *)v16 + 28, 0x10uLL) >= 0 && v16 != v14 )
      {
        v18 = (char *)v16 + 28;
        if ( *((_DWORD *)v16 + 11) )
        {
          std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Find_lower_bound<_GUID>(
            v13,
            &v28,
            (char *)v16 + 28);
          v19 = (__int64)v16 + 28;
          inserted = v29;
          if ( !(unsigned __int8)std::_Tree<std::_Tmap_traits<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>,0>>::_Lower_bound_duplicate<_GUID>(
                                   v21,
                                   v29,
                                   v19) )
          {
            std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Check_grow_by_1(v13);
            Buf2 = v18;
            v24 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,unsigned long>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,unsigned long>,void *>>>(
                    (unsigned int)v27,
                    (_DWORD)v13,
                    *v13,
                    v23,
                    (__int64)&Buf2);
            v25 = *(_QWORD *)(v24 + 8);
            *(_QWORD *)(v24 + 8) = 0LL;
            std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<_GUID,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<_GUID,void *>>>(v27);
            v26 = v28;
            inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,unsigned long>>>::_Insert_node(
                         v13,
                         &v26,
                         v25);
          }
          --*(_DWORD *)(inserted + 44);
        }
      }
      _Mtx_unlock((_Mtx_t)v12);
    }
  }
  _Mtx_unlock(v4);
  return a2;
}

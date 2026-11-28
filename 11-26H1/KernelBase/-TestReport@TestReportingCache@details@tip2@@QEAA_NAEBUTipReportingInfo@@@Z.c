/*
 * XREFs of ?TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x180120AF8
 * Callers:
 *     TestReport @ 0x180120F50 (TestReport.c)
 * Callees:
 *     ??1_Reallocation_guard2@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@QEAA@XZ @ 0x18003F178 (--1_Reallocation_guard2@-$vector@IU-$allocator@I@details_abi@tip2@@@std@@QEAA@XZ.c)
 *     ??1?$_List_node_emplace_op2@U?$allocator@U?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@PEAX@std@@@details_abi@tip2@@@std@@QEAA@XZ @ 0x18003F198 (--1-$_List_node_emplace_op2@U-$allocator@U-$_List_node@V-$shared_ptr@VStoredTipReportingInfo@det.c)
 *     ??$_Freenode@U?$allocator@U?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@PEAX@std@@@details_abi@tip2@@@?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@PEAX@std@@SAXAEAU?$allocator@U?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@PEAX@std@@@details_abi@tip2@@PEAU01@@Z @ 0x18003F208 (--$_Freenode@U-$allocator@U-$_List_node@V-$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x18003F404 (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 *     ?lock_exclusive_if_not_shutting_down@details@tip2@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVsrwlock@4@@Z @ 0x1800E3960 (-lock_exclusive_if_not_shutting_down@details@tip2@@YA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E5F10 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ??$binary_search@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@std@@I@std@@YA_NV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@0@0AEBI@Z @ 0x1800FFB50 (--$binary_search@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@I@std@@@std@@@std@@I@std@@Y.c)
 *     ??0StoredTipReportingInfo@details@tip2@@QEAA@AEBUTipReportingInfo@@II@Z @ 0x180120040 (--0StoredTipReportingInfo@details@tip2@@QEAA@AEBUTipReportingInfo@@II@Z.c)
 *     ??Mtip2@@YA_NAEBUAggregateReportId@0@0@Z @ 0x180121770 (--Mtip2@@YA_NAEBUAggregateReportId@0@0@Z.c)
 *     ??8tip2@@YA_NAEBUAggregateReportId@0@0@Z @ 0x1801228C0 (--8tip2@@YA_NAEBUAggregateReportId@0@0@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180122B14 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??4?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180126954 (--4-$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$insert_impl@UAggregateReport@tip2@@@?$vector_nothrow@UAggregateReport@tip2@@@tip2@@AEAA_NPEAUAggregateReport@1@$$QEAU21@@Z @ 0x1801273A8 (--$insert_impl@UAggregateReport@tip2@@@-$vector_nothrow@UAggregateReport@tip2@@@tip2@@AEAA_NPEAU.c)
 *     ??$?0AEBV?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@@?$_List_node_emplace_op2@U?$allocator@U?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@PEAX@std@@@details_abi@tip2@@@std@@QEAA@AEAU?$allocator@U?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@PEAX@std@@@details_abi@tip2@@AEBV?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@1@@Z @ 0x180127F48 (--$-0AEBV-$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@@-$_List_node_emplace_op2@U-$a.c)
 *     ??$allocate_shared@VStoredTipReportingInfo@details@tip2@@U?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@3@AEBUTipReportingInfo@@HAEBI@std@@YA?AV?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@0@AEBU?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@tip2@@AEBUTipReportingInfo@@$$QEAHAEBI@Z @ 0x180175FDC (--$allocate_shared@VStoredTipReportingInfo@details@tip2@@U-$allocator@VStoredTipReportingInfo@de.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall tip2::details::TestReportingCache::TestReport(
        tip2::details::TestReportingCache *this,
        const struct TipReportingInfo *a2)
{
  _DWORD *v2; // r14
  unsigned __int8 v3; // bl
  tip2::details::TestReportingCache *v5; // rsi
  bool v6; // cl
  _BYTE *v7; // rax
  bool v8; // di
  bool v9; // r13
  _QWORD *v10; // r11
  __int64 v11; // r9
  signed __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // r8
  signed __int64 v15; // r10
  __int64 v16; // rdx
  _DWORD *v17; // rdx
  _DWORD *v18; // rcx
  __int64 **v19; // r12
  __int64 **v20; // rcx
  __int64 *i; // rdx
  __int64 v22; // r8
  __int64 *v23; // rcx
  __int64 v24; // rcx
  _DWORD *FastFailOnErr; // rax
  unsigned int v26; // r8d
  volatile signed __int32 *v27; // rdi
  char *v28; // rbx
  void *v29; // rdx
  const char *v30; // rcx
  volatile signed __int32 *v31; // rbx
  __int64 v32; // rbx
  volatile signed __int32 *v33; // rax
  volatile signed __int32 **v34; // rcx
  void *v35; // rdx
  unsigned __int64 v36; // r8
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rax
  volatile signed __int32 *v40; // rbx
  tip2::details::TestReportingCache **v42; // [rsp+30h] [rbp-40h] BYREF
  volatile signed __int32 *v43; // [rsp+38h] [rbp-38h]
  char *v44; // [rsp+40h] [rbp-30h] BYREF
  volatile signed __int32 *v45; // [rsp+48h] [rbp-28h]
  tip2::details::TestReportingCache **v46; // [rsp+50h] [rbp-20h] BYREF
  volatile signed __int32 *v47; // [rsp+58h] [rbp-18h]
  int v48; // [rsp+60h] [rbp-10h]
  int v49; // [rsp+64h] [rbp-Ch]
  tip2::details::TestReportingCache *v50; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int v51; // [rsp+B8h] [rbp+48h]
  _RTL_SRWLOCK *v52; // [rsp+C0h] [rbp+50h] BYREF

  v50 = this;
  v2 = (_DWORD *)((char *)a2 + 104);
  v3 = *((_BYTE *)a2 + 40);
  v5 = tip2::details::g_ptestReportingCache;
  LODWORD(v42) = *(_DWORD *)a2;
  HIWORD(v42) = *((_WORD *)a2 + 21);
  v43 = (volatile signed __int32 *)*((_QWORD *)a2 + 13);
  WORD2(v42) = v3;
  v6 = ((v3 - 1) & 0xFC) == 0 && v3 != 3;
  v8 = 1;
  if ( !v6 || (v7 = (char *)a2 + 16, (*((_BYTE *)a2 + 16) & 0x18) != 0) )
  {
    v7 = (char *)a2 + 16;
    if ( v3 != 3 || (*v7 & 0x84) != 0 )
      v8 = 0;
  }
  v9 = v6 || v3 == 3 || (*(_DWORD *)v7 & 0x200) != 0;
  tip2::details::lock_exclusive_if_not_shutting_down(&v52, (_RTL_SRWLOCK *)tip2::details::g_ptestReportingCache + 1);
  v10 = (_QWORD *)((char *)v5 + 16);
  v11 = *((_QWORD *)v5 + 2);
  v12 = 0xAAAAAAAAAAAAAAABuLL * ((24LL * *((_QWORD *)v5 + 4)) >> 3);
  while ( v12 > 0 )
  {
    if ( (unsigned __int8)tip2::operator<(v11 + 24 * ((unsigned __int64)v12 >> 1), &v42) )
    {
      v11 = v13 + 24;
      v12 = -1 - v15 + v14;
    }
    else
    {
      v12 = v15;
    }
  }
  if ( v11 == *v10 + 24LL * *((_QWORD *)v5 + 4) || !(unsigned __int8)tip2::operator==(v11, &v42) )
  {
    v46 = v42;
    v47 = v43;
    v49 = *((_DWORD *)a2 + 25);
    v48 = 1;
    tip2::vector_nothrow<tip2::AggregateReport>::insert_impl<tip2::AggregateReport>(v10, v11, &v46);
    if ( v9 && v8 )
    {
      v17 = (_DWORD *)*((_QWORD *)v5 + 6);
      v18 = (_DWORD *)*((_QWORD *)v5 + 5);
      LODWORD(v50) = 16777619 * (*v2 ^ *((_DWORD *)a2 + 27));
      if ( std::binary_search<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<unsigned int>>>,unsigned int>(
             v18,
             v17,
             &v50) )
      {
        v9 = 0;
      }
    }
  }
  else
  {
    ++*(_DWORD *)(v11 + 16);
    *(_DWORD *)(v11 + 20) += *((_DWORD *)a2 + 25);
    v9 = !v8;
  }
  if ( v3 == 3 )
  {
    v19 = (__int64 **)((char *)v5 + 64);
    v20 = (__int64 **)*((_QWORD *)v5 + 8);
    for ( i = *v20; i != (__int64 *)v20; i = (__int64 *)*i )
    {
      v22 = i[2];
      if ( *(_DWORD *)(v22 + 132) == *v2 )
      {
        v23 = (__int64 *)i[1];
        v51 = *(_DWORD *)(v22 + 128);
        *v23 = *i;
        v24 = *i;
        *(_QWORD *)(v24 + 8) = i[1];
        --*((_QWORD *)v5 + 9);
        std::_List_node<std::shared_ptr<tip2::details::StoredTipReportingInfo>,void *>::_Freenode<tip2::details_abi::allocator<std::_List_node<std::shared_ptr<tip2::details::StoredTipReportingInfo>,void *>>>(
          v24,
          i);
        goto LABEL_35;
      }
    }
    v51 = 0;
LABEL_35:
    v46 = &v50;
    FastFailOnErr = tip2::details_abi::RtlAllocateFastFailOnErr(0x120uLL);
    v26 = v51;
    v27 = FastFailOnErr;
    FastFailOnErr[2] = 1;
    FastFailOnErr[3] = 1;
    v28 = (char *)(FastFailOnErr + 4);
    *(_QWORD *)FastFailOnErr = &std::_Ref_count_obj_alloc3<tip2::details::StoredTipReportingInfo,tip2::details_abi::allocator<tip2::details::StoredTipReportingInfo>>::`vftable';
    tip2::details::StoredTipReportingInfo::StoredTipReportingInfo(
      (tip2::details::StoredTipReportingInfo *)(FastFailOnErr + 4),
      a2,
      v26,
      *((_DWORD *)a2 + 26));
    v47 = 0LL;
    v44 = v28;
    v45 = v27;
    std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::_Reallocation_guard2::~_Reallocation_guard2(
      (__int64)&v46,
      v29);
    std::shared_ptr<tip2::details::StoredTipReportingInfo>::operator=((char *)v5 + 80, &v44);
    v31 = v45;
    if ( v45 )
    {
      if ( _InterlockedExchangeAdd(v45 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v31)(v31);
        if ( _InterlockedExchangeAdd(v31 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 8LL))(v31);
      }
    }
    if ( *((_QWORD *)v5 + 9) == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error(v30);
    v32 = **v19;
    std::_List_node_emplace_op2<tip2::details_abi::allocator<std::_List_node<std::shared_ptr<tip2::details::StoredTipReportingInfo>,void *>>>::_List_node_emplace_op2<tip2::details_abi::allocator<std::_List_node<std::shared_ptr<tip2::details::StoredTipReportingInfo>,void *>>>(
      &v44,
      (char *)v5 + 64,
      (char *)v5 + 80);
    v33 = v45;
    ++*((_QWORD *)v5 + 9);
    v34 = *(volatile signed __int32 ***)(v32 + 8);
    v45 = 0LL;
    *(_QWORD *)v33 = v32;
    *((_QWORD *)v33 + 1) = v34;
    *(_QWORD *)(v32 + 8) = v33;
    *v34 = v33;
    std::_List_node_emplace_op2<tip2::details_abi::allocator<std::_List_node<std::shared_ptr<tip2::details::StoredTipReportingInfo>,void *>>>::~_List_node_emplace_op2<tip2::details_abi::allocator<std::_List_node<std::shared_ptr<tip2::details::StoredTipReportingInfo>,void *>>>(
      (__int64)&v44,
      v35);
    v36 = *((_QWORD *)v5 + 9);
    if ( v36 > 0xF )
    {
      v37 = (*v19)[1];
      v38 = *(_QWORD *)v37;
      *((_QWORD *)v5 + 9) = v36 - 1;
      **(_QWORD **)(v37 + 8) = v38;
      *(_QWORD *)(v38 + 8) = *(_QWORD *)(v37 + 8);
      std::_List_node<std::shared_ptr<tip2::details::StoredTipReportingInfo>,void *>::_Freenode<tip2::details_abi::allocator<std::_List_node<std::shared_ptr<tip2::details::StoredTipReportingInfo>,void *>>>(
        v38,
        (_QWORD *)v37);
    }
  }
  else if ( *(_BYTE *)v5 )
  {
    LODWORD(v50) = 0;
    v39 = std::allocate_shared<tip2::details::StoredTipReportingInfo,tip2::details_abi::allocator<tip2::details::StoredTipReportingInfo>,TipReportingInfo const &,int,unsigned int const &>(
            &v46,
            v16,
            a2,
            &v50,
            v2);
    std::shared_ptr<tip2::details::StoredTipReportingInfo>::operator=((char *)v5 + 80, v39);
    v40 = v47;
    if ( v47 )
    {
      if ( _InterlockedExchangeAdd(v47 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v40)(v40);
        if ( _InterlockedExchangeAdd(v40 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 8LL))(v40);
      }
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v52);
  return v9;
}

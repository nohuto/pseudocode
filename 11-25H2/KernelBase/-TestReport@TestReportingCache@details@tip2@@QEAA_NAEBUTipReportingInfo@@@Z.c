/*
 * XREFs of ?TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x18011D170
 * Callers:
 *     TestReport @ 0x18011D6E0 (TestReport.c)
 * Callees:
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x1800829DC (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 *     ??$_Emplace@AEBV?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@@?$list@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@U?$allocator@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@@details_abi@tip2@@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@PEAX@1@QEAU21@AEBV?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@1@@Z @ 0x180084274 (--$_Emplace@AEBV-$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@@-$list@V-$shared_ptr@V.c)
 *     ?lock_exclusive_if_not_shutting_down@details@tip2@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVsrwlock@4@@Z @ 0x1800E15F0 (-lock_exclusive_if_not_shutting_down@details@tip2@@YA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E33C4 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ??$_Freenode@U?$allocator@U?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@PEAX@std@@@details_abi@tip2@@@?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@PEAX@std@@SAXAEAU?$allocator@U?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@PEAX@std@@@details_abi@tip2@@PEAU01@@Z @ 0x1800F695C (--$_Freenode@U-$allocator@U-$_List_node@V-$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std.c)
 *     ??4?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800F6B74 (--4-$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0StoredTipReportingInfo@details@tip2@@QEAA@AEBUTipReportingInfo@@II@Z @ 0x1800F9AB8 (--0StoredTipReportingInfo@details@tip2@@QEAA@AEBUTipReportingInfo@@II@Z.c)
 *     ??$binary_search@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@std@@I@std@@YA_NV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@0@0AEBI@Z @ 0x1800FBEE4 (--$binary_search@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@I@std@@@std@@@std@@I@std@@Y.c)
 *     ??$lower_bound@PEAIIU?$less@X@std@@@std@@YAPEAIPEAIQEAIAEBIU?$less@X@0@@Z @ 0x1800FC984 (--$lower_bound@PEAIIU-$less@X@std@@@std@@YAPEAIPEAIQEAIAEBIU-$less@X@0@@Z.c)
 *     ??1?$_Alloc_construct_ptr@U?$allocator@V?$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip2@@U?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@3@@std@@@details_abi@tip2@@@std@@QEAA@XZ @ 0x1800FF0E8 (--1-$_Alloc_construct_ptr@U-$allocator@V-$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@.c)
 *     _Xtime_get_ticks @ 0x18010CC58 (_Xtime_get_ticks.c)
 *     ??Mtip2@@YA_NAEBUAggregateReportId@0@0@Z @ 0x18011E6BC (--Mtip2@@YA_NAEBUAggregateReportId@0@0@Z.c)
 *     ??8tip2@@YA_NAEBUAggregateReportId@0@0@Z @ 0x18011E6FC (--8tip2@@YA_NAEBUAggregateReportId@0@0@Z.c)
 *     ??$insert_impl@UAggregateReport@tip2@@@?$vector_nothrow@UAggregateReport@tip2@@@tip2@@AEAA_NPEAUAggregateReport@1@$$QEAU21@@Z @ 0x18011F61C (--$insert_impl@UAggregateReport@tip2@@@-$vector_nothrow@UAggregateReport@tip2@@@tip2@@AEAA_NPEAU.c)
 *     ??$allocate_shared@VStoredTipReportingInfo@details@tip2@@U?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@3@AEBUTipReportingInfo@@HAEBI@std@@YA?AV?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@0@AEBU?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@tip2@@AEBUTipReportingInfo@@$$QEAHAEBI@Z @ 0x180171220 (--$allocate_shared@VStoredTipReportingInfo@details@tip2@@U-$allocator@VStoredTipReportingInfo@de.c)
 *     ??$insert_impl@AEBUEnrichedAggregateReport@details@tip2@@@?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@AEAA_NPEAUEnrichedAggregateReport@details@1@AEBU231@@Z @ 0x180171410 (--$insert_impl@AEBUEnrichedAggregateReport@details@tip2@@@-$vector_nothrow@UEnrichedAggregateRep.c)
 *     ??$lower_bound@PEAUEnrichedAggregateReport@details@tip2@@U123@U?$less@X@std@@@std@@YAPEAUEnrichedAggregateReport@details@tip2@@PEAU123@QEAU123@AEBU123@U?$less@X@0@@Z @ 0x180171514 (--$lower_bound@PEAUEnrichedAggregateReport@details@tip2@@U123@U-$less@X@std@@@std@@YAPEAUEnriche.c)
 *     ?IsEnrichedReportIdEqual@details@tip2@@YA_NAEBUEnrichedAggregateReport@12@0@Z @ 0x1801731F0 (-IsEnrichedReportIdEqual@details@tip2@@YA_NAEBUEnrichedAggregateReport@12@0@Z.c)
 *     ?ReadEnrichedTestCaseIds@details@tip2@@YAJAEAV?$vector_nothrow@I@2@@Z @ 0x180173DF4 (-ReadEnrichedTestCaseIds@details@tip2@@YAJAEAV-$vector_nothrow@I@2@@Z.c)
 *     ?TraceLoggingError@TestInProductionEnrichedTelemetry@details@tip2@@SAXPEBDZZ @ 0x180176058 (-TraceLoggingError@TestInProductionEnrichedTelemetry@details@tip2@@SAXPEBDZZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801767F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@QEAA_NXZ @ 0x180176858 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@_ea_180176858.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall tip2::details::TestReportingCache::TestReport(
        tip2::details::TestReportingCache *this,
        const struct TipReportingInfo *a2)
{
  unsigned __int8 v2; // bl
  int v3; // r13d
  tip2::details::TestReportingCache *v4; // rsi
  char v6; // cl
  _BYTE *v7; // rax
  bool v8; // di
  char v9; // r12
  __int64 v10; // r9
  signed __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  signed __int64 v14; // r10
  __int64 v15; // rdx
  int v16; // eax
  _DWORD *v17; // rdx
  _DWORD *v18; // rcx
  __int64 *v19; // rcx
  __int64 i; // rdx
  __int64 v21; // r8
  __int64 v22; // rcx
  volatile signed __int32 *FastFailOnErr; // rdi
  void *v24; // rdx
  volatile signed __int32 *v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 *v28; // rax
  volatile signed __int32 *v29; // rbx
  int EnrichedTestCaseIds; // eax
  unsigned int v31; // ebx
  unsigned int *v32; // rax
  unsigned int *v33; // r10
  int ticks; // eax
  unsigned int v35; // r8d
  int v36; // edx
  __int64 v37; // rcx
  __int64 v38; // rax
  tip2::details *v39; // rax
  const struct tip2::details::EnrichedAggregateReport *v40; // r8
  tip2::details *v41; // r9
  _DWORD *v42; // rcx
  __int128 v44; // [rsp+30h] [rbp-49h] BYREF
  _DWORD *v45; // [rsp+40h] [rbp-39h] BYREF
  volatile signed __int32 *v46; // [rsp+48h] [rbp-31h]
  _QWORD v47[2]; // [rsp+50h] [rbp-29h] BYREF
  char v48[8]; // [rsp+60h] [rbp-19h] BYREF
  volatile signed __int32 *v49; // [rsp+68h] [rbp-11h]
  __int128 v50; // [rsp+70h] [rbp-9h] BYREF
  int v51; // [rsp+80h] [rbp+7h]
  int v52; // [rsp+84h] [rbp+Bh]
  int v53; // [rsp+88h] [rbp+Fh]
  int v54; // [rsp+8Ch] [rbp+13h]
  int v55; // [rsp+90h] [rbp+17h]
  tip2::details::TestReportingCache *v56; // [rsp+E0h] [rbp+67h] BYREF
  int v57; // [rsp+E8h] [rbp+6Fh] BYREF
  _RTL_SRWLOCK *v58; // [rsp+F0h] [rbp+77h] BYREF

  v56 = this;
  v2 = *((_BYTE *)a2 + 40);
  v3 = 0;
  v4 = tip2::details::g_ptestReportingCache;
  LODWORD(v44) = *(_DWORD *)a2;
  WORD3(v44) = *((_WORD *)a2 + 21);
  *((_QWORD *)&v44 + 1) = *((_QWORD *)a2 + 13);
  WORD2(v44) = v2;
  if ( ((v2 - 1) & 0xFC) != 0 || (v6 = 1, v2 == 3) )
    v6 = 0;
  v7 = (char *)a2 + 16;
  v8 = v6 && (*v7 & 0x18) == 0 || v2 == 3 && (*v7 & 0x84) == 0;
  if ( v6 || v2 == 3 || (v9 = 0, (*(_DWORD *)v7 & 0x200) != 0) )
    v9 = 1;
  tip2::details::lock_exclusive_if_not_shutting_down(&v58, (_RTL_SRWLOCK *)tip2::details::g_ptestReportingCache + 1);
  v10 = *((_QWORD *)v4 + 2);
  v11 = 0xAAAAAAAAAAAAAAABuLL * ((24LL * *((_QWORD *)v4 + 4)) >> 3);
  while ( v11 > 0 )
  {
    if ( (unsigned __int8)tip2::operator<(v10 + 24 * ((unsigned __int64)v11 >> 1), &v44) )
    {
      v10 = v12 + 24;
      v11 = -1 - v14 + v13;
    }
    else
    {
      v11 = v14;
    }
  }
  if ( v10 == *((_QWORD *)v4 + 2) + 24LL * *((_QWORD *)v4 + 4) || !(unsigned __int8)tip2::operator==(v10, &v44) )
  {
    v16 = *((_DWORD *)a2 + 25);
    v51 = 1;
    v52 = v16;
    v50 = v44;
    tip2::vector_nothrow<tip2::AggregateReport>::insert_impl<tip2::AggregateReport>((char *)v4 + 16, v10, &v50);
  }
  else
  {
    ++*(_DWORD *)(v10 + 16);
    *(_DWORD *)(v10 + 20) += *((_DWORD *)a2 + 25);
    v9 = !v8;
  }
  if ( v9 )
  {
    if ( v8 )
    {
      v17 = (_DWORD *)*((_QWORD *)v4 + 6);
      v18 = (_DWORD *)*((_QWORD *)v4 + 5);
      v57 = 16777619 * (*((_DWORD *)a2 + 26) ^ *((_DWORD *)a2 + 27));
      if ( std::binary_search<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<unsigned int>>>,unsigned int>(
             v18,
             v17,
             &v57) )
      {
        v9 = 0;
      }
    }
  }
  if ( v2 == 3 )
  {
    v19 = (__int64 *)*((_QWORD *)v4 + 8);
    for ( i = *v19; (__int64 *)i != v19; i = *(_QWORD *)i )
    {
      v21 = *(_QWORD *)(i + 16);
      if ( *(_DWORD *)(v21 + 132) == *((_DWORD *)a2 + 26) )
      {
        v3 = *(_DWORD *)(v21 + 128);
        **(_QWORD **)(i + 8) = *(_QWORD *)i;
        v22 = *(_QWORD *)i;
        *(_QWORD *)(v22 + 8) = *(_QWORD *)(i + 8);
        --*((_QWORD *)v4 + 9);
        std::_List_node<std::shared_ptr<tip2::details::StoredTipReportingInfo>,void *>::_Freenode<tip2::details_abi::allocator<std::_List_node<std::shared_ptr<tip2::details::StoredTipReportingInfo>,void *>>>(
          v22,
          (_QWORD *)i);
        break;
      }
    }
    v47[0] = &v56;
    FastFailOnErr = (volatile signed __int32 *)tip2::details_abi::RtlAllocateFastFailOnErr(0x120uLL);
    *((_DWORD *)FastFailOnErr + 2) = 1;
    *((_DWORD *)FastFailOnErr + 3) = 1;
    *(_QWORD *)FastFailOnErr = &std::_Ref_count_obj_alloc3<tip2::details::StoredTipReportingInfo,tip2::details_abi::allocator<tip2::details::StoredTipReportingInfo>>::`vftable';
    tip2::details::StoredTipReportingInfo::StoredTipReportingInfo(
      (tip2::details::StoredTipReportingInfo *)(FastFailOnErr + 4),
      a2,
      v3,
      *((_DWORD *)a2 + 26));
    v45 = FastFailOnErr + 4;
    v47[1] = 0LL;
    v46 = FastFailOnErr;
    std::_Alloc_construct_ptr<tip2::details_abi::allocator<std::_Ref_count_obj_alloc3<tip2::details::StoredTipReportingInfo,tip2::details_abi::allocator<tip2::details::StoredTipReportingInfo>>>>::~_Alloc_construct_ptr<tip2::details_abi::allocator<std::_Ref_count_obj_alloc3<tip2::details::StoredTipReportingInfo,tip2::details_abi::allocator<tip2::details::StoredTipReportingInfo>>>>(
      (__int64)v47,
      v24);
    std::shared_ptr<tip2::details::StoredTipReportingInfo>::operator=((_QWORD *)v4 + 10, (__int64 *)&v45);
    if ( v46 )
    {
      if ( _InterlockedExchangeAdd(v46 + 2, 0xFFFFFFFF) == 1 )
      {
        v25 = v46;
        (**(void (__fastcall ***)(volatile signed __int32 *))v46)(v46);
        if ( _InterlockedExchangeAdd(v25 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 8LL))(v46);
      }
    }
    std::list<std::shared_ptr<tip2::details::StoredTipReportingInfo>,tip2::details_abi::allocator<std::shared_ptr<tip2::details::StoredTipReportingInfo>>>::_Emplace<std::shared_ptr<tip2::details::StoredTipReportingInfo> const &>(
      (__int64)v4 + 64,
      **((_QWORD **)v4 + 8),
      (_QWORD *)v4 + 10);
    if ( *((_QWORD *)v4 + 9) > 0xFuLL )
    {
      v26 = *(_QWORD *)(*((_QWORD *)v4 + 8) + 8LL);
      v27 = *(_QWORD *)v26;
      --*((_QWORD *)v4 + 9);
      **(_QWORD **)(v26 + 8) = v27;
      *(_QWORD *)(v27 + 8) = *(_QWORD *)(v26 + 8);
      std::_List_node<std::shared_ptr<tip2::details::StoredTipReportingInfo>,void *>::_Freenode<tip2::details_abi::allocator<std::_List_node<std::shared_ptr<tip2::details::StoredTipReportingInfo>,void *>>>(
        v27,
        (_QWORD *)v26);
    }
  }
  else if ( *(_BYTE *)v4 )
  {
    LODWORD(v56) = 0;
    v28 = (__int64 *)std::allocate_shared<tip2::details::StoredTipReportingInfo,tip2::details_abi::allocator<tip2::details::StoredTipReportingInfo>,TipReportingInfo const &,int,unsigned int const &>(
                       v48,
                       v15,
                       a2,
                       &v56,
                       (char *)a2 + 104);
    std::shared_ptr<tip2::details::StoredTipReportingInfo>::operator=((_QWORD *)v4 + 10, v28);
    v29 = v49;
    if ( v49 )
    {
      if ( _InterlockedExchangeAdd(v49 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v29)(v29);
        if ( _InterlockedExchangeAdd(v29 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 8LL))(v29);
      }
    }
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPCsiIntegration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TIPCsiIntegration>::GetImpl'::`2'::impl) )
  {
    if ( v58 )
    {
      if ( !*((_BYTE *)v4 + 96) )
      {
        *((_BYTE *)v4 + 96) = 1;
        EnrichedTestCaseIds = tip2::details::ReadEnrichedTestCaseIds((char *)v4 + 520);
        if ( EnrichedTestCaseIds < 0 )
          tip2::details::TestInProductionEnrichedTelemetry::TraceLoggingError(
            "Failed to read enriched test case IDs: 0x%08X",
            EnrichedTestCaseIds);
      }
    }
    v31 = *(_DWORD *)a2;
    LODWORD(v56) = *(_DWORD *)a2;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPCsiIntegration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TIPCsiIntegration>::GetImpl'::`2'::impl);
    if ( *((_QWORD *)v4 + 67) )
    {
      v32 = std::lower_bound<unsigned int *,unsigned int,std::less<void>>(
              *((_DWORD **)v4 + 65),
              *((_QWORD *)v4 + 65) + 4LL * *((_QWORD *)v4 + 67),
              (unsigned int *)&v56);
      if ( v32 != v33 && v31 >= *v32 )
      {
        ticks = Xtime_get_ticks();
        v35 = ticks / 600000000 % 60;
        if ( v35 >= 0x1E )
          v36 = 1 << (v35 - 30);
        else
          v36 = 0;
        v52 = *((_DWORD *)a2 + 25);
        v55 = v36;
        v51 = 1;
        v37 = *((_QWORD *)v4 + 62);
        v53 = ticks / 600000000 / 60;
        v54 = v35 < 0x1E ? 1 << v35 : 0;
        v38 = *((_QWORD *)v4 + 64);
        v50 = v44;
        v39 = (tip2::details *)std::lower_bound<tip2::details::EnrichedAggregateReport *,tip2::details::EnrichedAggregateReport,std::less<void>>(
                                 v37,
                                 v37 + 36 * v38,
                                 &v50);
        v41 = v39;
        if ( v39 == (tip2::details *)(*((_QWORD *)v4 + 62) + 36LL * *((_QWORD *)v4 + 64))
          || !tip2::details::IsEnrichedReportIdEqual(
                v39,
                (const struct tip2::details::EnrichedAggregateReport *)&v50,
                v40) )
        {
          tip2::vector_nothrow<tip2::details::EnrichedAggregateReport>::insert_impl<tip2::details::EnrichedAggregateReport const &>(
            (char *)v4 + 496,
            v41,
            &v50);
        }
        else
        {
          v42[4] += v51;
          v42[5] += v52;
          v42[7] |= v54;
          v42[8] |= v55;
        }
      }
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v58);
  return v9;
}

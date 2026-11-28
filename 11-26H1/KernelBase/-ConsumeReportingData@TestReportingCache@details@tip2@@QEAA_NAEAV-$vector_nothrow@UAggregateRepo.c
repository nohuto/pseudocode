/*
 * XREFs of ?ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV?$vector_nothrow@UAggregateReport@tip2@@@3@@Z @ 0x18012A3B0
 * Callers:
 *     ?SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x1800F5CCC (-SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 * Callees:
 *     ?lock_exclusive_if_not_shutting_down@details@tip2@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVsrwlock@4@@Z @ 0x1800E3960 (-lock_exclusive_if_not_shutting_down@details@tip2@@YA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E5F10 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ??$binary_search@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@std@@I@std@@YA_NV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@0@0AEBI@Z @ 0x1800FFB50 (--$binary_search@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@I@std@@@std@@@std@@I@std@@Y.c)
 *     ??$_Sort_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0_JU?$less@X@0@@Z @ 0x18010B6EC (--$_Sort_unchecked@PEAIU-$less@X@std@@@std@@YAXPEAI0_JU-$less@X@0@@Z.c)
 *     ?clear@?$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ @ 0x180121E78 (-clear@-$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ.c)
 *     ?ensure@?$vector_nothrow@UAggregateReport@tip2@@@tip2@@AEAA_NXZ @ 0x180127474 (-ensure@-$vector_nothrow@UAggregateReport@tip2@@@tip2@@AEAA_NXZ.c)
 *     ??$_Emplace_reallocate@AEBI@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@AEAAPEAIQEAIAEBI@Z @ 0x180174F40 (--$_Emplace_reallocate@AEBI@-$vector@IU-$allocator@I@details_abi@tip2@@@std@@AEAAPEAIQEAIAEBI@Z.c)
 *     ?reserve@?$vector_nothrow@UAggregateReport@tip2@@@tip2@@QEAA_N_K@Z @ 0x180178AE8 (-reserve@-$vector_nothrow@UAggregateReport@tip2@@@tip2@@QEAA_N_K@Z.c)
 */

char __fastcall tip2::details::TestReportingCache::ConsumeReportingData(__int64 a1, __int64 *a2)
{
  tip2::details::TestReportingCache *v2; // rbx
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rbp
  __int64 v7; // rdx
  __int64 v8; // rax
  void **v9; // r15
  char v10; // bp
  __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // r12
  unsigned __int64 v14; // r14
  _DWORD *v15; // rcx
  int v16; // esi
  _DWORD *v17; // rdx
  __int64 v18; // r9
  int *v19; // rdx
  __int64 v21; // [rsp+50h] [rbp+8h] BYREF
  _RTL_SRWLOCK *v22; // [rsp+60h] [rbp+18h] BYREF

  v21 = a1;
  v2 = tip2::details::g_ptestReportingCache;
  tip2::details::lock_exclusive_if_not_shutting_down(&v22, (_RTL_SRWLOCK *)tip2::details::g_ptestReportingCache + 1);
  if ( (unsigned __int8)tip2::vector_nothrow<tip2::AggregateReport>::reserve(a2, *((_QWORD *)v2 + 4)) )
  {
    v4 = *((_QWORD *)v2 + 2);
    v5 = 24LL * *((_QWORD *)v2 + 4);
    v6 = v5 + v4;
    if ( v5 )
    {
      do
      {
        if ( tip2::vector_nothrow<tip2::AggregateReport>::ensure((__int64)a2) )
        {
          v7 = 3 * a2[2];
          v8 = *a2;
          *(_OWORD *)(v8 + 8 * v7) = *(_OWORD *)v4;
          *(_QWORD *)(v8 + 8 * v7 + 16) = *(_QWORD *)(v4 + 16);
          ++a2[2];
        }
        v4 += 24LL;
      }
      while ( v4 != v6 );
    }
    fc::vector_nothrow<fc::change_sequence>::clear((__int64)v2 + 16);
    if ( v22 )
    {
      v9 = (void **)((char *)v2 + 40);
      v10 = 0;
      v11 = *a2;
      v12 = 24 * a2[2];
      v13 = v12 + *a2;
      if ( v12 )
      {
        v14 = (*((_QWORD *)v2 + 6) - *((_QWORD *)v2 + 5)) & 0xFFFFFFFFFFFFFFFCuLL;
        do
        {
          v15 = *v9;
          v16 = 16777619 * (*(_DWORD *)(v11 + 8) ^ *(_DWORD *)(v11 + 12));
          v17 = (char *)*v9 + v14;
          LODWORD(v21) = v16;
          if ( !std::binary_search<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<unsigned int>>>,unsigned int>(
                  v15,
                  v17,
                  &v21) )
          {
            v19 = (int *)*((_QWORD *)v2 + 6);
            if ( v19 == *((int **)v2 + 7) )
            {
              std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::_Emplace_reallocate<unsigned int const &>(
                (char *)v2 + 40,
                v19,
                &v21);
            }
            else
            {
              *v19 = v16;
              *((_QWORD *)v2 + 6) += 4LL;
            }
            v10 = 1;
          }
          v11 += 24LL;
        }
        while ( v11 != v13 );
        if ( v10 )
        {
          LOBYTE(v18) = 0;
          std::_Sort_unchecked<unsigned int *,std::less<void>>(
            *v9,
            *((_QWORD *)v2 + 6),
            (__int64)(*((_QWORD *)v2 + 6) - (_QWORD)*v9) >> 2,
            v18);
        }
      }
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v22);
    return 1;
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v22);
    return 0;
  }
}

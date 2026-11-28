/*
 * XREFs of ?UpdateDisallowList@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802F76B0
 * Callers:
 *     <none>
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800236CC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ??$insert@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@$0A@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@1@1@Z @ 0x18003B068 (--$insert@V-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@$.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800C2464 (--1-$vector@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$basic_string_vie.c)
 *     ?SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x18011343C (-SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV-$vector@U_GUID@@V-$allocator@U_GUID@@@.c)
 *     ??$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x18011367C (--$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z.c)
 *     ??$_Emplace_reallocate@AEAU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GUID@@QEAU2@AEAU2@@Z @ 0x180114548 (--$_Emplace_reallocate@AEAU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GU.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@1@@Z @ 0x180115000 (--$_Erase_head@V-$allocator@U-$_Tree_node@U_GUID@@PEAX@std@@@std@@@-$_Tree_val@U-$_Tree_simple_t.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?erase@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@2@0@Z @ 0x18016B3FC (-erase@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_va.c)
 *     ?GetThrottledProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x1801FB2A8 (-GetThrottledProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEBA-AV-$set@U_GUID@@ULessGuid@@V-.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::AgentETWConsumer::UpdateDisallowList(
        Microsoft::Diagnostics::AgentETWConsumer *this)
{
  __int128 v2; // xmm0
  __int128 *v3; // r10
  __int128 *v4; // rcx
  __int64 *v5; // rax
  __int64 v6; // r9
  _QWORD *v7; // rax
  _QWORD *v8; // r9
  _QWORD *v9; // r8
  __int64 v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  void *v13; // r8
  __int128 *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  const char *v17; // r9
  __int64 *v18[2]; // [rsp+30h] [rbp-58h] BYREF
  __int128 v19; // [rsp+40h] [rbp-48h] BYREF
  __int128 *v20; // [rsp+50h] [rbp-38h]
  _BYTE v21[16]; // [rsp+58h] [rbp-30h] BYREF
  __int128 v22; // [rsp+68h] [rbp-20h] BYREF
  __int128 *v23; // [rsp+78h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 *v25; // [rsp+90h] [rbp+8h] BYREF

  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v21, (__int64)this + 1120);
    v22 = 0LL;
    v4 = 0LL;
    v23 = 0LL;
    v5 = (__int64 *)**((_QWORD **)this + 154);
    v25 = v5;
    v3 = (__int128 *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
    while ( !*((_BYTE *)v5 + 25) )
    {
      v2 = *(_OWORD *)((char *)v5 + 28);
      v19 = v2;
      if ( v3 == v4 )
      {
        std::vector<_GUID>::_Emplace_reallocate<_GUID &>((void **)&v22, (__int64)v3, &v19);
      }
      else
      {
        *v3 = v2;
        *((_QWORD *)&v22 + 1) += 16LL;
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>,std::_Iterator_base0>::operator++(&v25);
      v4 = v23;
      v5 = v25;
    }
    Microsoft::Diagnostics::ThrottleMonitor::GetThrottledProviders((__int64)this + 1360, (__int64 *)v18);
    std::vector<_GUID>::insert<std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>>,0>(
      &v22,
      &v25,
      *((__int64 *)&v22 + 1),
      *(__int64 **)v18[0],
      v18[0]);
    LOBYTE(v6) = (_BYTE)v25;
    std::_Sort_unchecked<_GUID *,LessGuid>(
      (void *)v22,
      *((__int64 *)&v22 + 1),
      (__int64)(*((_QWORD *)&v22 + 1) - v22) >> 4,
      v6);
    v8 = (_QWORD *)*((_QWORD *)&v22 + 1);
    v7 = (_QWORD *)v22;
    if ( (_QWORD)v22 != *((_QWORD *)&v22 + 1) )
    {
      while ( 1 )
      {
        v9 = v7;
        v7 += 2;
        if ( v7 == *((_QWORD **)&v22 + 1) )
          break;
        v10 = *v9 - *v7;
        if ( *v9 == *v7 )
          v10 = v9[1] - v7[1];
        if ( !v10 )
        {
          v11 = v7 + 2;
          if ( v11 != *((_QWORD **)&v22 + 1) )
          {
            do
            {
              v12 = *v9 - *v11;
              if ( *v9 == *v11 )
                v12 = v9[1] - v11[1];
              if ( v12 )
              {
                v9 += 2;
                *(_OWORD *)v9 = *(_OWORD *)v11;
              }
              v11 += 2;
            }
            while ( v11 != v8 );
            v8 = (_QWORD *)*((_QWORD *)&v22 + 1);
          }
          v13 = v9 + 2;
          goto LABEL_21;
        }
      }
    }
    v13 = (void *)*((_QWORD *)&v22 + 1);
LABEL_21:
    std::vector<_GUID>::erase((__int64)&v22, &v25, v13, v8);
    v14 = v23;
    v23 = 0LL;
    v15 = *((_QWORD *)&v22 + 1);
    v16 = v22;
    v22 = 0uLL;
    *(_QWORD *)&v19 = v16;
    *((_QWORD *)&v19 + 1) = v15;
    v20 = v14;
    Microsoft::Diagnostics::EtwSession::SetDisallowList(
      (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 280),
      (__int64)&v19);
    std::_Tree_val<std::_Tree_simple_types<_GUID>>::_Erase_head<std::allocator<std::_Tree_node<_GUID,void *>>>(
      v18,
      (__int64)v18);
    std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64 *)&v22);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v21);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x392,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
      v17);
  }
}

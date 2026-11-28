/*
 * XREFs of ?UpdateDisallowList@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802D7380
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_Tree@V?$_Tmap_traits@_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA@XZ @ 0x1800371D0 (--1-$_Tree@V-$_Tmap_traits@_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@U-$less@_K@std@@V.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18003C5F8 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@U_Ite.c)
 *     ??$insert@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@$0A@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@1@1@Z @ 0x18003C9A8 (--$insert@V-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@$.c)
 *     ??1?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAA@XZ @ 0x180078584 (--1-$vector@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$basic_string_vie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180133DF8 (-SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV-$vector@U_GUID@@V-$allocator@U_GUID@@@.c)
 *     ?erase@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@2@0@Z @ 0x180133F98 (-erase@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_va.c)
 *     ??$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x180133FFC (--$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z.c)
 *     ?GetThrottledProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x18017D4C0 (-GetThrottledProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEBA-AV-$set@U_GUID@@ULessGuid@@V-.c)
 *     ??$_Emplace_back_with_unused_capacity@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@AEAAAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@$$QEAV21@@Z @ 0x18018F388 (--$_Emplace_back_with_unused_capacity@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vec.c)
 *     ??$_Emplace_reallocate@AEAU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GUID@@QEAU2@AEAU2@@Z @ 0x1801D3EE0 (--$_Emplace_reallocate@AEAU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GU.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::AgentETWConsumer::UpdateDisallowList(
        Microsoft::Diagnostics::AgentETWConsumer *this)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // r9
  _QWORD *v5; // rax
  char *v6; // r9
  _QWORD *v7; // r8
  __int64 v8; // rcx
  char *v9; // rax
  __int64 v10; // rcx
  char *v11; // r8
  __int64 v12; // r8
  __int128 v13; // rax
  __int64 v14; // r9
  const char *v15; // r9
  __int128 v16; // [rsp+30h] [rbp-58h] BYREF
  __int64 v17; // [rsp+40h] [rbp-48h]
  _QWORD *v18[2]; // [rsp+48h] [rbp-40h] BYREF
  _BYTE v19[16]; // [rsp+58h] [rbp-30h] BYREF
  __int128 v20; // [rsp+68h] [rbp-20h] BYREF
  __int64 v21; // [rsp+78h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v23; // [rsp+90h] [rbp+8h] BYREF

  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v19,
      (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1064));
    v20 = 0LL;
    v2 = 0LL;
    v21 = 0LL;
    v3 = **((_QWORD **)this + 141);
    v23 = v3;
    while ( !*(_BYTE *)(v3 + 25) )
    {
      v16 = *(_OWORD *)(v3 + 28);
      if ( *((_QWORD *)&v20 + 1) == v2 )
        std::vector<_GUID>::_Emplace_reallocate<_GUID &>((const void **)&v20, *((_BYTE **)&v20 + 1), &v16);
      else
        std::vector<std::wstring_view>::_Emplace_back_with_unused_capacity<std::wstring_view>(
          (__int64)&v20,
          (__int64)&v16);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>::operator++(&v23);
      v2 = v21;
      v3 = v23;
    }
    Microsoft::Diagnostics::ThrottleMonitor::GetThrottledProviders((__int64)this + 1256, (__int64)v18);
    std::vector<_GUID>::insert<std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>>,0>(
      &v20,
      &v23,
      *((__int64 *)&v20 + 1),
      *(_QWORD **)v18[0],
      v18[0]);
    LOBYTE(v4) = v23;
    std::_Sort_unchecked<_GUID *,LessGuid>(
      (void *)v20,
      *((__int64 *)&v20 + 1),
      (__int64)(*((_QWORD *)&v20 + 1) - v20) >> 4,
      v4);
    v6 = (char *)*((_QWORD *)&v20 + 1);
    v5 = (_QWORD *)v20;
    if ( (_QWORD)v20 != *((_QWORD *)&v20 + 1) )
    {
      while ( 1 )
      {
        v7 = v5;
        v5 += 2;
        if ( v5 == *((_QWORD **)&v20 + 1) )
          break;
        v8 = *v7 - *v5;
        if ( *v7 == *v5 )
          v8 = v7[1] - v5[1];
        if ( !v8 )
        {
          v9 = (char *)(v5 + 2);
          if ( v9 != *((char **)&v20 + 1) )
          {
            do
            {
              v10 = *v7 - *(_QWORD *)v9;
              if ( *v7 == *(_QWORD *)v9 )
                v10 = v7[1] - *((_QWORD *)v9 + 1);
              if ( v10 )
              {
                v7 += 2;
                *(_OWORD *)v7 = *(_OWORD *)v9;
              }
              v9 += 16;
            }
            while ( v9 != v6 );
            v6 = (char *)*((_QWORD *)&v20 + 1);
          }
          v11 = (char *)(v7 + 2);
          goto LABEL_21;
        }
      }
    }
    v11 = (char *)*((_QWORD *)&v20 + 1);
LABEL_21:
    std::vector<_GUID>::erase((__int64)&v20, &v23, v11, v6);
    v12 = v21;
    v21 = 0LL;
    v13 = v20;
    v20 = 0uLL;
    v16 = v13;
    v17 = v12;
    Microsoft::Diagnostics::EtwSession::SetDisallowList((TRACEHANDLE *)this + 29, &v16, v12, v14);
    std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::EnumDetails::SqlParseState,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>>,0>>::~_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::EnumDetails::SqlParseState,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>>,0>>(v18);
    std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64)&v20);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v19);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x395,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
      v15);
  }
}

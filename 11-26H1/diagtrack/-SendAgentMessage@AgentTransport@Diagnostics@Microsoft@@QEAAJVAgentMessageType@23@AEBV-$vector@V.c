/*
 * XREFs of ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@_J@Z @ 0x1801F6D9C
 * Callers:
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801F6D24 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 *     ?SendAgentMessage@Agent@Diagnostics@Microsoft@@UEAAJAEAVAgentTransport@23@VAgentMessageType@23@AEBV?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@_J@Z @ 0x18026E290 (-SendAgentMessage@Agent@Diagnostics@Microsoft@@UEAAJAEAVAgentTransport@23@VAgentMessageType@23@A.c)
 *     ?SendAgentMessage@IAgentIoReceiver@Diagnostics@Microsoft@@UEAAJAEAVAgentTransport@23@VAgentMessageType@23@AEBV?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@_J@Z @ 0x18029ADB0 (-SendAgentMessage@IAgentIoReceiver@Diagnostics@Microsoft@@UEAAJAEAVAgentTransport@23@VAgentMessa.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ?Send@AgentTransport@Diagnostics@Microsoft@@AEAAJV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_J@Z @ 0x1800C47C4 (-Send@AgentTransport@Diagnostics@Microsoft@@AEAAJV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_J@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Emplace@AEB_JH@?$_Tree@V?$_Tmap_traits@_JKU?$less@_J@std@@V?$allocator@U?$pair@$$CB_JK@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_JK@std@@PEAX@std@@_N@1@AEB_J$$QEAH@Z @ 0x18029B738 (--$_Emplace@AEB_JH@-$_Tree@V-$_Tmap_traits@_JKU-$less@_J@std@@V-$allocator@U-$pair@$$CB_JK@std@@.c)
 *     ??$_Find_lower_bound@_J@?$_Tree@V?$_Tmap_traits@_JKU?$less@_J@std@@V?$allocator@U?$pair@$$CB_JK@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CB_JK@std@@PEAX@std@@@1@AEB_J@Z @ 0x18029B84C (--$_Find_lower_bound@_J@-$_Tree@V-$_Tmap_traits@_JKU-$less@_J@std@@V-$allocator@U-$pair@$$CB_JK@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@_JKU?$less@_J@std@@V?$allocator@U?$pair@$$CB_JK@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JK@std@@@std@@@std@@@2@AEB_J@Z @ 0x18029CDC0 (-find@-$_Tree@V-$_Tmap_traits@_JKU-$less@_J@std@@V-$allocator@U-$pair@$$CB_JK@std@@@2@$0A@@std@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Microsoft::Diagnostics::AgentTransport::SendAgentMessage(__int64 *a1, __int64 a2, __int128 **a3, ...)
{
  __int64 v3; // rbx
  _QWORD **v6; // r8
  char v7; // r10
  __int64 v8; // rcx
  int v10; // ecx
  _QWORD *i; // rax
  int v12; // eax
  unsigned int v13; // edi
  const char *v14; // r9
  __int128 *v15; // rdi
  __int128 *v16; // r15
  int v17; // esi
  __int64 v18; // [rsp+20h] [rbp-40h] BYREF
  __int128 v19; // [rsp+30h] [rbp-30h] BYREF
  __int64 v20; // [rsp+40h] [rbp-20h]
  _BYTE v21[16]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  int v23; // [rsp+90h] [rbp+30h] BYREF
  __int64 v24; // [rsp+A8h] [rbp+48h] BYREF
  va_list va; // [rsp+A8h] [rbp+48h]
  va_list va1; // [rsp+B0h] [rbp+50h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v24 = va_arg(va1, _QWORD);
  v3 = v24;
  if ( std::_Atomic_storage<bool,1>::load((__int64)(a1 + 31)) )
  {
    if ( (unsigned int)dword_1804793B8 > 4 )
    {
      if ( tlgKeywordOn((__int64)&dword_1804793B8, 0x8000LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          v8,
          byte_180410D57);
    }
    return 2277838891LL;
  }
  else
  {
    v10 = 0;
    for ( i = *v6; i != v6[1]; i += 2 )
    {
      if ( !*i )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x26C,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
          (const char *)0x80070057LL);
        return 2147942487LL;
      }
      v10 += *(_DWORD *)i;
    }
    LOBYTE(v18) = 1;
    BYTE1(v18) = v7;
    HIDWORD(v18) = v10;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v21, (__int64)(a1 + 14));
    *(_QWORD *)&v19 = 8LL;
    *((_QWORD *)&v19 + 1) = &v18;
    v12 = Microsoft::Diagnostics::AgentTransport::Send(a1, (const void **)&v19, v3);
    v13 = v12;
    if ( v12 >= 0 )
    {
      if ( v3 != -1 )
      {
        if ( *(_QWORD *)std::_Tree<std::_Tmap_traits<__int64,unsigned long,std::less<__int64>,std::allocator<std::pair<__int64 const,unsigned long>>,0>>::find(
                          a1 + 24,
                          &v23,
                          (__int64 *)va) != a1[24] )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x287,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
            v14);
        v23 = 1;
        std::_Tree<std::_Tmap_traits<__int64,unsigned long,std::less<__int64>,std::allocator<std::pair<__int64 const,unsigned long>>,0>>::_Emplace<__int64 const &,int>(
          a1 + 24,
          &v19,
          (__int64 *)va,
          &v23,
          v18);
        v3 = v24;
      }
      v15 = *a3;
      v16 = a3[1];
      while ( v15 != v16 )
      {
        v19 = *v15;
        v17 = Microsoft::Diagnostics::AgentTransport::Send(a1, (const void **)&v19, v3);
        if ( v17 < 0 )
          goto LABEL_26;
        if ( v3 != -1 )
        {
          std::_Tree<std::_Tmap_traits<__int64,unsigned long,std::less<__int64>,std::allocator<std::pair<__int64 const,unsigned long>>,0>>::_Find_lower_bound<__int64>(
            a1 + 24,
            &v19,
            (__int64 *)va);
          if ( *(_BYTE *)(v20 + 25) || v3 < *(_QWORD *)(v20 + 32) )
          {
            std::_Xout_of_range("invalid map<K, T> key");
            __debugbreak();
LABEL_26:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x28E,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
              (const char *)(unsigned int)v17);
            v13 = v17;
            goto LABEL_27;
          }
          ++*(_DWORD *)(v20 + 40);
        }
        ++v15;
      }
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v21);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27B,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
        (const char *)(unsigned int)v12);
LABEL_27:
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v21);
      return v13;
    }
  }
}

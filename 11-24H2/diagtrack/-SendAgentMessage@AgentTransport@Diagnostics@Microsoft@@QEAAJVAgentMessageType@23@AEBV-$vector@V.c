/*
 * XREFs of ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@_J@Z @ 0x180191158
 * Callers:
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801910E4 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 *     ?SendAgentMessage@Agent@Diagnostics@Microsoft@@UEAAJAEAVAgentTransport@23@VAgentMessageType@23@AEBV?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@_J@Z @ 0x180225170 (-SendAgentMessage@Agent@Diagnostics@Microsoft@@UEAAJAEAVAgentTransport@23@VAgentMessageType@23@A.c)
 *     ?SendAgentMessage@IAgentIoReceiver@Diagnostics@Microsoft@@UEAAJAEAVAgentTransport@23@VAgentMessageType@23@AEBV?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@_J@Z @ 0x180259B60 (-SendAgentMessage@IAgentIoReceiver@Diagnostics@Microsoft@@UEAAJAEAVAgentTransport@23@VAgentMessa.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Send@AgentTransport@Diagnostics@Microsoft@@AEAAJV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_J@Z @ 0x18006D7A0 (-Send@AgentTransport@Diagnostics@Microsoft@@AEAAJV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_J@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Emplace@AEB_JH@?$_Tree@V?$_Tmap_traits@_JKU?$less@_J@std@@V?$allocator@U?$pair@$$CB_JK@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_JK@std@@PEAX@std@@_N@1@AEB_J$$QEAH@Z @ 0x18025A4D8 (--$_Emplace@AEB_JH@-$_Tree@V-$_Tmap_traits@_JKU-$less@_J@std@@V-$allocator@U-$pair@$$CB_JK@std@@.c)
 *     ??$_Find_lower_bound@_J@?$_Tree@V?$_Tmap_traits@_JKU?$less@_J@std@@V?$allocator@U?$pair@$$CB_JK@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CB_JK@std@@PEAX@std@@@1@AEB_J@Z @ 0x18025A5E8 (--$_Find_lower_bound@_J@-$_Tree@V-$_Tmap_traits@_JKU-$less@_J@std@@V-$allocator@U-$pair@$$CB_JK@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@_JKU?$less@_J@std@@V?$allocator@U?$pair@$$CB_JK@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JK@std@@@std@@@std@@@2@AEB_J@Z @ 0x18025BDB4 (-find@-$_Tree@V-$_Tmap_traits@_JKU-$less@_J@std@@V-$allocator@U-$pair@$$CB_JK@std@@@2@$0A@@std@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Microsoft::Diagnostics::AgentTransport::SendAgentMessage(__int64 a1, char a2, __int128 **a3, ...)
{
  __int64 v5; // rcx
  int v7; // ecx
  __int128 *i; // rax
  unsigned int v9; // ebx
  __int64 v10; // rdi
  int v11; // eax
  const char *v12; // r9
  __int128 *v13; // rbx
  __int128 *v14; // r15
  int v15; // esi
  __int64 v16; // [rsp+20h] [rbp-50h] BYREF
  __int128 v17; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v18[16]; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v19[16]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v20; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  int v22; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v23; // [rsp+B8h] [rbp+48h] BYREF
  va_list va; // [rsp+B8h] [rbp+48h]
  va_list va1; // [rsp+C0h] [rbp+50h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v23 = va_arg(va1, _QWORD);
  if ( *(_BYTE *)(a1 + 152) )
  {
    if ( (unsigned int)dword_180466348 > 4 )
    {
      if ( tlgKeywordOn((__int64)&dword_180466348, 0x8000LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          v5,
          byte_1804012B4);
    }
    return 2277838891LL;
  }
  else
  {
    v7 = 0;
    for ( i = *a3; i != a3[1]; ++i )
    {
      if ( !*(_QWORD *)i )
      {
        v9 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x26E,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
          (const char *)0x80070057LL);
        return v9;
      }
      v7 += *(_DWORD *)i;
    }
    LOBYTE(v16) = 1;
    BYTE1(v16) = a2;
    HIDWORD(v16) = v7;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v18,
      (std::_Mutex_base *)(a1 + 64));
    *(_QWORD *)&v17 = 8LL;
    *((_QWORD *)&v17 + 1) = &v16;
    v10 = v23;
    v11 = Microsoft::Diagnostics::AgentTransport::Send((__int64 *)a1, (__int64)&v17, v23);
    v9 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27D,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
        (const char *)(unsigned int)v11);
LABEL_28:
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v18);
      return v9;
    }
    if ( v10 != -1 )
    {
      if ( *(_QWORD *)std::_Tree<std::_Tmap_traits<__int64,unsigned long,std::less<__int64>,std::allocator<std::pair<__int64 const,unsigned long>>,0>>::find(
                        a1 + 96,
                        &v22,
                        (__int64 *)va) != *(_QWORD *)(a1 + 96) )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x289,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
          v12);
      v22 = 1;
      std::_Tree<std::_Tmap_traits<__int64,unsigned long,std::less<__int64>,std::allocator<std::pair<__int64 const,unsigned long>>,0>>::_Emplace<__int64 const &,int>(
        a1 + 96,
        v19,
        (__int64 *)va,
        &v22,
        v16);
      v10 = v23;
    }
    v13 = *a3;
    v14 = a3[1];
    while ( v13 != v14 )
    {
      v17 = *v13;
      v15 = Microsoft::Diagnostics::AgentTransport::Send((__int64 *)a1, (__int64)&v17, v10);
      if ( v15 < 0 )
        goto LABEL_27;
      if ( v10 != -1 )
      {
        std::_Tree<std::_Tmap_traits<__int64,unsigned long,std::less<__int64>,std::allocator<std::pair<__int64 const,unsigned long>>,0>>::_Find_lower_bound<__int64>(
          a1 + 96,
          v19,
          (__int64 *)va);
        if ( *(_BYTE *)(v20 + 25) || v10 < *(_QWORD *)(v20 + 32) )
        {
          std::_Xout_of_range("invalid map<K, T> key");
          __debugbreak();
LABEL_27:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x290,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
            (const char *)(unsigned int)v15);
          v9 = v15;
          goto LABEL_28;
        }
        ++*(_DWORD *)(v20 + 40);
      }
      ++v13;
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v18);
    return 0LL;
  }
}

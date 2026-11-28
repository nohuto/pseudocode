/*
 * XREFs of ?Fire@TraceSessionUsage@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002DCEC
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002BF3C (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003B954 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180060EAC (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@_K1@Z @ 0x180125468 (-LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV-$map@V-$basic_string@_WU-$char_.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x180126450 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_180126450.c)
 *     ?UpdateTraceSessionDetails@TraceSessionUsage@Diagnostics@Microsoft@@QEAAJAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x180126870 (-UpdateTraceSessionDetails@TraceSessionUsage@Diagnostics@Microsoft@@QEAAJAEAV-$map@V-$basic_stri.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceSessionUsage::Fire(Microsoft::Diagnostics::TraceSessionUsage *this)
{
  unsigned __int64 v2; // rsi
  unsigned __int64 FileTimeAsULL; // r14
  unsigned int v4; // ecx
  char v5; // bl
  __int64 v6; // rax
  __int64 v7; // rcx
  char *v8; // rsi
  _QWORD *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rcx
  const char *v12; // r9
  __int128 v13; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
  FileTimeAsULL = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
  v4 = *((_DWORD *)this + 4);
  if ( v4 )
  {
    if ( v4 % 0xD == 1 )
    {
      v5 = 1;
    }
    else
    {
      if ( v4 % 0xD )
      {
        *((_DWORD *)this + 4) = v4 + 1;
        return;
      }
      v5 = 2;
    }
  }
  else
  {
    v5 = 0;
  }
  try
  {
    v13 = 0LL;
    v6 = std::_Allocate<16,std::_Default_allocate_traits>(96LL);
    *(_QWORD *)v6 = v6;
    *(_QWORD *)(v6 + 8) = v6;
    *(_QWORD *)(v6 + 16) = v6;
    *(_WORD *)(v6 + 24) = 257;
    *(_QWORD *)&v13 = v6;
    if ( (int)Microsoft::Diagnostics::TraceSessionUsage::UpdateTraceSessionDetails(v7, &v13) >= 0
      && (!v5
       || (int)Microsoft::Diagnostics::TraceSessionUsage::LogSynthetic(
                 this,
                 &v13,
                 *(_QWORD *)this,
                 (v2 - *((_QWORD *)this + 1)) / 0xEA60) >= 0) )
    {
      *((_QWORD *)this + 1) = v2;
      v8 = (char *)this + 24;
      *(_QWORD *)this = FileTimeAsULL;
      if ( (__int128 *)((char *)this + 24) != &v13 )
      {
        v9 = *(_QWORD **)v8;
        std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>,void *>>>(
          (char *)this + 24,
          (char *)this + 24,
          *(_QWORD *)(*(_QWORD *)v8 + 8LL));
        v9[1] = v9;
        *v9 = v9;
        v9[2] = v9;
        *((_QWORD *)this + 4) = 0LL;
        v10 = v13;
        *(_QWORD *)&v13 = *(_QWORD *)v8;
        *(_QWORD *)v8 = v10;
        v11 = *((_QWORD *)this + 4);
        *((_QWORD *)this + 4) = *((_QWORD *)&v13 + 1);
        *((_QWORD *)&v13 + 1) = v11;
      }
      ++*((_DWORD *)this + 4);
    }
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>,void *>>>(
      &v13,
      &v13,
      *(_QWORD *)(v13 + 8));
    std::_Deallocate<16>(v13, 96LL);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x34,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\tracesessionusage.cpp",
      v12);
  }
}

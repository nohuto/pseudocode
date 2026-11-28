/*
 * XREFs of ?Fire@TraceSessionUsage@Diagnostics@Microsoft@@QEAAXXZ @ 0x18030EF2C
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800FAB8C (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180023FF0 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800AD024 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@_K1@Z @ 0x1800CF7E4 (-LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV-$map@V-$basic_string@_WU-$char_.c)
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180126A98 (--1-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UTra.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x180126AC8 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_180126AC8.c)
 *     ??0?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@std@@@2@@std@@QEAA@XZ @ 0x1801318BC (--0-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$basic_string@DU-$ch.c)
 *     ?UpdateTraceSessionDetails@TraceSessionUsage@Diagnostics@Microsoft@@QEAAJAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x18030F07C (-UpdateTraceSessionDetails@TraceSessionUsage@Diagnostics@Microsoft@@QEAAJAEAV-$map@V-$basic_stri.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceSessionUsage::Fire(Microsoft::Diagnostics::TraceSessionUsage *this)
{
  ULONGLONG v2; // rsi
  _FILETIME FileTimeAsULL; // r14
  unsigned int v4; // ecx
  char v5; // bl
  __int64 v6; // rcx
  char *v7; // rsi
  _QWORD *v8; // rbx
  __int64 *v9; // rax
  __int64 v10; // rcx
  const char *v11; // r9
  __int64 *v12; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13; // [rsp+28h] [rbp-10h]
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
    std::map<std::wstring,std::string,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::string>>>::map<std::wstring,std::string,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::string>>>(&v12);
    if ( (int)Microsoft::Diagnostics::TraceSessionUsage::UpdateTraceSessionDetails(v6, &v12) >= 0
      && (!v5
       || (int)Microsoft::Diagnostics::TraceSessionUsage::LogSynthetic(
                 (__int64)this,
                 &v12,
                 *(_QWORD *)this,
                 (v2 - *((_QWORD *)this + 1)) / 0xEA60) >= 0) )
    {
      *((_QWORD *)this + 1) = v2;
      v7 = (char *)this + 24;
      *(_FILETIME *)this = FileTimeAsULL;
      if ( (__int64 **)((char *)this + 24) != &v12 )
      {
        v8 = *(_QWORD **)v7;
        std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>,void *>>>(
          (__int64)this + 24,
          (__int64)this + 24,
          *(char **)(*(_QWORD *)v7 + 8LL));
        v8[1] = v8;
        *v8 = v8;
        v8[2] = v8;
        *((_QWORD *)this + 4) = 0LL;
        v9 = v12;
        v12 = *(__int64 **)v7;
        *(_QWORD *)v7 = v9;
        v10 = *((_QWORD *)this + 4);
        *((_QWORD *)this + 4) = v13;
        v13 = v10;
      }
      ++*((_DWORD *)this + 4);
    }
    std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::TraceSessionDetails,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::TraceSessionDetails,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>,0>>((char **)&v12);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x34,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\tracesessionusage.cpp",
      v11);
  }
}

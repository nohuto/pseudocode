/*
 * XREFs of ?AddEventToSlidingWindow@ReentrancyMonitor@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800D8D38
 * Callers:
 *     ?AddTrigger@ReentrancyMonitor@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800D86D4 (-AddTrigger@ReentrancyMonitor@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180057C0C (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800AD024 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@1@@Z @ 0x1800B7B94 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_1800B7B94.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x1800D00BC (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ?ResetSlidingWindowState@ReentrancyMonitor@Diagnostics@Microsoft@@AEAAX_K@Z @ 0x1800D9078 (-ResetSlidingWindowState@ReentrancyMonitor@Diagnostics@Microsoft@@AEAAX_K@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017B924 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KUCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180183FF4 (--$_Try_emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$_ea_180183FF4.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ReentrancyMonitor::AddEventToSlidingWindow(
        Microsoft::Diagnostics::ReentrancyMonitor *this,
        __int128 *a2)
{
  unsigned __int128 v4; // rax
  unsigned __int64 v5; // rsi
  unsigned __int64 *v6; // r13
  unsigned __int64 v7; // r14
  char *v8; // rbx
  __int64 v9; // rax
  __int64 result; // rax
  __int64 v11; // rcx
  unsigned int i; // r12d
  __int64 v13; // rdi
  _QWORD *v14; // rdi
  _QWORD *v15; // rbx
  int v16; // eax
  __m128i v17; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v18; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+58h] [rbp-A8h] BYREF
  const void **v20; // [rsp+60h] [rbp-A0h]
  __int128 v21; // [rsp+68h] [rbp-98h] BYREF
  __int128 v22; // [rsp+78h] [rbp-88h]
  int v23[282]; // [rsp+90h] [rbp-70h] BYREF
  int v24[14]; // [rsp+4F8h] [rbp+3F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+578h] [rbp+478h]

  v20 = (const void **)a2;
  v4 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() * (unsigned __int128)0x346DC5D63886594BuLL;
  v5 = *((_QWORD *)&v4 + 1) >> 11;
  v18 = *((_QWORD *)&v4 + 1) >> 11;
  v6 = (unsigned __int64 *)((char *)this + 32);
  if ( !*((_QWORD *)this + 4) )
  {
LABEL_8:
    *((_QWORD *)this + 5) = v5;
    goto LABEL_5;
  }
  if ( *v6 > v5 )
  {
    Microsoft::Diagnostics::ReentrancyMonitor::ResetSlidingWindowState(this, *((_QWORD *)&v4 + 1) >> 11);
    v17.m128i_i64[0] = (__int64)L"ReentrancyMonitor_TimeStampInversion_0";
    v17.m128i_i64[1] = 38LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v23,
      (__int128 *)v17.m128i_i8,
      0x1000000LL,
      0x800000000000LL,
      1,
      0,
      1);
    v17.m128i_i64[0] = (__int64)L"EventName";
    v17.m128i_i64[1] = 9LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((__int64)v23, (__int64)v24, &v17, a2);
    v17.m128i_i64[0] = (__int64)L"LastEventMillis";
    v17.m128i_i64[1] = 15LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v23,
      (__int64)v24,
      &v17,
      (char *)this + 32);
    v17.m128i_i64[0] = (__int64)L"CurrentTimeMillis";
    v17.m128i_i64[1] = 17LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v23, (__int64)v24, &v17, &v18);
    v17 = 0LL;
    Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
      &v19,
      (unsigned __int64)&v17);
    v16 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v23);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x98,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\reentrancymonitor.cpp",
        (const char *)(unsigned int)v16);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v23);
    v5 = v18;
  }
  else
  {
    v7 = (v5 - *((_QWORD *)this + 5)) / 0x3E8;
    if ( v5 - *v6 < 0x1388 )
    {
      if ( !v7 )
        goto LABEL_5;
      for ( i = 0; i < v7; ++i )
      {
        v13 = (*((_DWORD *)this + 12) + 1) % 5u;
        *((_DWORD *)this + 12) = v13;
        v14 = (_QWORD *)((char *)this + 16 * v13 + 240);
        v15 = (_QWORD *)*v14;
        std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
          (__int64)v14,
          (__int64)v14,
          *(__int64 **)(*v14 + 8LL));
        v15[1] = v15;
        *v15 = v15;
        v15[2] = v15;
        v14[1] = 0LL;
      }
      v6 = (unsigned __int64 *)((char *)this + 32);
      goto LABEL_8;
    }
    Microsoft::Diagnostics::ReentrancyMonitor::ResetSlidingWindowState(this, v5);
  }
LABEL_5:
  *v6 = v5;
  v8 = (char *)this + 16 * *((unsigned int *)this + 12) + 240;
  v21 = 0LL;
  v22 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v21, *v20, _mm_srli_si128(*(__m128i *)v20, 8).m128i_u64[0]);
  v9 = std::map<std::wstring,unsigned long,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,unsigned long>>>::_Try_emplace<std::wstring,>(
         v8,
         &v17,
         &v21);
  ++*(_DWORD *)(*(_QWORD *)v9 + 64LL);
  result = std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v21);
  if ( (_BYTE)result )
    return std::wstring::_Deallocate_for_capacity(v11, v21, *((_QWORD *)&v22 + 1));
  return result;
}

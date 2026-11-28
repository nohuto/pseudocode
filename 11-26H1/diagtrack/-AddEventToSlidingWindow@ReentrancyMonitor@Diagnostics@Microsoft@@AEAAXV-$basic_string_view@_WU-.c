/*
 * XREFs of ?AddEventToSlidingWindow@ReentrancyMonitor@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801597F0
 * Callers:
 *     ?AddTrigger@ReentrancyMonitor@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015949C (-AddTrigger@ReentrancyMonitor@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18004018C (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180044298 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180060EAC (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?ResetSlidingWindowState@ReentrancyMonitor@Diagnostics@Microsoft@@AEAAX_K@Z @ 0x180117474 (-ResetSlidingWindowState@ReentrancyMonitor@Diagnostics@Microsoft@@AEAAX_K@Z.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@1@@Z @ 0x1801175CC (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_1801175CC.c)
 *     ?Insert@ReentrancyInfo@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180159AB0 (-Insert@ReentrancyInfo@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_W@std@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ReentrancyMonitor::AddEventToSlidingWindow(
        Microsoft::Diagnostics::ReentrancyMonitor *this,
        __int64 a2)
{
  __int128 *v2; // rbx
  unsigned __int128 v4; // rax
  unsigned __int64 v5; // rsi
  unsigned __int64 *v6; // r13
  unsigned __int64 v7; // r14
  unsigned int i; // r12d
  __int64 v10; // rdi
  char *v11; // rcx
  _QWORD *v12; // rbx
  _DWORD *v13; // rax
  int v14; // eax
  __m128i v15; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v17; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v18[1128]; // [rsp+70h] [rbp-90h] BYREF
  __m128i v19[3]; // [rsp+4D8h] [rbp+3D8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+558h] [rbp+458h]

  v2 = (__int128 *)a2;
  v15.m128i_i64[0] = a2;
  v4 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() * (unsigned __int128)0x346DC5D63886594BuLL;
  v5 = *((_QWORD *)&v4 + 1) >> 11;
  v16 = *((_QWORD *)&v4 + 1) >> 11;
  v6 = (unsigned __int64 *)((char *)this + 80);
  if ( !*((_QWORD *)this + 10) )
    goto LABEL_6;
  if ( *v6 > v5 )
  {
    Microsoft::Diagnostics::ReentrancyMonitor::ResetSlidingWindowState(this, *((_QWORD *)&v4 + 1) >> 11);
    v15.m128i_i64[0] = (__int64)L"ReentrancyMonitor_TimeStampInversion_0";
    v15.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ReentrancyMonitor_TimeStampInversion_0");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v18,
      (__int64)&v15,
      0x1000000LL,
      0x800000000000LL,
      1,
      0,
      1);
    v15.m128i_i64[0] = (__int64)L"EventName";
    v15.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"EventName");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
      (__int64)v18,
      (__int128 *)v19[0].m128i_i8,
      &v15,
      v2);
    v15.m128i_i64[0] = (__int64)L"LastEventMillis";
    v15.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"LastEventMillis");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (__int64)v18,
      v19,
      &v15,
      (__int64)this + 80);
    v15.m128i_i64[0] = (__int64)L"CurrentTimeMillis";
    v15.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"CurrentTimeMillis");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v18, v19, &v15, (__int64)&v16);
    v17 = 0LL;
    v13 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            &v15,
            (__int64)&v17);
    v14 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v18,
            *v13);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x98,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\reentrancymonitor.cpp",
        (const char *)(unsigned int)v14);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v18);
    v5 = v16;
    goto LABEL_5;
  }
  v7 = (v5 - *((_QWORD *)this + 11)) / 0x3E8;
  if ( v5 - *v6 >= 0x1388 )
  {
    Microsoft::Diagnostics::ReentrancyMonitor::ResetSlidingWindowState(this, v5);
    goto LABEL_5;
  }
  if ( v7 )
  {
    for ( i = 0; i < v7; ++i )
    {
      v10 = (*((_DWORD *)this + 24) + 1) % 5u;
      *((_DWORD *)this + 24) = v10;
      v11 = (char *)this + 16 * v10 + 336;
      v12 = *(_QWORD **)v11;
      std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
        (__int64)v11,
        (__int64)v11,
        *(__int64 **)(*(_QWORD *)v11 + 8LL));
      v12[1] = v12;
      *v12 = v12;
      v12[2] = v12;
      *((_QWORD *)this + 2 * v10 + 43) = 0LL;
    }
    v2 = (__int128 *)v15.m128i_i64[0];
LABEL_6:
    *((_QWORD *)this + 11) = v5;
  }
LABEL_5:
  *v6 = v5;
  v17 = *v2;
  return Microsoft::Diagnostics::ReentrancyInfo::Insert((char *)this + 16 * *((unsigned int *)this + 24) + 336, &v17);
}

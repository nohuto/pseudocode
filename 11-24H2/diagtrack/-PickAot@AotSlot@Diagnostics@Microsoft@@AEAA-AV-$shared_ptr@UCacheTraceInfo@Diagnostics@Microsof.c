/*
 * XREFs of ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x1802B454C
 * Callers:
 *     ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x180182F44 (-StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1802B4090 (-OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180022180 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180022180.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180027AB0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?Get@?$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ @ 0x180069B04 (-Get@-$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18008F54C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBG@Z @ 0x1800D031C (--$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$_Emplace@AEA_K@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@_KPEAX@std@@_N@1@AEA_K@Z @ 0x1800D57B0 (--$_Emplace@AEA_K@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@std@@IE.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800D7150 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z @ 0x180160074 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017BA84 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@_KPEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@_KPEAX@std@@@1@@Z @ 0x1801994F8 (--$_Erase_head@V-$allocator@U-$_Tree_node@_KPEAX@std@@@std@@@-$_Tree_val@U-$_Tree_simple_types@_.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??$?0V?$allocator@U?$_Tree_node@_KPEAX@std@@@std@@@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAA@AEBV01@$$QEAV?$allocator@U?$_Tree_node@_KPEAX@std@@@1@@Z @ 0x1802B312C (--$-0V-$allocator@U-$_Tree_node@_KPEAX@std@@@std@@@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$.c)
 *     ?GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1802B39F0 (-GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Mic.c)
 *     ?SelectTrace@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA?AU?$pair@U_GUID@@_K@std@@AEBV?$set@_KU?$less@_K@std@@V?$allocator@_K@2@@5@@Z @ 0x1802B8B78 (-SelectTrace@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA-AU-$pair@U_GUID@@_K@std@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall Microsoft::Diagnostics::AotSlot::PickAot(
        Microsoft::Diagnostics::TraceSlot *this,
        __int64 *a2,
        __int64 a3)
{
  ULONGLONG TickCount64; // rbx
  __int16 v6; // bx
  unsigned int UniformDistributionRandomIntIn; // edi
  int v8; // edx
  __int16 v9; // r9
  unsigned int *v10; // rax
  int v11; // eax
  __int64 v12; // rax
  const char *v13; // r9
  char v15[16]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v16; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v17; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v18; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v19[16]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v20[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v21; // [rsp+A0h] [rbp-60h] BYREF
  int v22[282]; // [rsp+B0h] [rbp-50h] BYREF
  int v23[14]; // [rsp+518h] [rbp+418h] BYREF
  _BYTE v24[32]; // [rsp+550h] [rbp+450h] BYREF
  char *v25; // [rsp+570h] [rbp+470h]
  int v26; // [rsp+578h] [rbp+478h]
  int v27; // [rsp+57Ch] [rbp+47Ch]
  __int16 *v28; // [rsp+580h] [rbp+480h]
  int v29; // [rsp+588h] [rbp+488h]
  int v30; // [rsp+58Ch] [rbp+48Ch]
  wil::details::in1diag3 *retaddr; // [rsp+5C8h] [rbp+4C8h]

  *(_QWORD *)&v18 = a3;
  v16 = *(__m128i *)&off_18039EA00;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v16.m128i_i8) )
  {
    *((_WORD *)this + 636) = 1;
  }
  else
  {
    TickCount64 = GetTickCount64();
    if ( !*((_QWORD *)this + 160)
      || TickCount64 - *((_QWORD *)this + 160) > 1000
                                               * (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 1288) )
    {
      *((_QWORD *)this + 160) = TickCount64;
      v6 = *((_WORD *)this + 636);
      UniformDistributionRandomIntIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                                         0LL,
                                         99);
      *((_WORD *)this + 636) = UniformDistributionRandomIntIn < (unsigned __int8)Microsoft::Diagnostics::DynamicConfig<unsigned char>::Get((__int64)this + 1464);
      if ( (unsigned int)dword_180466348 > 5 && tlgKeywordOn((__int64)&dword_180466348, 64LL) )
      {
        v17 = v9;
        *(_WORD *)v15 = v6;
        v28 = &v17;
        v29 = v8 - 62;
        v30 = 0;
        v25 = v15;
        v26 = v8 - 62;
        v27 = 0;
        tlgWriteTransfer_EventWriteTransfer(
          (__int64)&dword_180466348,
          byte_180409A6D,
          0LL,
          0LL,
          4u,
          (PEVENT_DATA_DESCRIPTOR)v24);
      }
      if ( v6 != *((_WORD *)this + 636) )
      {
        v16.m128i_i64[0] = (__int64)L"AotSlot_ModeSwitch_0";
        v16.m128i_i64[1] = 20LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v22,
          (__int128 *)v16.m128i_i8,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        *(_WORD *)v15 = v6;
        v16.m128i_i64[0] = (__int64)L"OldMode";
        v16.m128i_i64[1] = 7LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>((__int64)v22, (__int64)v23, &v16, v15);
        *(_WORD *)v15 = *((_WORD *)this + 636);
        v16.m128i_i64[0] = (__int64)L"NewMode";
        v16.m128i_i64[1] = 7LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>((__int64)v22, (__int64)v23, &v16, v15);
        v16 = 0LL;
        v10 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                v15,
                (unsigned __int64)&v16);
        v11 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::IAsimovEvent *)v22,
                *v10);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x328,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
            (const char *)(unsigned int)v11);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v22);
      }
    }
  }
  if ( *((_WORD *)this + 636) != 1 )
    goto LABEL_20;
  std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>(
    &v16,
    (_QWORD *)this + 41);
  std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Emplace<unsigned __int64 &>(
    v16.m128i_i64,
    (__int64)v19,
    &v18);
  Microsoft::Diagnostics::TraceRequestOccurrenceTracker::SelectTrace((char *)this + 1168, v20, &v16);
  v12 = v20[0] - *(_QWORD *)&GUID_NULL.Data1;
  if ( v20[0] == *(_QWORD *)&GUID_NULL.Data1 )
    v12 = v20[1] - *(_QWORD *)GUID_NULL.Data4;
  if ( !v12 )
  {
    std::_Tree_val<std::_Tree_simple_types<unsigned __int64>>::_Erase_head<std::allocator<std::_Tree_node<unsigned __int64,void *>>>(
      (char **)&v16,
      (__int64)&v16);
LABEL_20:
    Microsoft::Diagnostics::AotSlot::GetRandomAot(this, a2);
    return a2;
  }
  v18 = 0LL;
  if ( !Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash((__int64)this, (__int64)v20, &v21, &v18, 0) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x339,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
      v13);
  *(_OWORD *)a2 = v18;
  std::_Tree_val<std::_Tree_simple_types<unsigned __int64>>::_Erase_head<std::allocator<std::_Tree_node<unsigned __int64,void *>>>(
    (char **)&v16,
    (__int64)&v16);
  return a2;
}

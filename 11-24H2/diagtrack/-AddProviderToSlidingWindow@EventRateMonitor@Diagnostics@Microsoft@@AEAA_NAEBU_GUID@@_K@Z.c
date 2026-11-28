/*
 * XREFs of ?AddProviderToSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z @ 0x18008F190
 * Callers:
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18008E89C (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x180037200 (-clear@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180049A20 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180049F00 (--1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180057C0C (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800CF568 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FBCBC (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Insert@EventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x180104C70 (-Insert@EventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ?IsThrottlingNeeded@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180106B58 (-IsThrottlingNeeded@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ??$_Emplace@AEBU_GUID@@H@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@_N@1@AEBU_GUID@@$$QEAH@Z @ 0x1801148E4 (--$_Emplace@AEBU_GUID@@H@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_.c)
 *     ?ClearSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180114A2C (-ClearSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017BA84 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801C5ECD (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::EventRateMonitor::AddProviderToSlidingWindow(
        Microsoft::Diagnostics::EventRateMonitor *this,
        const struct _GUID *a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // rsi
  char v6; // di
  unsigned __int64 *v7; // r14
  unsigned __int64 v8; // rcx
  __int64 v9; // r12
  __int64 *v10; // r13
  __int64 *v11; // rsi
  __int64 *v12; // r14
  unsigned __int64 v14; // r12
  int v15; // esi
  unsigned int v16; // ecx
  __int64 v17; // rcx
  unsigned int v18; // ecx
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  const char *v23; // r9
  __m128i v24; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v25[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v26[232]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v27[120]; // [rsp+410h] [rbp+310h] BYREF
  _BYTE v28[80]; // [rsp+488h] [rbp+388h] BYREF
  int v29[14]; // [rsp+4D8h] [rbp+3D8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+558h] [rbp+458h]

  v3 = a3;
  v25[0] = a3;
  v6 = 0;
  v7 = (unsigned __int64 *)((char *)this + 192);
  if ( !*((_QWORD *)this + 24) )
  {
    *v7 = a3;
    Microsoft::Diagnostics::EventRateInfo::Insert(
      (Microsoft::Diagnostics::EventRateMonitor *)((char *)this + 24 * *((unsigned int *)this + 50)),
      a2);
    return v6;
  }
  if ( *v7 > a3 )
  {
    v24.m128i_i64[0] = (__int64)L"EventRateMonitor_TimeStampInversion";
    v24.m128i_i64[1] = 35LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v26,
      (__int128 *)v24.m128i_i8,
      0x1000000LL,
      0x200000000000LL,
      0,
      0,
      0);
    v24.m128i_i64[0] = (__int64)L"TimeStampMillis";
    v24.m128i_i64[1] = 15LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v26, (__int64)v29, &v24, v25);
    v24.m128i_i64[0] = (__int64)L"StartMillis";
    v24.m128i_i64[1] = 11LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v26, (__int64)v29, &v24, v7);
    v24.m128i_i64[0] = (__int64)L"providerGuid";
    v24.m128i_i64[1] = 12LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((int)v26, (int)v29);
    v20 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v26);
    if ( v20 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xEF,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\eventratemonitor.cpp",
        (const char *)(unsigned int)v20);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
    Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef((Microsoft::Diagnostics::SyntheticTriggerDef *)v27);
    Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v26, v21, v22, v23);
    v3 = v25[0];
    goto LABEL_28;
  }
  v8 = (a3 - *v7) / 0x3E8;
  if ( v8 )
  {
    if ( v8 < 5 )
    {
      v14 = v8 - 1;
      v15 = 0;
      if ( v8 != 1 )
      {
        do
        {
          v18 = (*((_DWORD *)this + 50) + 1) % 5u;
          *((_DWORD *)this + 50) = v18;
          v19 = 3LL * v18;
          *((_QWORD *)this + v19) = 0LL;
          std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear((_QWORD *)this + v19 + 1);
          *v7 += 1000LL;
          ++v15;
        }
        while ( v15 < v14 );
      }
      if ( Microsoft::Diagnostics::EventRateMonitor::IsThrottlingNeeded(this) )
        Microsoft::Diagnostics::EventRateMonitor::ThrottleNoisiestProviderInSlidingWindow(this);
      v16 = (*((_DWORD *)this + 50) + 1) % 5u;
      *((_DWORD *)this + 50) = v16;
      v17 = 3LL * v16;
      *((_QWORD *)this + v17) = 0LL;
      std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear((_QWORD *)this + v17 + 1);
      Microsoft::Diagnostics::EventRateInfo::Insert(
        (Microsoft::Diagnostics::EventRateMonitor *)((char *)this + 24 * *((unsigned int *)this + 50)),
        a2);
      *((_QWORD *)this + 24) += 1000LL;
      return 1;
    }
LABEL_28:
    Microsoft::Diagnostics::EventRateMonitor::ClearSlidingWindow(this);
    *v7 = v3;
    *((_DWORD *)this + 50) = 0;
    Microsoft::Diagnostics::EventRateInfo::Insert(this, a2);
    return 1;
  }
  v9 = 3LL * *((unsigned int *)this + 50);
  v10 = (__int64 *)*((_QWORD *)this + 3 * *((unsigned int *)this + 50) + 1);
  v11 = (__int64 *)v10[1];
  v24.m128i_i32[3] = 0;
  v12 = v10;
  while ( !*((_BYTE *)v11 + 25) )
  {
    if ( memcmp_0((char *)v11 + 28, a2, 0x10uLL) < 0 )
    {
      v11 = (__int64 *)v11[2];
    }
    else
    {
      v12 = v11;
      v11 = (__int64 *)*v11;
    }
  }
  if ( *((_BYTE *)v12 + 25) || memcmp_0(a2, (char *)v12 + 28, 0x10uLL) < 0 || v12 == v10 )
  {
    LODWORD(v25[0]) = 1;
    std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Emplace<_GUID const &,int>(
      (char *)this + 8 * v9 + 8,
      &v24,
      a2,
      v25);
  }
  else
  {
    ++*((_DWORD *)v12 + 11);
  }
  ++*((_QWORD *)this + v9);
  return v6;
}

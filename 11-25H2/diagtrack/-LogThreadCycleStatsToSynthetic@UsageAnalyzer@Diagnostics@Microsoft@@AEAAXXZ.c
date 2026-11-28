/*
 * XREFs of ?LogThreadCycleStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18013D694
 * Callers:
 *     ?LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801F55E0 (-LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180049A20 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180049F00 (--1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180050B7C (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180057CC8 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800AD024 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800D01F4 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800D0288 (-GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ?GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800D03CC (-GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?AddDistroInfoSyntheticField@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAVAsimovSyntheticEvent@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$SimpleDistroInfo@_K@23@@Z @ 0x18013E3EC (-AddDistroInfoSyntheticField@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAVAsimovSyntheticEvent@23.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017B924 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::LogThreadCycleStatsToSynthetic(
        Microsoft::Diagnostics::UsageAnalyzer *this)
{
  ULONGLONG UbiTime; // rbx
  char *Cpu0Name; // rax
  __int64 v4; // rcx
  char *Cpu0Identifier; // rax
  __int64 v6; // rcx
  HANDLE CurrentProcess; // rax
  unsigned __int64 v8; // rbx
  __int64 v9; // rcx
  double v10; // xmm0_8
  double v11; // xmm0_8
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r15
  __int64 v14; // rcx
  double v15; // xmm0_8
  double v16; // xmm0_8
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // rax
  void *v21; // rcx
  unsigned __int64 v22; // rbx
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rsi
  __int64 v25; // r14
  __int64 i; // rbx
  unsigned __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  const char *v30; // r9
  unsigned __int64 v31; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v32[3]; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v33; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 CycleTime; // [rsp+70h] [rbp-98h] BYREF
  __m128i CycleTime_8; // [rsp+78h] [rbp-90h] BYREF
  __int128 v36; // [rsp+88h] [rbp-80h]
  __m128i v37; // [rsp+98h] [rbp-70h]
  __int64 v38; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v39; // [rsp+B0h] [rbp-58h]
  __int128 v40; // [rsp+B8h] [rbp-50h]
  __int64 v41; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v42; // [rsp+D0h] [rbp-38h]
  __int128 v43; // [rsp+D8h] [rbp-30h]
  __int64 v44[2]; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v45; // [rsp+F8h] [rbp-10h]
  __int64 v46[2]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v47[2]; // [rsp+118h] [rbp+10h] BYREF
  __int64 v48[2]; // [rsp+128h] [rbp+20h] BYREF
  __int64 v49[2]; // [rsp+138h] [rbp+30h] BYREF
  __int128 v50; // [rsp+148h] [rbp+40h] BYREF
  unsigned __int64 Src; // [rsp+158h] [rbp+50h] BYREF
  unsigned __int64 v52; // [rsp+160h] [rbp+58h] BYREF
  unsigned __int64 v53; // [rsp+168h] [rbp+60h] BYREF
  _Mtx_t v54; // [rsp+170h] [rbp+68h]
  int v55[4]; // [rsp+178h] [rbp+70h] BYREF
  int v56[4]; // [rsp+188h] [rbp+80h] BYREF
  int v57[4]; // [rsp+198h] [rbp+90h] BYREF
  int v58[4]; // [rsp+1A8h] [rbp+A0h] BYREF
  int v59[4]; // [rsp+1B8h] [rbp+B0h] BYREF
  int v60[4]; // [rsp+1C8h] [rbp+C0h] BYREF
  int v61[4]; // [rsp+1D8h] [rbp+D0h] BYREF
  int v62[4]; // [rsp+1E8h] [rbp+E0h] BYREF
  __m128i v63; // [rsp+1F8h] [rbp+F0h] BYREF
  __m128i v64; // [rsp+208h] [rbp+100h] BYREF
  __int128 v65; // [rsp+218h] [rbp+110h] BYREF
  __int128 v66; // [rsp+228h] [rbp+120h] BYREF
  __int128 v67; // [rsp+238h] [rbp+130h] BYREF
  __int128 v68; // [rsp+248h] [rbp+140h] BYREF
  __int128 v69; // [rsp+258h] [rbp+150h] BYREF
  __int128 v70; // [rsp+268h] [rbp+160h] BYREF
  __int128 v71; // [rsp+278h] [rbp+170h] BYREF
  _QWORD v72[4]; // [rsp+288h] [rbp+180h] BYREF
  _QWORD v73[4]; // [rsp+2A8h] [rbp+1A0h] BYREF
  int v74[4]; // [rsp+2C8h] [rbp+1C0h] BYREF
  signed __int64 v75[114]; // [rsp+2D8h] [rbp+1D0h] BYREF
  _BYTE v76[120]; // [rsp+668h] [rbp+560h] BYREF
  _BYTE v77[80]; // [rsp+6E0h] [rbp+5D8h] BYREF
  int v78[4]; // [rsp+730h] [rbp+628h] BYREF
  int v79; // [rsp+748h] [rbp+640h]

  UbiTime = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  *(_QWORD *)&v36 = L"UsageAnalyzer_PerfStats_0";
  *((_QWORD *)&v36 + 1) = 25LL;
  v65 = v36;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v74,
    &v65,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0);
  Cpu0Name = (char *)Microsoft::Diagnostics::Utils::Os::GetCpu0Name((__int64)v72);
  CycleTime_8.m128i_i64[0] = (__int64)L"Cpu0Name";
  CycleTime_8.m128i_i64[1] = 8LL;
  v63 = CycleTime_8;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((__int64)v74, (__int64)v78, &v63, Cpu0Name);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v72) )
    std::wstring::_Deallocate_for_capacity(v4, v72[0], v72[3]);
  Cpu0Identifier = (char *)Microsoft::Diagnostics::Utils::Os::GetCpu0Identifier((__int64)v73);
  v37.m128i_i64[0] = (__int64)L"Cpu0Id";
  v37.m128i_i64[1] = 6LL;
  v64 = v37;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((__int64)v74, (__int64)v78, &v64, Cpu0Identifier);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v73) )
    std::wstring::_Deallocate_for_capacity(v6, v73[0], v73[3]);
  v54 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 872);
  std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 872));
  Src = (UbiTime - *((_QWORD *)this + 134)) / 0x989680;
  *(_QWORD *)&v40 = L"TimeCoveredSec";
  *((_QWORD *)&v40 + 1) = 14LL;
  v38 = (__int64)L"TimeCoveredSec";
  v39 = 14LL;
  *(_OWORD *)v55 = *(_OWORD *)v78;
  JsonBuilder::AddValue(v75, &v66, 0, (__int64)v55, (char **)&v38, 0xF6u, 8u, (char *)&Src);
  v52 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
  if ( v52 && v79 )
  {
    *(_OWORD *)v56 = v40;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)v74,
      &v67,
      (__int64)v78,
      (__m128i *)v56,
      &v52);
  }
  *((_QWORD *)this + 134) = UbiTime;
  CurrentProcess = GetCurrentProcess();
  CycleTime = 0LL;
  QueryProcessCycleTime(CurrentProcess, &CycleTime);
  v8 = CycleTime;
  v53 = ((CycleTime - *((_QWORD *)this + 133)) & -(__int64)(*((_QWORD *)this + 133) < CycleTime)) / 0x3E8;
  *(_QWORD *)&v43 = L"UtcProcessKCy";
  *((_QWORD *)&v43 + 1) = 13LL;
  v41 = (__int64)L"UtcProcessKCy";
  v42 = 13LL;
  *(_OWORD *)v62 = *(_OWORD *)v78;
  JsonBuilder::AddValue(v75, &v68, 0, (__int64)v62, (char **)&v41, 0xF6u, 8u, (char *)&v53);
  *(_QWORD *)&v50 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
  if ( (_QWORD)v50 && v79 )
  {
    *(_OWORD *)v57 = v43;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)v74,
      &v69,
      (__int64)v78,
      (__m128i *)v57,
      &v50);
  }
  *((_QWORD *)this + 133) = v8;
  v44[0] = (__int64)L"ConsumerCallbackCy";
  v44[1] = 18LL;
  *(_OWORD *)v58 = *(_OWORD *)v44;
  Microsoft::Diagnostics::UsageAnalyzer::AddDistroInfoSyntheticField((int)v74);
  v9 = *((_QWORD *)this + 113);
  if ( v9 < 0 )
    v10 = (double)(int)(*((_DWORD *)this + 226) & 1 | ((unsigned __int64)v9 >> 1))
        + (double)(int)(*((_DWORD *)this + 226) & 1 | ((unsigned __int64)v9 >> 1));
  else
    v10 = (double)(int)v9;
  v11 = v10 * *((double *)this + 116);
  v12 = 0LL;
  if ( v11 >= 9.223372036854776e18 )
  {
    v11 = v11 - 9.223372036854776e18;
    if ( v11 < 9.223372036854776e18 )
      v12 = 0x8000000000000000uLL;
  }
  v13 = v12 + (unsigned int)(int)v11;
  *(_QWORD *)&v45 = L"DefaultPersistCy";
  *((_QWORD *)&v45 + 1) = 16LL;
  *(_OWORD *)v59 = v45;
  Microsoft::Diagnostics::UsageAnalyzer::AddDistroInfoSyntheticField((int)v74);
  v14 = *((_QWORD *)this + 118);
  if ( v14 < 0 )
    v15 = (double)(int)(*((_DWORD *)this + 236) & 1 | ((unsigned __int64)v14 >> 1))
        + (double)(int)(*((_DWORD *)this + 236) & 1 | ((unsigned __int64)v14 >> 1));
  else
    v15 = (double)(int)v14;
  v16 = v15 * *((double *)this + 121);
  v17 = 0LL;
  if ( v16 >= 9.223372036854776e18 )
  {
    v16 = v16 - 9.223372036854776e18;
    if ( v16 < 9.223372036854776e18 )
      v17 = 0x8000000000000000uLL;
  }
  v18 = v17 + (unsigned int)(int)v16;
  v46[0] = (__int64)L"UpdateRulesCy";
  v46[1] = 13LL;
  *(_OWORD *)v60 = *(_OWORD *)v46;
  Microsoft::Diagnostics::UsageAnalyzer::AddDistroInfoSyntheticField((int)v74);
  v33 = 0LL;
  QueryThreadCycleTime(*((HANDLE *)&xmmword_180472F90 + 1), &v33);
  v19 = v33;
  v49[0] = ((((v33 - *((_QWORD *)this + 106)) & -(__int64)(*((_QWORD *)this + 106) < v33)) - v18) & -(__int64)(v18 < ((v33 - *((_QWORD *)this + 106)) & -(__int64)(*((_QWORD *)this + 106) < v33))))
         / 0x3E8;
  v48[0] = (__int64)L"MatchEngineOverheadKCy";
  v48[1] = 22LL;
  v47[0] = (__int64)L"MatchEngineOverheadKCy";
  v47[1] = 22LL;
  *(_OWORD *)v61 = *(_OWORD *)v78;
  JsonBuilder::AddValue(v75, &v70, 0, (__int64)v61, (char **)v47, 0xF6u, 8u, (char *)v49);
  v31 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
  if ( v31 && v79 )
  {
    *(_OWORD *)&v32[1] = *(_OWORD *)v48;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)v74,
      &v71,
      (__int64)v78,
      (__m128i *)&v32[1],
      &v31);
  }
  v20 = *((_QWORD *)this + 106);
  if ( v20 < v19 )
    v20 = v19;
  *((_QWORD *)this + 106) = v20;
  if ( _InterlockedCompareExchange64(&qword_180472FF8, 0LL, 0LL) )
    v21 = *(void **)(qword_180472FF8 + 24);
  else
    v21 = 0LL;
  v33 = 0LL;
  QueryThreadCycleTime(v21, &v33);
  v22 = v33;
  v31 = ((v33 - *((_QWORD *)this + 107)) & -(__int64)(*((_QWORD *)this + 107) < v33)) / 0x3E8;
  v47[0] = (__int64)L"MetadataEngineOverheadKCy";
  v47[1] = 25LL;
  v48[0] = (__int64)L"MetadataEngineOverheadKCy";
  v48[1] = 25LL;
  *(_OWORD *)&v32[1] = *(_OWORD *)v78;
  JsonBuilder::AddValue(v75, &v71, 0, (__int64)&v32[1], (char **)v48, 0xF6u, 8u, (char *)&v31);
  v31 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
  if ( v31 && v79 )
  {
    *(_OWORD *)&v32[1] = *(_OWORD *)v47;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)v74,
      &v70,
      (__int64)v78,
      (__m128i *)&v32[1],
      &v31);
  }
  v23 = *((_QWORD *)this + 107);
  if ( v23 < v22 )
    v23 = v22;
  *((_QWORD *)this + 107) = v23;
  v24 = 0LL;
  v25 = *((_QWORD *)&xmmword_180473160 + 1);
  for ( i = xmmword_180473160; i != v25; i += 24LL )
  {
    v33 = 0LL;
    QueryThreadCycleTime(*(HANDLE *)(i + 16), &v33);
    v24 += v33;
  }
  v31 = ((((v24 - *((_QWORD *)this + 108)) & -(__int64)(*((_QWORD *)this + 108) < v24)) - v13) & -(__int64)(v13 < ((v24 - *((_QWORD *)this + 108)) & -(__int64)(*((_QWORD *)this + 108) < v24))))
      / 0x3E8;
  *(_QWORD *)&v45 = L"ConsumerThreadOverheadKCy";
  *((_QWORD *)&v45 + 1) = 25LL;
  v46[0] = (__int64)L"ConsumerThreadOverheadKCy";
  v46[1] = 25LL;
  *(_OWORD *)&v32[1] = *(_OWORD *)v78;
  JsonBuilder::AddValue(v75, &v69, 0, (__int64)&v32[1], (char **)v46, 0xF6u, 8u, (char *)&v31);
  v31 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
  if ( v31 && v79 )
  {
    *(_OWORD *)&v32[1] = v45;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)v74,
      &v68,
      (__int64)v78,
      (__m128i *)&v32[1],
      &v31);
  }
  v27 = *((_QWORD *)this + 108);
  if ( v27 < v24 )
    v27 = v24;
  *((_QWORD *)this + 108) = v27;
  v31 = *((_QWORD *)this + 131) / 0x3E8uLL;
  *(_QWORD *)&v43 = L"TotalUploadKCy";
  *((_QWORD *)&v43 + 1) = 14LL;
  v44[0] = (__int64)L"TotalUploadKCy";
  v44[1] = 14LL;
  *(_OWORD *)&v32[1] = *(_OWORD *)v78;
  JsonBuilder::AddValue(v75, &v67, 0, (__int64)&v32[1], (char **)v44, 0xF6u, 8u, (char *)&v31);
  v31 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
  if ( v31 && v79 )
  {
    *(_OWORD *)&v32[1] = v43;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)v74,
      &v66,
      (__int64)v78,
      (__m128i *)&v32[1],
      &v31);
  }
  *((_QWORD *)this + 131) = 0LL;
  v31 = *((_QWORD *)this + 132) / 0x3E8uLL;
  *(_QWORD *)&v40 = L"TotalSettingsDlKCy";
  *((_QWORD *)&v40 + 1) = 18LL;
  v41 = (__int64)L"TotalSettingsDlKCy";
  v42 = 18LL;
  *(_OWORD *)&v32[1] = *(_OWORD *)v78;
  JsonBuilder::AddValue(v75, v61, 0, (__int64)&v32[1], (char **)&v41, 0xF6u, 8u, (char *)&v31);
  v31 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
  if ( v31 && v79 )
  {
    *(_OWORD *)&v32[1] = v40;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)v74,
      v60,
      (__int64)v78,
      (__m128i *)&v32[1],
      &v31);
  }
  *((_QWORD *)this + 132) = 0LL;
  v31 = *((_QWORD *)this + 128) / 0x3E8uLL;
  v37.m128i_i64[0] = (__int64)L"TotalScenarioListeningKCy";
  v37.m128i_i64[1] = 25LL;
  v38 = (__int64)L"TotalScenarioListeningKCy";
  v39 = 25LL;
  *(_OWORD *)&v32[1] = *(_OWORD *)v78;
  JsonBuilder::AddValue(v75, v59, 0, (__int64)&v32[1], (char **)&v38, 0xF6u, 8u, (char *)&v31);
  v31 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
  if ( v31 && v79 )
  {
    *(__m128i *)&v32[1] = v37;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)v74,
      v58,
      (__int64)v78,
      (__m128i *)&v32[1],
      &v31);
  }
  *((_QWORD *)this + 128) = 0LL;
  v31 = *((_QWORD *)this + 129) / 0x3E8uLL;
  *(_QWORD *)&v36 = L"TotalScenarioMatchEngineKCy";
  *((_QWORD *)&v36 + 1) = 27LL;
  CycleTime_8.m128i_i64[0] = (__int64)L"TotalScenarioMatchEngineKCy";
  CycleTime_8.m128i_i64[1] = 27LL;
  *(_OWORD *)&v32[1] = *(_OWORD *)v78;
  JsonBuilder::AddValue(v75, v57, 0, (__int64)&v32[1], (char **)&CycleTime_8, 0xF6u, 8u, (char *)&v31);
  v31 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
  if ( v31 && v79 )
  {
    *(_OWORD *)&v32[1] = v36;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)v74,
      v62,
      (__int64)v78,
      (__m128i *)&v32[1],
      &v31);
  }
  *((_QWORD *)this + 129) = 0LL;
  v31 = *((_QWORD *)this + 130) / 0x3E8uLL;
  *(_QWORD *)&v50 = L"TotalEscalationKCy";
  *((_QWORD *)&v50 + 1) = 18LL;
  v49[0] = (__int64)L"TotalEscalationKCy";
  v49[1] = 18LL;
  *(_OWORD *)&v32[1] = *(_OWORD *)v78;
  JsonBuilder::AddValue(v75, v56, 0, (__int64)&v32[1], (char **)v49, 0xF6u, 8u, (char *)&v31);
  v31 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
  if ( v31 && v79 )
  {
    *(_OWORD *)&v32[1] = v50;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)v74,
      v55,
      (__int64)v78,
      (__m128i *)&v32[1],
      &v31);
  }
  *((_QWORD *)this + 130) = 0LL;
  _Mtx_unlock(v54);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v74);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v77);
  Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef((Microsoft::Diagnostics::SyntheticTriggerDef *)v76);
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v74, v28, v29, v30);
}

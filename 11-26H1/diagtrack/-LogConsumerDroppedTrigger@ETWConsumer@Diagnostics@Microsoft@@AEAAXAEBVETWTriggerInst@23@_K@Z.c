/*
 * XREFs of ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x18004C0D0
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18006F3A4 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 * Callees:
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180031BDC (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?Insert@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x18004BE04 (-Insert@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 *     ??$?0AEBU_GUID@@$$Z$$V@?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@QEAA@Upiecewise_construct_t@1@V?$tuple@AEBU_GUID@@@1@V?$tuple@$$V@1@@Z @ 0x18004CF40 (--$-0AEBU_GUID@@$$Z$$V@-$pair@$$CBU_GUID@@V-$array@G$0EA@@std@@@std@@QEAA@Upiecewise_construct_t.c)
 *     ?IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004CF64 (-IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@2@@Z @ 0x18004D098 (-_Rrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$array@G$0EA@@std@@@std@@@std@.c)
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@2@@Z @ 0x18004D0EC (-_Lrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$array@G$0EA@@std@@@std@@@std@.c)
 *     ?AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x18004D140 (-AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 *     ?Clear@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004D5C4 (-Clear@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18004D664 (-IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@$$QEAUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18004D9D4 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@$$QEAUProviderPackedKeywordPair@ETWConsumer@Diagnos.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@std@@@2@QEAU32@@Z @ 0x18004DA64 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBUProviderPackedKeywordPair@ETWConsum.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18004DC00 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@J@Z @ 0x18004DD5C (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@J@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x180071A10 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18008B390 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C468 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14DC (--1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B15B8 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B1CB0 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800BA07C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x1800BA6C8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800BA6C8.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 *     ??$_Integral_to_string@_WK@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@K@Z @ 0x18023ACB0 (--$_Integral_to_string@_WK@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::LogConsumerDroppedTrigger(
        Microsoft::Diagnostics::HeartBeat **this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2,
        __int64 a3)
{
  __int64 v3; // r14
  const char *v5; // r9
  __int64 v6; // rsi
  __int64 v7; // r13
  __int64 v8; // rax
  __int64 *v9; // rdi
  __int64 *v10; // rbx
  __int64 *v11; // rax
  const wchar_t *v12; // rcx
  const wchar_t *v13; // rdx
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // r14
  size_t v16; // r8
  int v17; // eax
  const wchar_t *v18; // rdx
  unsigned __int64 v19; // r12
  const wchar_t *v20; // rcx
  unsigned __int64 v21; // rbx
  size_t v22; // r8
  int v23; // eax
  __int64 v24; // r10
  ULONGLONG v25; // rsi
  __int64 v26; // rax
  __int64 v27; // rbx
  __int64 i; // rdi
  __int64 v29; // rbx
  ULONGLONG v30; // rdi
  __int64 v31; // rax
  unsigned __int64 v32; // rcx
  _QWORD *v33; // r13
  __int64 v34; // r15
  __int64 *v35; // r14
  int v36; // esi
  __int64 v37; // rdi
  __int64 *j; // rbx
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 *v41; // r9
  __int64 v42; // rdx
  __int64 *v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rax
  char v46; // bl
  ULONGLONG v47; // rdi
  int v48; // r9d
  __int64 v49; // r15
  __int64 v50; // rbx
  __int64 v51; // rdi
  bool v52; // zf
  unsigned __int64 v53; // r14
  unsigned __int64 v54; // r13
  __int64 v55; // rdi
  __int64 v56; // rbx
  __int64 v57; // rax
  __int64 v58; // rbx
  __int64 inserted; // rdi
  __int64 v60; // rbx
  __int64 v61; // rax
  __int64 v62; // rbx
  unsigned __int64 v63; // rdi
  int v64; // r15d
  unsigned int v65; // r8d
  unsigned int v66; // ecx
  __int64 *v67; // rbx
  __int64 v68; // rdi
  __int64 v69; // r8
  void *v70; // rax
  __int64 v71; // rax
  void *v72; // rax
  __int64 v73; // rax
  void *v74; // rax
  __int64 v75; // rax
  __int64 **v76; // rcx
  __int64 *m; // rcx
  _QWORD *v78; // rbx
  __int64 *k; // rax
  Microsoft::Diagnostics::ConsumerEventRateInfo *v80; // r15
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  __int64 v82; // [rsp+20h] [rbp-E0h]
  __int64 v83; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v84; // [rsp+40h] [rbp-C0h]
  __int64 v85; // [rsp+48h] [rbp-B8h]
  _OWORD v86[2]; // [rsp+50h] [rbp-B0h] BYREF
  struct _GUID Buf2; // [rsp+70h] [rbp-90h] BYREF
  struct _GUID Buf1; // [rsp+80h] [rbp-80h] BYREF
  __int128 v89; // [rsp+90h] [rbp-70h]
  ULONGLONG UnbiasedTime[2]; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t *S2[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v92; // [rsp+D0h] [rbp-30h]
  ULONGLONG v93[4]; // [rsp+E0h] [rbp-20h] BYREF
  __m128i v94; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v95[32]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v96[32]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v97[32]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v98[928]; // [rsp+180h] [rbp+80h] BYREF
  char v99[120]; // [rsp+520h] [rbp+420h] BYREF
  char v100[80]; // [rsp+598h] [rbp+498h] BYREF
  __m128i v101[3]; // [rsp+5E8h] [rbp+4E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+668h] [rbp+568h]

  v3 = a3;
  v85 = a3;
  UnbiasedTime[0] = (ULONGLONG)this;
  Microsoft::Diagnostics::HeartBeat::IncreaseDroppedConsumerCounter(this[2]);
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488310, 0LL, 0LL) )
    return;
  v93[0] = 0LL;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488310, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      v5);
  v6 = xmmword_180488310;
  v7 = xmmword_180488310 + 144;
  if ( _Mtx_lock((_Mtx_t)(xmmword_180488310 + 144)) )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_145;
  }
  if ( *(_DWORD *)(v7 + 76) == 0x7FFFFFFF )
  {
LABEL_145:
    *(_DWORD *)(v7 + 76) = 2147483646;
    std::_Throw_Cpp_error(6);
    __debugbreak();
LABEL_146:
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_147;
  }
  v8 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 120LL))(a2);
  (*(void (__fastcall **)(__int64, wchar_t **))(*(_QWORD *)v8 + 80LL))(v8, S2);
  v9 = *(__int64 **)(v6 + 224);
  v10 = (__int64 *)v9[1];
  HIDWORD(v86[0]) = 0;
  v11 = v9;
  if ( *((_BYTE *)v10 + 25) )
    goto LABEL_17;
  do
  {
    v12 = (const wchar_t *)(v10 + 4);
    v13 = (const wchar_t *)S2;
    if ( *((_QWORD *)&v92 + 1) > 7uLL )
      v13 = S2[0];
    v14 = v10[6];
    if ( (unsigned __int64)v10[7] > 7 )
      v12 = *(const wchar_t **)v12;
    v15 = v92;
    v16 = v92;
    if ( (unsigned __int64)v92 >= v14 )
      v16 = v10[6];
    v17 = std::_WChar_traits<wchar_t>::compare(v12, v13, v16);
    if ( v17 )
    {
      if ( v17 >= 0 )
        goto LABEL_14;
    }
    else if ( v14 >= v15 )
    {
LABEL_14:
      v9 = v10;
      goto LABEL_15;
    }
    v10 += 2;
LABEL_15:
    v10 = (__int64 *)*v10;
  }
  while ( !*((_BYTE *)v10 + 25) );
  v11 = *(__int64 **)(v6 + 224);
  v3 = v85;
LABEL_17:
  if ( *((_BYTE *)v9 + 25) )
    goto LABEL_66;
  v18 = (const wchar_t *)(v9 + 4);
  v19 = v9[6];
  if ( (unsigned __int64)v9[7] > 7 )
    v18 = *(const wchar_t **)v18;
  v20 = (const wchar_t *)S2;
  if ( *((_QWORD *)&v92 + 1) > 7uLL )
    v20 = S2[0];
  v21 = v92;
  v22 = v9[6];
  if ( v19 >= (unsigned __int64)v92 )
    v22 = v92;
  v23 = std::_WChar_traits<wchar_t>::compare(v20, v18, v22);
  if ( v23 )
  {
    if ( v23 >= 0 )
      goto LABEL_67;
LABEL_65:
    v11 = *(__int64 **)(v6 + 224);
LABEL_66:
    v9 = v11;
  }
  else if ( v21 < v19 )
  {
    goto LABEL_65;
  }
LABEL_67:
  if ( v9 == *(__int64 **)(v6 + 224) || (v51 = v9[8], *(_BYTE *)(v51 + 82)) )
  {
    std::wstring::_Tidy_deallocate(S2);
    _Mtx_unlock((_Mtx_t)v7);
    v46 = 0;
    v47 = v93[0];
  }
  else
  {
    v47 = *(_QWORD *)(v51 + 64);
    std::wstring::_Tidy_deallocate(S2);
    _Mtx_unlock((_Mtx_t)v7);
    v46 = 1;
  }
  Buf2 = *(struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 80LL))(a2);
  v25 = UnbiasedTime[0];
  a2 = (const struct Microsoft::Diagnostics::ETWTriggerInst *)(UnbiasedTime[0] + 2232);
  if ( _Mtx_lock((_Mtx_t)(UnbiasedTime[0] + 2232)) )
    goto LABEL_146;
  if ( *(_DWORD *)(UnbiasedTime[0] + 2308) == 0x7FFFFFFF )
  {
LABEL_147:
    *((_DWORD *)a2 + 19) = 2147483646;
    std::_Throw_Cpp_error(6);
    __debugbreak();
LABEL_148:
    std::_Xlength_error("map/set too long");
  }
  if ( v46 )
  {
    if ( v47 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
    {
      Buf1 = Buf2;
      LODWORD(v89) = -1;
      inserted = *(_QWORD *)(UnbiasedTime[0] + 2320);
      v60 = *(_QWORD *)(inserted + 8);
      for ( v86[0] = (unsigned __int64)v60; !*(_BYTE *)(v60 + 25); v60 = *(_QWORD *)v60 )
      {
        *(_QWORD *)&v86[0] = v60;
        if ( memcmp_0((const void *)(v60 + 28), &Buf1, 0x14uLL) >= 0 )
        {
          DWORD2(v86[0]) = 1;
          inserted = v60;
        }
        else
        {
          DWORD2(v86[0]) = 0;
          v60 += 16LL;
        }
      }
      if ( *(_BYTE *)(inserted + 25) || memcmp_0(&Buf1, (const void *)(inserted + 28), 0x14uLL) < 0 )
      {
        if ( *(_QWORD *)(v25 + 2328) == 0x492492492492492LL )
          std::_Xlength_error("map/set too long");
        UnbiasedTime[0] = (ULONGLONG)&Buf1;
        v61 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>,void *>>>(
                (unsigned int)&v94,
                (int)v25 + 2320,
                *(_QWORD *)(v25 + 2320),
                v48,
                (__int64)UnbiasedTime);
        v62 = *(_QWORD *)(v61 + 8);
        *(_QWORD *)(v61 + 8) = 0LL;
        if ( v94.m128i_i64[1] )
          std::_Deallocate<16>(v94.m128i_i64[1], 56LL);
        *(_OWORD *)UnbiasedTime = v86[0];
        inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>>>::_Insert_node(
                     v25 + 2320,
                     UnbiasedTime,
                     v62);
      }
      ++*(_DWORD *)(inserted + 48);
      Microsoft::Diagnostics::ConsumerDropRateMonitor::AddTrigger(
        *(Microsoft::Diagnostics::ConsumerDropRateMonitor **)(v25 + 2152),
        &Buf2,
        v3);
    }
    else
    {
      v53 = v47 & v3;
      v52 = v53 == 0;
      v54 = v53;
      while ( !v52 )
      {
        Buf1 = Buf2;
        LODWORD(v89) = (unsigned __int8)`Microsoft::Diagnostics::Utils::Math::LogBase2ForExactPowerOf2'::`2'::k_debruinLog2Table6bit[(0x218E4F452CD5DBFLL * (v54 & -(__int64)v54)) >> 58];
        v55 = *(_QWORD *)(v25 + 2320);
        v56 = *(_QWORD *)(v55 + 8);
        for ( v86[0] = (unsigned __int64)v56; !*(_BYTE *)(v56 + 25); v56 = *(_QWORD *)v56 )
        {
          *(_QWORD *)&v86[0] = v56;
          if ( memcmp_0((const void *)(v56 + 28), &Buf1, 0x14uLL) >= 0 )
          {
            DWORD2(v86[0]) = 1;
            v55 = v56;
          }
          else
          {
            DWORD2(v86[0]) = 0;
            v56 += 16LL;
          }
        }
        if ( *(_BYTE *)(v55 + 25) || memcmp_0(&Buf1, (const void *)(v55 + 28), 0x14uLL) < 0 )
        {
          if ( *(_QWORD *)(v25 + 2328) == 0x492492492492492LL )
            std::_Xlength_error("map/set too long");
          UnbiasedTime[0] = (ULONGLONG)&Buf1;
          v57 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>,void *>>>(
                  (unsigned int)&v94,
                  (int)v25 + 2320,
                  *(_QWORD *)(v25 + 2320),
                  v48,
                  (__int64)UnbiasedTime);
          v58 = *(_QWORD *)(v57 + 8);
          *(_QWORD *)(v57 + 8) = 0LL;
          if ( v94.m128i_i64[1] )
            std::_Deallocate<16>(v94.m128i_i64[1], 56LL);
          *(_OWORD *)UnbiasedTime = v86[0];
          v55 = std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>>>::_Insert_node(
                  v25 + 2320,
                  UnbiasedTime,
                  v58);
        }
        ++*(_DWORD *)(v55 + 48);
        v54 &= v54 - 1;
        v52 = v54 == 0;
      }
      Microsoft::Diagnostics::ConsumerDropRateMonitor::AddTrigger(
        *(Microsoft::Diagnostics::ConsumerDropRateMonitor **)(v25 + 2152),
        &Buf2,
        v53);
    }
  }
  else
  {
    Buf1 = Buf2;
    LODWORD(v89) = -2;
    v49 = *(_QWORD *)(UnbiasedTime[0] + 2320);
    v50 = *(_QWORD *)(v49 + 8);
    v86[0] = (unsigned __int64)v50;
    for ( i = v49; !*(_BYTE *)(v50 + 25); v50 = *(_QWORD *)v50 )
    {
      *(_QWORD *)&v86[0] = v50;
      if ( memcmp_0((const void *)(v50 + 28), &Buf1, 0x14uLL) >= 0 )
      {
        DWORD2(v86[0]) = 1;
        i = v50;
      }
      else
      {
        DWORD2(v86[0]) = 0;
        v50 += 16LL;
      }
    }
    if ( *(_BYTE *)(i + 25) || memcmp_0(&Buf1, (const void *)(i + 28), 0x14uLL) < 0 )
    {
      if ( *(_QWORD *)(v25 + 2328) == 0x492492492492492LL )
        std::_Xlength_error("map/set too long");
      v93[0] = (ULONGLONG)&Buf1;
      v26 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>,void *>>>(
              (unsigned int)&v94,
              (int)v25 + 2320,
              v49,
              v48,
              (__int64)v93);
      v27 = *(_QWORD *)(v26 + 8);
      *(_QWORD *)(v26 + 8) = 0LL;
      if ( v94.m128i_i64[1] )
        std::_Deallocate<16>(v94.m128i_i64[1], 56LL);
      *(_OWORD *)v93 = v86[0];
      i = std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>>>::_Insert_node(
            v25 + 2320,
            v93,
            v27);
    }
    ++*(_DWORD *)(i + 48);
    v29 = *(_QWORD *)(v25 + 2152);
    v93[0] = 0LL;
    QueryUnbiasedInterruptTime(v93);
    v30 = v93[0] / 0x2710;
    v31 = *(_QWORD *)(v29 + 344);
    if ( v31 )
    {
      v32 = (v30 - v31) / 0xEA60;
      if ( v32 )
      {
        if ( v32 >= 5 )
        {
          v80 = (Microsoft::Diagnostics::ConsumerEventRateInfo *)v29;
          do
          {
            Microsoft::Diagnostics::ConsumerEventRateInfo::Clear(v80);
            v80 = (Microsoft::Diagnostics::ConsumerEventRateInfo *)((char *)v80 + 24);
          }
          while ( v80 != (Microsoft::Diagnostics::ConsumerEventRateInfo *)(v29 + 120) );
          *(_QWORD *)(v29 + 344) = v30;
          *(_DWORD *)(v29 + 352) = 0;
          Microsoft::Diagnostics::ConsumerEventRateInfo::Insert(
            (Microsoft::Diagnostics::ConsumerEventRateInfo *)v29,
            &Buf2,
            v3);
          a2 = (const struct Microsoft::Diagnostics::ETWTriggerInst *)(v25 + 2232);
        }
        else
        {
          v63 = v32 - 1;
          v64 = 0;
          if ( v32 != 1 )
          {
            do
            {
              v66 = (*(_DWORD *)(v29 + 352) + 1) % 5u;
              *(_DWORD *)(v29 + 352) = v66;
              Microsoft::Diagnostics::ConsumerEventRateInfo::Clear((Microsoft::Diagnostics::ConsumerEventRateInfo *)(v29 + 24LL * v66));
              *(_QWORD *)(v29 + 344) += 60000LL;
              ++v64;
            }
            while ( v64 < v63 );
          }
          if ( Microsoft::Diagnostics::ConsumerDropRateMonitor::IsThrottlingNeeded((Microsoft::Diagnostics::ConsumerDropRateMonitor *)v29) )
          {
            ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
            SetEvent(*((HANDLE *)ScenarioManager + 11));
          }
          v65 = (*(_DWORD *)(v29 + 352) + 1) % 5u;
          *(_DWORD *)(v29 + 352) = v65;
          Microsoft::Diagnostics::ConsumerEventRateInfo::Clear((Microsoft::Diagnostics::ConsumerEventRateInfo *)(v29 + 24LL * v65));
          Microsoft::Diagnostics::ConsumerEventRateInfo::Insert(
            (Microsoft::Diagnostics::ConsumerEventRateInfo *)(v29 + 24LL * *(unsigned int *)(v29 + 352)),
            &Buf2,
            v3);
          *(_QWORD *)(v29 + 344) += 60000LL;
          a2 = (const struct Microsoft::Diagnostics::ETWTriggerInst *)(v25 + 2232);
        }
      }
      else
      {
        v33 = (_QWORD *)(v29 + 24LL * *(unsigned int *)(v29 + 352));
        if ( v3 )
        {
          do
          {
            v84 = `Microsoft::Diagnostics::Utils::Math::LogBase2ForExactPowerOf2'::`2'::k_debruinLog2Table6bit[(0x218E4F452CD5DBFLL * (v3 & (unsigned __int64)-v3)) >> 58];
            v34 = v33[1];
            v35 = *(__int64 **)(v34 + 8);
            v36 = 0;
            HIDWORD(v86[0]) = 0;
            v37 = v34;
            for ( j = v35; !*((_BYTE *)j + 25); j = (__int64 *)*j )
            {
              v35 = j;
              if ( memcmp_0((char *)j + 28, &Buf2, 0x10uLL) < 0 )
              {
                v36 = 0;
                j += 2;
              }
              else
              {
                v36 = 1;
                v37 = (__int64)j;
              }
            }
            if ( *(_BYTE *)(v37 + 25) || memcmp_0(&Buf2, (const void *)(v37 + 28), 0x10uLL) < 0 )
            {
              if ( v33[2] == 0x1745D1745D1745DLL )
                goto LABEL_148;
              v37 = std::_Allocate<16,std::_Default_allocate_traits>(176LL);
              v93[0] = (ULONGLONG)&Buf2;
              ____0AEBU_GUID____Z__V___pair___CBU_GUID__V__array_G_0EA__std___std__QEAA_Upiecewise_construct_t_1_V__tuple_AEBU_GUID___1_V__tuple___V_1__Z(
                v37 + 28,
                v39,
                v93);
              *(_QWORD *)v37 = v34;
              *(_QWORD *)(v37 + 8) = v34;
              *(_QWORD *)(v37 + 16) = v34;
              *(_WORD *)(v37 + 24) = 0;
              ++v33[2];
              v41 = (__int64 *)v33[1];
              *(_QWORD *)(v37 + 8) = v35;
              if ( v35 == v41 )
              {
                *v41 = v37;
                v41[1] = v37;
                v41[2] = v37;
                *(_BYTE *)(v37 + 24) = 1;
              }
              else
              {
                if ( v36 )
                {
                  *v35 = v37;
                  if ( v35 == (__int64 *)*v41 )
                    *v41 = v37;
                }
                else
                {
                  v35[2] = v37;
                  if ( v35 == (__int64 *)v41[2] )
                    v41[2] = v37;
                }
                v24 = v37;
                while ( !*(_BYTE *)(*(_QWORD *)(v24 + 8) + 24LL) )
                {
                  v42 = *(_QWORD *)(v24 + 8);
                  v43 = *(__int64 **)(v42 + 8);
                  v44 = *v43;
                  if ( v42 == *v43 )
                  {
                    v45 = v43[2];
                    if ( *(_BYTE *)(v45 + 24) )
                    {
                      if ( v24 == *(_QWORD *)(v42 + 16) )
                        std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::array<unsigned short,64>>>>::_Lrotate(
                          v33 + 1,
                          v42);
                      *(_BYTE *)(*(_QWORD *)(v24 + 8) + 24LL) = 1;
                      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v24 + 8) + 8LL) + 24LL) = 0;
                      std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::array<unsigned short,64>>>>::_Rrotate(
                        v33 + 1,
                        *(_QWORD *)(*(_QWORD *)(v24 + 8) + 8LL),
                        v40,
                        v41,
                        v82,
                        v83);
                    }
                    else
                    {
                      *(_BYTE *)(v42 + 24) = 1;
                      *(_BYTE *)(v45 + 24) = 1;
                      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v24 + 8) + 8LL) + 24LL) = 0;
                      v24 = *(_QWORD *)(*(_QWORD *)(v24 + 8) + 8LL);
                    }
                  }
                  else if ( *(_BYTE *)(v44 + 24) )
                  {
                    if ( v24 == *(_QWORD *)v42 )
                      std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::array<unsigned short,64>>>>::_Rrotate(
                        v33 + 1,
                        v42,
                        v40,
                        v41,
                        v82,
                        v83);
                    *(_BYTE *)(*(_QWORD *)(v24 + 8) + 24LL) = 1;
                    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v24 + 8) + 8LL) + 24LL) = 0;
                    std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::array<unsigned short,64>>>>::_Lrotate(
                      v33 + 1,
                      *(_QWORD *)(*(_QWORD *)(v24 + 8) + 8LL));
                  }
                  else
                  {
                    *(_BYTE *)(v42 + 24) = 1;
                    *(_BYTE *)(v44 + 24) = 1;
                    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v24 + 8) + 8LL) + 24LL) = 0;
                    v24 = *(_QWORD *)(*(_QWORD *)(v24 + 8) + 8LL);
                  }
                }
                *(_BYTE *)(v41[1] + 24) = 1;
              }
            }
            ++*(_WORD *)(v37 + 2LL * v84 + 44);
            v3 = (v85 - 1) & v85;
            v85 = v3;
          }
          while ( v3 );
          v25 = UnbiasedTime[0];
        }
        ++*v33;
        a2 = (const struct Microsoft::Diagnostics::ETWTriggerInst *)(v25 + 2232);
      }
    }
    else
    {
      *(_QWORD *)(v29 + 344) = v30;
      Microsoft::Diagnostics::ConsumerEventRateInfo::Insert(
        (Microsoft::Diagnostics::ConsumerEventRateInfo *)(v29 + 24LL * *(unsigned int *)(v29 + 352)),
        &Buf2,
        v3);
      a2 = (const struct Microsoft::Diagnostics::ETWTriggerInst *)(v25 + 2232);
    }
  }
  UnbiasedTime[0] = 0LL;
  QueryUnbiasedInterruptTime(UnbiasedTime);
  if ( UnbiasedTime[0] / 0x2710 > *(_QWORD *)(v25 + 2312) )
  {
    *(_QWORD *)(v25 + 2312) = UnbiasedTime[0] / 0x2710 + 1800000;
    std::wstring::wstring(UnbiasedTime);
    v67 = **(__int64 ***)(v25 + 2320);
    while ( !*((_BYTE *)v67 + 25) )
    {
      std::_Integral_to_string<wchar_t,unsigned long>(&v94, *((unsigned int *)v67 + 12));
      v68 = std::to_wstring(v97, *((unsigned int *)v67 + 11));
      LOBYTE(v69) = 1;
      v70 = (void *)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v96, (char *)v67 + 28, v69);
      v71 = std::wstring::append(v70, (void *)L",");
      Buf1 = 0LL;
      v89 = 0LL;
      std::wstring::_Take_contents(&Buf1, v71);
      v72 = (void *)std::operator+<wchar_t>(v95, &Buf1, v68);
      v73 = std::wstring::append(v72, (void *)L":");
      memset(v86, 0, sizeof(v86));
      std::wstring::_Take_contents(v86, v73);
      v74 = (void *)std::operator+<wchar_t>(v93, v86, &v94);
      v75 = std::wstring::append(v74, L"|");
      *(_OWORD *)S2 = 0LL;
      v92 = 0LL;
      std::wstring::_Take_contents(S2, v75);
      std::wstring::append(UnbiasedTime, S2);
      std::wstring::_Tidy_deallocate(S2);
      std::wstring::_Tidy_deallocate(v93);
      std::wstring::_Tidy_deallocate(v86);
      std::wstring::_Tidy_deallocate(v95);
      std::wstring::_Tidy_deallocate(&Buf1);
      std::wstring::_Tidy_deallocate(v96);
      std::wstring::_Tidy_deallocate(v97);
      std::wstring::_Tidy_deallocate(&v94);
      v76 = (__int64 **)v67[2];
      if ( *((_BYTE *)v76 + 25) )
      {
        for ( k = (__int64 *)v67[1]; !*((_BYTE *)k + 25); k = (__int64 *)k[1] )
        {
          if ( v67 != (__int64 *)k[2] )
            break;
          v67 = k;
        }
        v67 = k;
      }
      else
      {
        v67 = (__int64 *)v67[2];
        for ( m = *v76; !*((_BYTE *)m + 25); m = (__int64 *)*m )
          v67 = m;
      }
    }
    v94 = *(__m128i *)&Microsoft::Diagnostics::ETWConsumer::k_consumerDroppedEventName;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v98,
      (__int64)&v94,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v94.m128i_i64[0] = (__int64)L"producerMap";
    v94.m128i_i64[1] = std::_WChar_traits<wchar_t>::length(L"producerMap");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
      (__int64)v98,
      v101,
      &v94,
      (char **)UnbiasedTime);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v98);
    v78 = *(_QWORD **)(v25 + 2320);
    std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggeredAssert>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggeredAssert>,void *>>>(
      v25 + 2320,
      v25 + 2320,
      v78[1]);
    v78[1] = v78;
    *v78 = v78;
    v78[2] = v78;
    *(_QWORD *)(v25 + 2328) = 0LL;
    std::wstring::_Tidy_deallocate(v100);
    Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef((Microsoft::Diagnostics::SyntheticTriggerDef *)v99);
    Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v98);
    std::wstring::_Tidy_deallocate(UnbiasedTime);
  }
  _Mtx_unlock(a2);
}

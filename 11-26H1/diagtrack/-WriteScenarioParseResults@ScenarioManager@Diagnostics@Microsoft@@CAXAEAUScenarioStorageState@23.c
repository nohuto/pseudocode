/*
 * XREFs of ?WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x180023C14
 * Callers:
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x180087870 (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV-$vector@V-$b.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180023F10 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x180023F48 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@0@Z @ 0x18007BA58 (-WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180108130 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _invalid_parameter_noinfo @ 0x1801FF862 (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x180201848 (--_U@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ScenarioManager::WriteScenarioParseResults(
        struct Microsoft::Diagnostics::ScenarioStorageState *a1)
{
  unsigned __int64 v2; // rcx
  unsigned int v3; // r14d
  char *v4; // r12
  const struct std::nothrow_t *v5; // rdx
  unsigned int v6; // esi
  __int64 *v7; // rdi
  __int64 *i; // rbx
  unsigned __int64 v9; // r15
  char *v10; // rcx
  unsigned int v11; // r15d
  __int64 v12; // r9
  __int64 v13; // rax
  __int64 v14; // rcx
  __int128 *v15; // rax
  void *v16; // rcx
  char *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  char *v21; // [rsp+28h] [rbp-49h] BYREF
  char *v22; // [rsp+30h] [rbp-41h] BYREF
  _QWORD v23[2]; // [rsp+38h] [rbp-39h] BYREF
  _QWORD v24[2]; // [rsp+48h] [rbp-29h] BYREF
  __int128 v25; // [rsp+58h] [rbp-19h] BYREF
  char **v26; // [rsp+68h] [rbp-9h]
  char v27; // [rsp+70h] [rbp-1h]
  __int128 v28; // [rsp+78h] [rbp+7h] BYREF
  __int64 v29; // [rsp+88h] [rbp+17h]
  unsigned __int64 v30; // [rsp+90h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(
    &v28,
    Microsoft::Diagnostics::ScenarioManager::k_scenarioParseStateFilename,
    _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_scenarioParseStateFilename, 8).m128i_u64[0]);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(&v28);
  v26 = &v21;
  v27 = 1;
  v2 = 17LL * *((unsigned int *)a1 + 20);
  if ( v2 > 0xFFFFFFFF )
  {
    LODWORD(v21) = -2147024362;
    v12 = 2147942934LL;
LABEL_14:
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x10D9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)v12,
      (int)v21);
    goto LABEL_15;
  }
  v3 = 17 * *((_DWORD *)a1 + 20);
  LODWORD(v21) = 0;
  v4 = (char *)operator new[]((unsigned int)v2);
  memset_0(v4, 0, v3);
  v22 = v4;
  v6 = 0;
  v7 = (__int64 *)*((_QWORD *)a1 + 9);
  for ( i = (__int64 *)*v7; i != v7; i = (__int64 *)*i )
  {
    if ( v6 >= v3 )
      goto LABEL_11;
    v9 = v3 - v6;
    v10 = &v4[v6];
    if ( !v10 )
      goto LABEL_17;
    if ( i != (__int64 *)-16LL && v9 >= 0x10 )
    {
      *(_OWORD *)v10 = *((_OWORD *)i + 1);
      goto LABEL_9;
    }
    memset_0(v10, 0, v3 - v6);
    if ( i == (__int64 *)-16LL )
    {
LABEL_17:
      *(_DWORD *)((__int64 (*)(void))_o__errno)() = 22;
LABEL_18:
      invalid_parameter_noinfo();
      goto LABEL_9;
    }
    if ( v9 < 0x10 )
    {
      *(_DWORD *)((__int64 (*)(void))_o__errno)() = 34;
      goto LABEL_18;
    }
LABEL_9:
    v11 = v6 + 16;
    if ( v6 + 16 < v6 )
    {
      LODWORD(v21) = -2147024362;
      v16 = v4;
LABEL_24:
      operator delete(v16, v5);
      goto LABEL_13;
    }
    LODWORD(v21) = 0;
    if ( v11 >= v3 )
      goto LABEL_11;
    LOBYTE(v5) = *((_BYTE *)i + 32);
    v17 = &v4[v11];
    if ( v17 )
    {
      if ( v3 != v11 )
      {
        *v17 = (char)v5;
        goto LABEL_28;
      }
      memset_0(v17, 0, 0LL);
      *(_DWORD *)_o__errno(v19, v18, v20) = 34;
    }
    else
    {
      *(_DWORD *)_o__errno(0LL, v5, v3 - v11) = 22;
    }
    invalid_parameter_noinfo();
LABEL_28:
    v6 += 17;
    if ( v11 + 1 < v11 )
    {
      LODWORD(v21) = -2147024362;
LABEL_12:
      std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v22);
LABEL_13:
      v12 = (unsigned int)v21;
      goto LABEL_14;
    }
    LODWORD(v21) = 0;
    if ( v6 > v3 )
    {
LABEL_11:
      LODWORD(v21) = -2147024785;
      goto LABEL_12;
    }
  }
  v13 = std::_WChar_traits<wchar_t>::length(&Src);
  v23[0] = v14;
  v23[1] = v13;
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    &v25,
    v4,
    v6);
  v15 = &v28;
  if ( v30 > 7 )
    v15 = (__int128 *)v28;
  v24[0] = v15;
  v24[1] = v29;
  LODWORD(v21) = Microsoft::Diagnostics::Utils::FileSystem::WriteBytesToFile(v24, &v25, v23);
  v16 = v4;
  if ( (int)v21 < 0 )
    goto LABEL_24;
  operator delete(v4, v5);
LABEL_15:
  std::wstring::_Tidy_deallocate(&v28);
}

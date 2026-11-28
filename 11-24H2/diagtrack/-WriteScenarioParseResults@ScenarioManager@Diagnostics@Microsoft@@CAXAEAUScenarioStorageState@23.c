/*
 * XREFs of ?WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x180107EBC
 * Callers:
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x180272824 (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV-$vector@V-$b.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18002269C (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180022A50 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x180065B38 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x1800BC4F8 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@0@Z @ 0x180108204 (-WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _invalid_parameter_noinfo @ 0x18019B3D2 (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x18019D79C (--_U@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ScenarioManager::WriteScenarioParseResults(
        struct Microsoft::Diagnostics::ScenarioStorageState *a1)
{
  unsigned __int64 v2; // rcx
  unsigned int v3; // r14d
  char *v4; // r12
  const struct std::nothrow_t *v5; // rdx
  __int64 v6; // r8
  unsigned int v7; // esi
  __int64 *v8; // rdi
  __int64 *i; // rbx
  unsigned __int64 v10; // r15
  char *v11; // rcx
  unsigned int v12; // r15d
  __int64 v13; // r9
  void *v14; // rcx
  __int64 v15; // rcx
  char *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  char *v20; // [rsp+28h] [rbp-49h] BYREF
  void *v21; // [rsp+30h] [rbp-41h] BYREF
  _QWORD v22[2]; // [rsp+38h] [rbp-39h] BYREF
  _QWORD v23[2]; // [rsp+48h] [rbp-29h] BYREF
  __int128 v24; // [rsp+58h] [rbp-19h] BYREF
  char **v25; // [rsp+68h] [rbp-9h]
  char v26; // [rsp+70h] [rbp-1h]
  __int128 v27; // [rsp+78h] [rbp+7h] BYREF
  __int64 v28; // [rsp+88h] [rbp+17h]
  __int64 v29; // [rsp+90h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(
    (char **)&v27,
    Microsoft::Diagnostics::ScenarioManager::k_scenarioParseStateFilename,
    _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_scenarioParseStateFilename, 8).m128i_u64[0]);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(&v27, 1, 0LL);
  v25 = &v20;
  v26 = 1;
  v2 = 17LL * *((unsigned int *)a1 + 20);
  if ( v2 > 0xFFFFFFFF )
  {
    LODWORD(v20) = -2147024362;
    v13 = 2147942934LL;
LABEL_13:
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x10DA,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)v13);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v27);
    return;
  }
  v3 = 17 * *((_DWORD *)a1 + 20);
  LODWORD(v20) = 0;
  v4 = (char *)operator new[]((unsigned int)v2);
  memset_0(v4, 0, v3);
  v21 = v4;
  v7 = 0;
  v8 = (__int64 *)*((_QWORD *)a1 + 9);
  for ( i = (__int64 *)*v8; i != v8; i = (__int64 *)*i )
  {
    if ( v7 >= v3 )
      goto LABEL_11;
    v10 = v3 - v7;
    v11 = &v4[v7];
    if ( !v11 )
      goto LABEL_21;
    if ( i != (__int64 *)-16LL && v10 >= 0x10 )
    {
      *(_OWORD *)v11 = *((_OWORD *)i + 1);
      goto LABEL_9;
    }
    memset_0(v11, 0, v3 - v7);
    if ( i == (__int64 *)-16LL )
    {
LABEL_21:
      *(_DWORD *)_o__errno(v11, v5, v6) = 22;
LABEL_22:
      invalid_parameter_noinfo();
      goto LABEL_9;
    }
    if ( v10 < 0x10 )
    {
      *(_DWORD *)_o__errno(v11, v5, v6) = 34;
      goto LABEL_22;
    }
LABEL_9:
    v12 = v7 + 16;
    if ( v7 + 16 < v7 )
    {
      LODWORD(v20) = -2147024362;
      v14 = v4;
      goto LABEL_18;
    }
    LODWORD(v20) = 0;
    if ( v12 >= v3 )
      goto LABEL_11;
    LOBYTE(v5) = *((_BYTE *)i + 32);
    v6 = v3 - v12;
    v16 = &v4[v12];
    if ( v16 )
    {
      if ( v3 != v12 )
      {
        *v16 = (char)v5;
        goto LABEL_26;
      }
      memset_0(v16, 0, 0LL);
      *(_DWORD *)_o__errno(v18, v17, v19) = 34;
    }
    else
    {
      *(_DWORD *)_o__errno(0LL, v5, v6) = 22;
    }
    invalid_parameter_noinfo();
LABEL_26:
    v7 += 17;
    if ( v12 + 1 < v12 )
    {
      LODWORD(v20) = -2147024362;
      goto LABEL_12;
    }
    LODWORD(v20) = 0;
    if ( v7 > v3 )
    {
LABEL_11:
      LODWORD(v20) = -2147024785;
LABEL_12:
      std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v21, v5);
      v13 = (unsigned int)v20;
      goto LABEL_13;
    }
  }
  v22[0] = &LocaleName;
  v22[1] = 0LL;
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    &v24,
    (__int64)v4,
    v7);
  v23[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v27);
  v23[1] = v28;
  LODWORD(v20) = Microsoft::Diagnostics::Utils::FileSystem::WriteBytesToFile(v23, &v24, v22);
  v14 = v4;
  if ( (int)v20 >= 0 )
  {
    operator delete(v4, v5);
    goto LABEL_19;
  }
LABEL_18:
  operator delete(v14, v5);
  wil::details::in1diag3::Log_Hr(
    retaddr,
    (void *)0x10DA,
    (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
    (const char *)(unsigned int)v20);
LABEL_19:
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v27) )
    std::wstring::_Deallocate_for_capacity(v15, v27, v29);
}

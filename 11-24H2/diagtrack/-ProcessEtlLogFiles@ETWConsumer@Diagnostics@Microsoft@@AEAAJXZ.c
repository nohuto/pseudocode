/*
 * XREFs of ?ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800D378C
 * Callers:
 *     ?DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802BDF04 (-DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18002269C (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180072E0C (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18007C2E8 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x18008F074 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z @ 0x1800D3CA0 (--$_Get_size_of_n@$0EI@@std@@YA_K_K@Z.c)
 *     ??$_Traits_find_last_of@U?$char_traits@_W@std@@$00@std@@YA_KQEB_W_K101@Z @ 0x1800D3CD0 (--$_Traits_find_last_of@U-$char_traits@_W@std@@$00@std@@YA_KQEB_W_K101@Z.c)
 *     ?ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800D3E00 (-ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 *     ??1?$_Tree@V?$_Tmap_traits@_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$00@std@@@std@@QEAA@XZ @ 0x18014E2E8 (--1-$_Tree@V-$_Tmap_traits@_KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@1@@Z @ 0x18014E318 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ?GetAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180177D50 (-GetAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trai.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x1801895E4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1801895E4.c)
 *     ?DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180193D08 (-DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_vi.c)
 *     ?IsStopConsumerCalled@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180198698 (-IsStopConsumerCalled@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::ProcessEtlLogFiles(Microsoft::Diagnostics::ETWConsumer *this)
{
  size_t size_of; // rax
  _QWORD *v3; // rax
  _QWORD *v4; // rdx
  __int64 v5; // rcx
  _OWORD *v6; // rax
  int v7; // eax
  unsigned __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rax
  _QWORD *v11; // rdx
  __int64 v12; // rcx
  _QWORD *v13; // r8
  _QWORD *v14; // rbx
  __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // eax
  __int64 **v19; // rax
  __int64 i; // rax
  __int64 *j; // rcx
  __int128 v22; // [rsp+30h] [rbp-1B8h] BYREF
  _QWORD v23[2]; // [rsp+40h] [rbp-1A8h] BYREF
  __int128 v24; // [rsp+50h] [rbp-198h] BYREF
  _BYTE v25[64]; // [rsp+60h] [rbp-188h] BYREF
  char v26; // [rsp+A0h] [rbp-148h]
  __int128 v27; // [rsp+A8h] [rbp-140h] BYREF
  __int128 v28; // [rsp+B8h] [rbp-130h]
  __int128 v29[2]; // [rsp+D0h] [rbp-118h] BYREF
  _QWORD v30[2]; // [rsp+F0h] [rbp-F8h] BYREF
  unsigned __int64 v31; // [rsp+100h] [rbp-E8h]
  __int64 v32; // [rsp+108h] [rbp-E0h]
  _QWORD v33[7]; // [rsp+110h] [rbp-D8h] BYREF
  _QWORD *v34; // [rsp+148h] [rbp-A0h]
  _QWORD v35[7]; // [rsp+150h] [rbp-98h] BYREF
  _QWORD *v36; // [rsp+188h] [rbp-60h]
  _BYTE v37[32]; // [rsp+190h] [rbp-58h] BYREF
  _BYTE v38[32]; // [rsp+1B0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  v22 = 0LL;
  size_of = std::_Get_size_of_n<72>(1LL);
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  *(_QWORD *)&v22 = v3;
  v27 = 0LL;
  v28 = 0uLL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v27, Microsoft::Diagnostics::ETWConsumer::k_etlFilesPath, 0x1EuLL);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(&v27, 1, 0LL);
  v26 = 0;
  v33[0] = off_180384C58;
  v33[1] = &v22;
  v34 = v33;
  v23[0] = L"*.etl*";
  v23[1] = 6LL;
  *(_QWORD *)&v24 = L"*";
  *((_QWORD *)&v24 + 1) = 1LL;
  *(_QWORD *)&v29[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v27);
  *((_QWORD *)&v29[0] + 1) = v28;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileRecursivelyInPattern(
    (unsigned int)v29,
    (unsigned int)&v24,
    (unsigned int)v23,
    (unsigned int)v33,
    (__int64)v25);
  if ( v34 )
  {
    v4 = v33;
    LOBYTE(v4) = v34 != v33;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v34 + 32LL))(v34, v4);
  }
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v27) )
    std::wstring::_Deallocate_for_capacity(v5, v27, *((_QWORD *)&v28 + 1));
  Microsoft::Diagnostics::ETWConsumer::GetAutologgerFileLocation(v30);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v30, 1, 0LL);
  v27 = 0LL;
  v28 = 0LL;
  v6 = (_OWORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v30);
  std::wstring::_Construct<2,wchar_t const *>(&v27, v6, v31);
  v7 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v27);
  v8 = std::_Traits_find_last_of<std::char_traits<wchar_t>,1>(v7, v28, -1, (unsigned int)L"\\/", 2LL);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v27) )
    std::wstring::_Deallocate_for_capacity(v9, v27, *((_QWORD *)&v28 + 1));
  if ( v8 != -1LL && v8 < v31 - 1 )
  {
    std::wstring::substr((__int64)v30, (__int64)v38, 0LL);
    v10 = std::wstring::substr((__int64)v30, (__int64)v29, v8 + 1);
    std::operator+<wchar_t>(v37, v10, L"*");
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
    v26 = 0;
    v35[0] = off_180396750;
    v35[1] = &v22;
    v36 = v35;
    v29[0] = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v37);
    v24 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v38);
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v24, v29, (__int64)v35, (__int64)v25);
    if ( v36 )
    {
      v11 = v35;
      LOBYTE(v11) = v36 != v35;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v36 + 32LL))(v36, v11);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v38);
  }
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v30) )
    std::wstring::_Deallocate_for_capacity(v12, v30[0], v32);
  v13 = (_QWORD *)v22;
  v14 = *(_QWORD **)v22;
  while ( 1 )
  {
    if ( v14 == v13 )
    {
      std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::wstring>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::wstring>,void *>>>(
        &v22,
        &v22,
        v13[1]);
      std::_Deallocate<16,0>((char *)v22, (const struct std::nothrow_t *)0x48);
      return 0LL;
    }
    if ( Microsoft::Diagnostics::ETWConsumer::IsStopConsumerCalled(this) )
      break;
    v16 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)(v14 + 5));
    v17 = v14[7];
    *(_QWORD *)&v29[0] = v16;
    *((_QWORD *)&v29[0] + 1) = v17;
    v24 = v29[0];
    v18 = Microsoft::Diagnostics::ETWConsumer::ProcessSingleEtlFile(this, &v24);
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x814,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)(unsigned int)v18);
    v19 = (__int64 **)v14[2];
    if ( *((_BYTE *)v19 + 25) )
    {
      for ( i = v14[1]; !*(_BYTE *)(i + 25) && v14 == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
        v14 = (_QWORD *)i;
      v14 = (_QWORD *)i;
    }
    else
    {
      v14 = (_QWORD *)v14[2];
      for ( j = *v19; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v14 = j;
    }
    v13 = (_QWORD *)v22;
  }
  std::_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,1>>::~_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,1>>(&v22);
  return 0LL;
}

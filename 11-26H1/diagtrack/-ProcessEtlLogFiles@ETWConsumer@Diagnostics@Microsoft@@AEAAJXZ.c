/*
 * XREFs of ?ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18018857C
 * Callers:
 *     ?DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801882F8 (-DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x18002DBB8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18002DBB8.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18005137C (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z @ 0x1800ABBE4 (--$_Get_size_of_n@$0EI@@std@@YA_K_K@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x1800B9FD0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180188A60 (-ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 *     ??1?$_Tree@V?$_Tmap_traits@_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$00@std@@@std@@QEAA@XZ @ 0x180198DCC (--1-$_Tree@V-$_Tmap_traits@_KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@1@@Z @ 0x180198DFC (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?GetAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801E7884 (-GetAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trai.c)
 *     ?DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1801F8E2C (-DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$ba_ea_1801F8E2C.c)
 *     ?IsStopConsumerCalled@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1801FBCC0 (-IsStopConsumerCalled@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ??$_Traits_find_last_of@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x1801FBD44 (--$_Traits_find_last_of@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::ProcessEtlLogFiles(Microsoft::Diagnostics::ETWConsumer *this)
{
  __int64 size_of; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int128 *v8; // rcx
  _QWORD *v9; // rdx
  WCHAR *v10; // rdx
  __int64 v11; // rax
  __int64 v12; // r9
  __int128 *v13; // rcx
  unsigned __int64 v14; // rbx
  void *v15; // rax
  _QWORD *v16; // rdx
  _QWORD *v17; // r8
  _QWORD *v18; // rbx
  _QWORD *v20; // rax
  int v21; // eax
  __int64 **v22; // rcx
  __int64 i; // rax
  __int64 *j; // rcx
  __int128 v25; // [rsp+30h] [rbp-1B8h] BYREF
  _QWORD v26[2]; // [rsp+40h] [rbp-1A8h] BYREF
  __int128 v27; // [rsp+50h] [rbp-198h] BYREF
  _BYTE v28[64]; // [rsp+60h] [rbp-188h] BYREF
  char v29; // [rsp+A0h] [rbp-148h]
  __int128 v30; // [rsp+A8h] [rbp-140h] BYREF
  __int128 v31; // [rsp+B8h] [rbp-130h]
  __int128 v32[2]; // [rsp+D0h] [rbp-118h] BYREF
  WCHAR v33[8]; // [rsp+F0h] [rbp-F8h] BYREF
  unsigned __int64 v34; // [rsp+100h] [rbp-E8h]
  unsigned __int64 v35; // [rsp+108h] [rbp-E0h]
  _QWORD v36[7]; // [rsp+110h] [rbp-D8h] BYREF
  _QWORD *v37; // [rsp+148h] [rbp-A0h]
  _QWORD v38[7]; // [rsp+150h] [rbp-98h] BYREF
  _QWORD *v39; // [rsp+188h] [rbp-60h]
  _QWORD v40[4]; // [rsp+190h] [rbp-58h] BYREF
  _QWORD v41[4]; // [rsp+1B0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  v25 = 0LL;
  size_of = std::_Get_size_of_n<72>(1uLL);
  v3 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  *(_QWORD *)v3 = v3;
  *(_QWORD *)(v3 + 8) = v3;
  *(_QWORD *)(v3 + 16) = v3;
  *(_WORD *)(v3 + 24) = 257;
  *(_QWORD *)&v25 = v3;
  v30 = 0LL;
  v31 = 0uLL;
  std::wstring::_Construct<1,wchar_t *>(
    &v30,
    Microsoft::Diagnostics::ETWConsumer::k_etlFilesPath,
    _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::ETWConsumer::k_etlFilesPath, 8).m128i_u64[0]);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v30, 1, 0LL);
  v29 = 0;
  v36[0] = off_180396030;
  v36[1] = &v25;
  v37 = v36;
  v4 = std::_WChar_traits<wchar_t>::length((__int64)L"*.etl*");
  v5 = std::_WChar_traits<wchar_t>::length((__int64)L"*", v4);
  v8 = &v30;
  if ( *((_QWORD *)&v31 + 1) > 7uLL )
    v8 = (__int128 *)v30;
  v26[0] = v7;
  v26[1] = v6;
  *(_QWORD *)&v27 = L"*";
  *((_QWORD *)&v27 + 1) = v5;
  *(_QWORD *)&v32[0] = v8;
  *((_QWORD *)&v32[0] + 1) = v31;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileRecursivelyInPattern(
    (unsigned int)v32,
    (unsigned int)&v27,
    (unsigned int)v26,
    (unsigned int)v36,
    (__int64)v28);
  if ( v37 )
  {
    v9 = v36;
    LOBYTE(v9) = v37 != v36;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v37 + 32LL))(v37, v9);
  }
  std::wstring::_Tidy_deallocate((__int64)&v30);
  Microsoft::Diagnostics::ETWConsumer::GetAutologgerFileLocation(v33);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v33, 1, 0LL);
  v30 = 0LL;
  v31 = 0LL;
  v10 = v33;
  if ( v35 > 7 )
    v10 = *(WCHAR **)v33;
  std::wstring::_Construct<2,wchar_t const *>(&v30, v10, v34);
  v11 = std::_WChar_traits<wchar_t>::length((__int64)L"\\/");
  v13 = &v30;
  if ( *((_QWORD *)&v31 + 1) > 7uLL )
    v13 = (__int128 *)v30;
  v14 = std::_Traits_find_last_of<std::char_traits<wchar_t>>(v13, v31, -1LL, v12, v11);
  std::wstring::_Tidy_deallocate((__int64)&v30);
  if ( v14 != -1LL && v14 < v34 - 1 )
  {
    std::wstring::substr(v33, (__int64)v41, 0LL, v14);
    v15 = (void *)std::wstring::substr(v33, (__int64)v32, v14 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    std::operator+<wchar_t>((__int64)v40, v15, (void *)L"*");
    std::wstring::_Tidy_deallocate((__int64)v32);
    v29 = 0;
    v38[0] = off_1803A52D8;
    v38[1] = &v25;
    v39 = v38;
    v32[0] = *(_OWORD *)std::wstring::operator std::wstring_view(v40, v26);
    v27 = *(_OWORD *)std::wstring::operator std::wstring_view(v41, &v30);
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v27, v32, (__int64)v38, (__int64)v28);
    if ( v39 )
    {
      v16 = v38;
      LOBYTE(v16) = v39 != v38;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v39 + 32LL))(v39, v16);
    }
    std::wstring::_Tidy_deallocate((__int64)v40);
    std::wstring::_Tidy_deallocate((__int64)v41);
  }
  std::wstring::_Tidy_deallocate((__int64)v33);
  v17 = (_QWORD *)v25;
  v18 = *(_QWORD **)v25;
  while ( 1 )
  {
    if ( v18 == v17 )
    {
      std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::wstring>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::wstring>,void *>>>(
        &v25,
        &v25,
        v17[1]);
      std::_Deallocate<16>(v25, 72LL);
      return 0LL;
    }
    if ( Microsoft::Diagnostics::ETWConsumer::IsStopConsumerCalled(this) )
      break;
    v20 = v18 + 5;
    if ( v18[8] > 7uLL )
      v20 = (_QWORD *)*v20;
    *(_QWORD *)&v32[0] = v20;
    *((_QWORD *)&v32[0] + 1) = v18[7];
    v21 = Microsoft::Diagnostics::ETWConsumer::ProcessSingleEtlFile(this, v32);
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x7C3,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)(unsigned int)v21);
    v22 = (__int64 **)v18[2];
    if ( *((_BYTE *)v22 + 25) )
    {
      for ( i = v18[1]; !*(_BYTE *)(i + 25) && v18 == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
        v18 = (_QWORD *)i;
      v18 = (_QWORD *)i;
    }
    else
    {
      v18 = (_QWORD *)v18[2];
      for ( j = *v22; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v18 = j;
    }
    v17 = (_QWORD *)v25;
  }
  std::_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,1>>::~_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,1>>(&v25);
  return 0LL;
}

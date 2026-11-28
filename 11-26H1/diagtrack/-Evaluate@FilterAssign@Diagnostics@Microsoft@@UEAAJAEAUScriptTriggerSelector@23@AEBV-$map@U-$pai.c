/*
 * XREFs of ?Evaluate@FilterAssign@Diagnostics@Microsoft@@UEAAJAEAUScriptTriggerSelector@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@@6@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@6@@Z @ 0x180096640
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18009687C (--$_Try_emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$_ea_18009687C.c)
 *     ?_Assign_from@?$_Variant_base@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAXAEBV12@@Z @ 0x180096BF0 (-_Assign_from@-$_Variant_base@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_.c)
 *     ??1?$_Variant_destroy_layer_@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAA@XZ @ 0x180096F48 (--1-$_Variant_destroy_layer_@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::FilterAssign::Evaluate(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *v7; // rdi
  __int64 v8; // rax
  __int64 v9; // r14
  std::_Ref_count_base *v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rbx
  std::_Ref_count_base *v14; // rsi
  int v15; // eax
  unsigned int v16; // ebx
  _QWORD *v17; // rdx
  _QWORD *v18; // rax
  int v20[8]; // [rsp+38h] [rbp-79h] BYREF
  char v21; // [rsp+58h] [rbp-59h]
  __int128 v22; // [rsp+60h] [rbp-51h]
  __int128 v23; // [rsp+70h] [rbp-41h]
  _BYTE v24[16]; // [rsp+80h] [rbp-31h] BYREF
  __int128 v25; // [rsp+90h] [rbp-21h] BYREF
  __int64 v26; // [rsp+A0h] [rbp-11h]
  __int64 v27; // [rsp+A8h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+57h]

  v22 = 0LL;
  v23 = 0LL;
  v7 = *(__int64 **)(a1 + 16);
  if ( *(_QWORD *)(a1 + 24) - (_QWORD)v7 != 32LL )
  {
    v16 = -2017128366;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x78,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)0x87C51052LL);
    return v16;
  }
  v8 = v7[1];
  if ( v8 )
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  v9 = *v7;
  v10 = (std::_Ref_count_base *)v7[1];
  *(_QWORD *)&v22 = v9;
  *((_QWORD *)&v22 + 1) = v10;
  v11 = *(_QWORD *)(a1 + 16);
  v12 = *(_QWORD *)(v11 + 24);
  if ( v12 )
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
  v13 = *(_QWORD *)(v11 + 16);
  v14 = *(std::_Ref_count_base **)(v11 + 24);
  *(_QWORD *)&v23 = v13;
  *((_QWORD *)&v23 + 1) = v14;
  std::wstring::wstring(v20);
  v21 = 0;
  v15 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, int *))(*(_QWORD *)v13 + 32LL))(
          v13,
          a2,
          a3,
          a4,
          v20);
  v16 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7C,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)(unsigned int)v15);
    if ( v21 != -1LL && !v21 )
      std::wstring::_Tidy_deallocate(v20);
    goto LABEL_18;
  }
  if ( *(_DWORD *)(v9 + 40) != 21 )
  {
    v16 = -2017128366;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x85,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)0x87C51052LL);
    std::_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>::~_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>(v20);
LABEL_18:
    if ( v14 )
      std::_Ref_count_base::_Decref(v14);
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
    return v16;
  }
  v17 = (_QWORD *)(v9 + 48);
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  if ( *(_QWORD *)(v9 + 72) > 7uLL )
    v17 = (_QWORD *)*v17;
  std::wstring::_Construct<2,wchar_t const *>(&v25, v17, *(_QWORD *)(v9 + 64));
  v18 = (_QWORD *)std::map<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>>::_Try_emplace<std::wstring,>(
                    a4,
                    v24,
                    &v25);
  std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Assign_from(*v18 + 64LL, v20);
  std::wstring::_Tidy_deallocate(&v25);
  if ( v21 != -1LL && !v21 )
    std::wstring::_Tidy_deallocate(v20);
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  return 0LL;
}

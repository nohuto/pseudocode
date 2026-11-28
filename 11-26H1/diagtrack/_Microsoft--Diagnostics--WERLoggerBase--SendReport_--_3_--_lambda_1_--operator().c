/*
 * XREFs of _Microsoft::Diagnostics::WERLoggerBase::SendReport_::_3_::_lambda_1_::operator() @ 0x1800CA0CC
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::WERLoggerBase::SendReport_::_3_::_lambda_1__bool_AutoFindFile_const_&_::_Do_call @ 0x1801A87B0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--WERLoggerBase--SendReport_--_3_--_lambda_1__bo.c)
 * Callees:
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAX_K@Z @ 0x180088B00 (-_Check_offset@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAX_K@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800CA878 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?AddFileToReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJPEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1800CA950 (-AddFileToReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJPEAXV-$basic_string_view@_WU-$char_tr.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::WERLoggerBase::SendReport_::_3_::_lambda_1_::operator()(__int64 a1, __int64 a2)
{
  char v3; // si
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // r8
  _QWORD *v6; // rax
  __int128 *v7; // rax
  _QWORD *v8; // rcx
  _QWORD v10[2]; // [rsp+30h] [rbp-29h] BYREF
  _QWORD v11[2]; // [rsp+40h] [rbp-19h] BYREF
  _QWORD v12[2]; // [rsp+50h] [rbp-9h] BYREF
  __int64 v13; // [rsp+60h] [rbp+7h]
  unsigned __int64 v14; // [rsp+68h] [rbp+Fh]
  __int128 v15; // [rsp+70h] [rbp+17h] BYREF
  __int64 v16; // [rsp+80h] [rbp+27h]
  unsigned __int64 v17; // [rsp+88h] [rbp+2Fh]

  v3 = 0;
  AutoFindFile::getFullFilePath(a2, v12);
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 16LL) + 1LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  std::_String_val<std::_Simple_types<wchar_t>>::_Check_offset((__int64)v12, v4);
  v5 = -1LL;
  if ( v13 - v4 != -1LL )
    v5 = v13 - v4;
  v6 = v12;
  if ( v14 > 7 )
    v6 = (_QWORD *)v12[0];
  std::wstring::_Construct<1,wchar_t *>(&v15, (char *)v6 + 2 * v4, v5);
  v7 = &v15;
  if ( v17 > 7 )
    v7 = (__int128 *)v15;
  v8 = v12;
  if ( v14 > 7 )
    v8 = (_QWORD *)v12[0];
  v10[0] = v7;
  v10[1] = v16;
  v11[0] = v8;
  v11[1] = v13;
  **(_DWORD **)(a1 + 8) = Microsoft::Diagnostics::WERLoggerBase::AddFileToReport(v8, **(_QWORD **)(a1 + 16), v11, v10);
  if ( **(int **)(a1 + 8) >= 0 )
    v3 = 1;
  std::wstring::_Tidy_deallocate((__int64)&v15);
  std::wstring::_Tidy_deallocate((__int64)v12);
  return v3;
}

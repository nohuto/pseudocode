/*
 * XREFs of _Microsoft::Diagnostics::WERLoggerBase::SendReport_::_3_::_lambda_1_::operator() @ 0x180096414
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::WERLoggerBase::SendReport_::_3_::_lambda_1__bool_AutoFindFile_const_&_::_Do_call @ 0x1802627B0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--WERLoggerBase--SendReport_--_3_--_ea_1802627B0.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800965A4 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?AddFileToReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJPEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180096684 (-AddFileToReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJPEAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAX_K@Z @ 0x1800B9400 (-_Check_offset@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAX_K@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::WERLoggerBase::SendReport_::_3_::_lambda_1_::operator()(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  unsigned __int64 v5; // r8
  __int64 v6; // rcx
  char v7; // al
  __int64 v8; // rcx
  int v9; // edx
  __int64 v10; // rcx
  __int64 v12; // rcx
  _QWORD v13[2]; // [rsp+20h] [rbp-29h] BYREF
  _QWORD v14[3]; // [rsp+30h] [rbp-19h] BYREF
  __int128 v15; // [rsp+48h] [rbp-1h] BYREF
  __int64 v16; // [rsp+58h] [rbp+Fh]
  __int64 v17; // [rsp+60h] [rbp+17h]
  _QWORD v18[3]; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v19; // [rsp+80h] [rbp+37h]

  AutoFindFile::getFullFilePath(a2, v18);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 16LL) + 1LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  std::_String_val<std::_Simple_types<wchar_t>>::_Check_offset(v18, v3);
  v4 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v18);
  std::wstring::_Construct<1,wchar_t *>((char **)&v15, (const void *)(v4 + 2 * v3), v5);
  v13[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v15);
  v13[1] = v16;
  v14[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v18);
  v14[1] = v18[2];
  **(_DWORD **)(a1 + 8) = Microsoft::Diagnostics::WERLoggerBase::AddFileToReport(v6, **(_QWORD **)(a1 + 16), v14, v13);
  v7 = std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v15);
  if ( v9 < 0 )
  {
    if ( v7 )
      std::wstring::_Deallocate_for_capacity(v8, v15, v17);
    v16 = 0LL;
    v17 = 7LL;
    LOWORD(v15) = 0;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v18) )
      std::wstring::_Deallocate_for_capacity(v12, v18[0], v19);
    return 0;
  }
  else
  {
    if ( v7 )
      std::wstring::_Deallocate_for_capacity(v8, v15, v17);
    v16 = 0LL;
    v17 = 7LL;
    LOWORD(v15) = 0;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v18) )
      std::wstring::_Deallocate_for_capacity(v10, v18[0], v19);
    return 1;
  }
}

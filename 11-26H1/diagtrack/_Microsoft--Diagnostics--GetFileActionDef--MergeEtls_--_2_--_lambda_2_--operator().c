/*
 * XREFs of _Microsoft::Diagnostics::GetFileActionDef::MergeEtls_::_2_::_lambda_2_::operator() @ 0x180332BFC
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetFileActionDef::MergeEtls_::_2_::_lambda_2__bool_AutoFindFile_const_&_::_Do_call @ 0x180333D40 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--GetFileActionDef--MergeEtls_--_2__ea_180333D40.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180023F10 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800CA878 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180117CE8 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??0?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@PEB_WW4syntax_option_type@regex_constants@1@@Z @ 0x180128F38 (--0-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@PEB_WW4syntax_option_type@regex_constants@.c)
 *     ??1?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@XZ @ 0x18012B770 (--1-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@XZ.c)
 *     ?getFileName@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18018BFEC (-getFileName@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$regex_match@U?$char_traits@_W@std@@V?$allocator@_W@2@_WV?$regex_traits@_W@2@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@@Z @ 0x18026B724 (--$regex_match@U-$char_traits@_W@std@@V-$allocator@_W@2@_WV-$regex_traits@_W@2@@std@@YA_NAEBV-$b.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall Microsoft::Diagnostics::GetFileActionDef::MergeEtls_::_2_::_lambda_2_::operator()(
        _QWORD *a1,
        __int64 *a2)
{
  void *v4; // rcx
  __int64 *v6; // rax
  char v7; // bl
  __int64 v8; // r8
  const char *v9; // r9
  __int16 *appended; // rax
  __int64 v11; // r8
  const char *v12; // r9
  __int16 *v13; // rbx
  _QWORD *FileName; // rax
  __int64 v15; // r8
  const char *v16; // r9
  __int16 *v17; // rax
  __int64 v18; // r8
  const char *v19; // r9
  _QWORD *v20; // rdx
  __int64 *v21; // rcx
  int v22; // eax
  __int128 v23; // [rsp+30h] [rbp-89h] BYREF
  __int64 v24; // [rsp+40h] [rbp-79h] BYREF
  __int64 v25; // [rsp+50h] [rbp-69h] BYREF
  __int64 v26[4]; // [rsp+60h] [rbp-59h] BYREF
  _QWORD Src[6]; // [rsp+80h] [rbp-39h] BYREF
  __int64 v28[5]; // [rsp+B0h] [rbp-9h] BYREF
  _QWORD v29[4]; // [rsp+D8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v4 = **(void ***)(a1[1] + 216LL);
  if ( v4 && Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v4, 0) )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x129,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
      (const char *)0x87C5105ALL);
    return 0;
  }
  else
  {
    AutoFindFile::getFullFilePath(a2, (__int64)v26);
    v6 = std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::basic_regex<wchar_t,std::regex_traits<wchar_t>>(
           v28,
           (__int64)L".*\\.etl(?:\\.[0-9]+)?",
           1);
    v7 = std::regex_match<std::char_traits<wchar_t>,std::allocator<wchar_t>,wchar_t,std::regex_traits<wchar_t>>(v26, v6);
    std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::~basic_regex<wchar_t,std::regex_traits<wchar_t>>(v28);
    if ( v7 )
    {
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
      std::wstring::wstring((__int64)v29, a2);
      v23 = *(_OWORD *)std::wstring::operator std::wstring_view(v29, &v24);
      appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)Src, &v23, v8, v9);
      v13 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\", v11, v12);
      FileName = (_QWORD *)AutoFindFile::getFileName((__int64)a2, (__int64)v28);
      v23 = *(_OWORD *)std::wstring::operator std::wstring_view(FileName, &v25);
      v17 = Microsoft::Diagnostics::WideStringStream::AppendString(v13, &v23, v15, v16);
      Microsoft::Diagnostics::WideStringStream::operator<<(v17, L"_inject.etl", v18, v19);
      std::wstring::_Tidy_deallocate((__int64)v28);
      std::wstring::_Tidy_deallocate((__int64)v29);
      v20 = Src;
      if ( Src[3] > 7uLL )
        v20 = (_QWORD *)Src[0];
      v21 = v26;
      if ( v26[3] > 7uLL )
        v21 = (__int64 *)v26[0];
      v22 = WerMergeEtl(v21, v20, 1073741919LL, *a1);
      if ( v22 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x13A,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
          (const char *)(unsigned int)v22);
      std::wstring::_Tidy_deallocate((__int64)Src);
    }
    std::wstring::_Tidy_deallocate((__int64)v26);
    return 1;
  }
}

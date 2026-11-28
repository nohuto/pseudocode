/*
 * XREFs of _Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport_::_3_::_lambda_1_::operator() @ 0x1802A32DC
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport_::_3_::_lambda_1__bool_AutoFindFile_const_&_::_Do_call @ 0x1802A3CD0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--WERLoggerBase--SendDatabaseCorrup_ea_1802A3CD0.c)
 * Callees:
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x1800B9FD0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800CA878 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?AddFileToReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJPEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1800CA950 (-AddFileToReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJPEAXV-$basic_string_view@_WU-$char_tr.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport_::_3_::_lambda_1_::operator()(
        __int64 **a1,
        __int64 *a2)
{
  __int64 v3; // rcx
  __int128 v5; // [rsp+20h] [rbp-39h] BYREF
  __int128 v6; // [rsp+30h] [rbp-29h] BYREF
  __int64 v7; // [rsp+40h] [rbp-19h] BYREF
  __int64 v8; // [rsp+50h] [rbp-9h] BYREF
  _QWORD v9[4]; // [rsp+60h] [rbp+7h] BYREF
  _QWORD v10[4]; // [rsp+80h] [rbp+27h] BYREF

  AutoFindFile::getFullFilePath(a2, (__int64)v9);
  std::wstring::substr(v9, (__int64)v10, (*a1)[2] + 1, 0xFFFFFFFFFFFFFFFFuLL);
  v5 = *(_OWORD *)std::wstring::operator std::wstring_view(v10, &v7);
  v6 = *(_OWORD *)std::wstring::operator std::wstring_view(v9, &v8);
  Microsoft::Diagnostics::WERLoggerBase::AddFileToReport(v3, *a1[1], (__int64)&v6, (__int64)&v5);
  std::wstring::_Tidy_deallocate((__int64)v10);
  std::wstring::_Tidy_deallocate((__int64)v9);
  return 1;
}

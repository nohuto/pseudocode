/*
 * XREFs of _Microsoft::Diagnostics::Tracer::CleanupTemporaryDirectory_::_2_::_lambda_1_::operator() @ 0x1802E3E0C
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::Tracer::CleanupTemporaryDirectory_::_2_::_lambda_1__bool_AutoFindFile_const_&_::_Do_call @ 0x1802E4D20 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--Tracer--CleanupTemporaryDirectory_ea_1802E4D20.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180004A78 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800CA878 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x18010ED88 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

char __fastcall Microsoft::Diagnostics::Tracer::CleanupTemporaryDirectory_::_2_::_lambda_1_::operator()(
        __int64 a1,
        __int64 *a2)
{
  __int64 FullFilePath; // rax
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rax
  BOOL v7; // ebx
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  const wchar_t *v12; // [rsp+30h] [rbp-40h] BYREF
  const wchar_t *v13; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v14[32]; // [rsp+40h] [rbp-30h] BYREF

  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 64LL) )
  {
    FullFilePath = AutoFindFile::getFullFilePath(a2, (__int64)v14);
    if ( *(_QWORD *)(FullFilePath + 24) > 7uLL )
      FullFilePath = *(_QWORD *)FullFilePath;
    v12 = (const wchar_t *)FullFilePath;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
      (__int64)&dword_1804793B8,
      byte_18041CC78,
      v4,
      v5,
      &v12);
    std::wstring::_Tidy_deallocate((__int64)v14);
  }
  v6 = AutoFindFile::getFullFilePath(a2, (__int64)v14);
  if ( *(_QWORD *)(v6 + 24) > 7uLL )
    v6 = *(_QWORD *)v6;
  v7 = DeleteFileW((LPCWSTR)v6);
  std::wstring::_Tidy_deallocate((__int64)v14);
  if ( !v7 && (unsigned int)dword_1804793B8 > 2 && tlgKeywordOn((__int64)&dword_1804793B8, 64LL) )
  {
    LODWORD(v12) = GetLastError();
    v8 = AutoFindFile::getFullFilePath(a2, (__int64)v14);
    if ( *(_QWORD *)(v8 + 24) > 7uLL )
      v8 = *(_QWORD *)v8;
    v13 = (const wchar_t *)v8;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1804793B8,
      (__int64)&unk_18041CCA5,
      v9,
      v10,
      &v13,
      (__int64)&v12);
    std::wstring::_Tidy_deallocate((__int64)v14);
  }
  return 1;
}

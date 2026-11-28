/*
 * XREFs of ?GetFileSystemFlags@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1802C2A54
 * Callers:
 *     ?IsPathSuitableForEscalationOutput@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802C3164 (-IsPathSuitableForEscalationOutput@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_v.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180004E8C (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x1800BA03C (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::GetFileSystemFlags(__int64 a1, DWORD *a2)
{
  WCHAR *v4; // rbx
  __int64 v5; // rax
  BOOL VolumePathNameW; // ebx
  const char *v7; // r9
  __int64 v8; // rdx
  const WCHAR *v9; // rcx
  unsigned int LastError; // ebx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  LPWSTR *v14; // rax
  DWORD v16; // [rsp+40h] [rbp-19h] BYREF
  LPWSTR *v17; // [rsp+48h] [rbp-11h] BYREF
  LPWSTR lpszVolumePathName[3]; // [rsp+50h] [rbp-9h] BYREF
  unsigned __int64 v19; // [rsp+68h] [rbp+Fh]
  __int64 v20; // [rsp+70h] [rbp+17h] BYREF
  __int16 v21; // [rsp+78h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  std::wstring::wstring((__int64)lpszVolumePathName, 260LL, 0);
  v4 = (WCHAR *)lpszVolumePathName;
  if ( v19 > 7 )
    v4 = lpszVolumePathName[0];
  v5 = std::wstring::wstring((__int64)&v20, (_QWORD *)a1);
  if ( *(_QWORD *)(v5 + 24) > 7uLL )
    v5 = *(_QWORD *)v5;
  VolumePathNameW = GetVolumePathNameW((LPCWSTR)v5, v4, 0x104u);
  std::wstring::_Tidy_deallocate((__int64)&v20);
  if ( !VolumePathNameW )
  {
    v8 = 2069LL;
LABEL_11:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v8,
                  (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
                  v7);
    goto LABEL_18;
  }
  v9 = (const WCHAR *)lpszVolumePathName;
  if ( v19 > 7 )
    v9 = lpszVolumePathName[0];
  if ( !GetVolumeInformationW(v9, 0LL, 0, 0LL, 0LL, a2, 0LL, 0) )
  {
    v8 = 2079LL;
    goto LABEL_11;
  }
  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 131076LL) )
  {
    v16 = *a2;
    v14 = lpszVolumePathName;
    if ( v19 > 7 )
      v14 = (LPWSTR *)lpszVolumePathName[0];
    v17 = v14;
    v20 = *(_QWORD *)a1;
    v21 = 2 * *(_WORD *)(a1 + 8);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
      v11,
      (__int64)&unk_180417507,
      v12,
      v13,
      &v20,
      (const wchar_t **)&v17,
      (__int64)&v16);
  }
  LastError = 0;
LABEL_18:
  std::wstring::_Tidy_deallocate((__int64)lpszVolumePathName);
  return LastError;
}

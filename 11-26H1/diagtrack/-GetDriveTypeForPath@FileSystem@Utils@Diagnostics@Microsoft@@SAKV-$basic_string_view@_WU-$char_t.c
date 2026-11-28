/*
 * XREFs of ?GetDriveTypeForPath@FileSystem@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802C28C4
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
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::GetDriveTypeForPath(__int64 a1)
{
  WCHAR *v2; // rbx
  __int64 v3; // rax
  BOOL VolumePathNameW; // ebx
  const char *v5; // r9
  unsigned int DriveTypeW; // ebx
  const WCHAR *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  LPWSTR *v10; // rcx
  unsigned int v12; // [rsp+40h] [rbp-9h] BYREF
  LPWSTR *v13; // [rsp+48h] [rbp-1h] BYREF
  LPWSTR lpszVolumePathName[3]; // [rsp+50h] [rbp+7h] BYREF
  unsigned __int64 v15; // [rsp+68h] [rbp+1Fh]
  __int64 v16; // [rsp+70h] [rbp+27h] BYREF
  __int16 v17; // [rsp+78h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  std::wstring::wstring((__int64)lpszVolumePathName, 260LL, 0);
  v2 = (WCHAR *)lpszVolumePathName;
  if ( v15 > 7 )
    v2 = lpszVolumePathName[0];
  v3 = std::wstring::wstring((__int64)&v16, (_QWORD *)a1);
  if ( *(_QWORD *)(v3 + 24) > 7uLL )
    v3 = *(_QWORD *)v3;
  VolumePathNameW = GetVolumePathNameW((LPCWSTR)v3, v2, 0x104u);
  std::wstring::_Tidy_deallocate((__int64)&v16);
  if ( VolumePathNameW )
  {
    v7 = (const WCHAR *)lpszVolumePathName;
    if ( v15 > 7 )
      v7 = lpszVolumePathName[0];
    DriveTypeW = GetDriveTypeW(v7);
    if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 131076LL) )
    {
      v12 = DriveTypeW;
      v10 = lpszVolumePathName;
      if ( v15 > 7 )
        v10 = (LPWSTR *)lpszVolumePathName[0];
      v13 = v10;
      v16 = *(_QWORD *)a1;
      v17 = 2 * *(_WORD *)(a1 + 8);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
        (__int64)v10,
        (__int64)&unk_18041755C,
        v8,
        v9,
        &v16,
        (const wchar_t **)&v13,
        (__int64)&v12);
    }
  }
  else
  {
    DriveTypeW = wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (void *)0x839,
                   (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
                   v5);
  }
  std::wstring::_Tidy_deallocate((__int64)lpszVolumePathName);
  return DriveTypeW;
}

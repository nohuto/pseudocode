/*
 * XREFs of ?CheckForMatchingVolume@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEA_N@Z @ 0x1802C0814
 * Callers:
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x1802C0BB8 (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@U1@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@345@Z @ 0x18000A4C8 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@U1@U2@U3@@-$_tlgWriteTem.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x1800BA03C (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::CheckForMatchingVolume(__int64 a1, __int64 a2, bool *a3)
{
  WCHAR *v6; // rbx
  __int64 v7; // rax
  BOOL VolumePathNameW; // ebx
  const char *v9; // r9
  __int64 v10; // rdx
  const WCHAR *v11; // rcx
  unsigned int LastError; // ebx
  WCHAR *v13; // rbx
  __int64 v14; // rax
  BOOL v15; // ebx
  const char *v16; // r9
  __int64 v17; // rdx
  const WCHAR *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // r10d
  LPWSTR *v23; // rax
  LPWSTR *v24; // rax
  DWORD VolumeSerialNumber; // [rsp+50h] [rbp-69h] BYREF
  DWORD v27; // [rsp+54h] [rbp-65h] BYREF
  int v28; // [rsp+58h] [rbp-61h] BYREF
  int v29; // [rsp+5Ch] [rbp-5Dh] BYREF
  LPWSTR *v30; // [rsp+60h] [rbp-59h] BYREF
  LPWSTR *v31; // [rsp+68h] [rbp-51h] BYREF
  __int64 v32; // [rsp+70h] [rbp-49h] BYREF
  __int16 v33; // [rsp+78h] [rbp-41h]
  LPWSTR v34[3]; // [rsp+80h] [rbp-39h] BYREF
  unsigned __int64 v35; // [rsp+98h] [rbp-21h]
  LPWSTR lpszVolumePathName[3]; // [rsp+A0h] [rbp-19h] BYREF
  unsigned __int64 v37; // [rsp+B8h] [rbp-1h]
  __int64 v38; // [rsp+C0h] [rbp+7h] BYREF
  __int16 v39; // [rsp+C8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  *a3 = 0;
  std::wstring::wstring((__int64)lpszVolumePathName, 260LL, 0);
  v6 = (WCHAR *)lpszVolumePathName;
  if ( v37 > 7 )
    v6 = lpszVolumePathName[0];
  v7 = std::wstring::wstring((__int64)&v38, (_QWORD *)a1);
  if ( *(_QWORD *)(v7 + 24) > 7uLL )
    v7 = *(_QWORD *)v7;
  VolumePathNameW = GetVolumePathNameW((LPCWSTR)v7, v6, 0x104u);
  std::wstring::_Tidy_deallocate((__int64)&v38);
  if ( !VolumePathNameW )
  {
    v10 = 2174LL;
LABEL_11:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v10,
                  (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
                  v9);
    goto LABEL_31;
  }
  VolumeSerialNumber = 0;
  v11 = (const WCHAR *)lpszVolumePathName;
  if ( v37 > 7 )
    v11 = lpszVolumePathName[0];
  if ( !GetVolumeInformationW(v11, 0LL, 0, &VolumeSerialNumber, 0LL, 0LL, 0LL, 0) )
  {
    v10 = 2185LL;
    goto LABEL_11;
  }
  std::wstring::wstring((__int64)v34, 260LL, 0);
  v13 = (WCHAR *)v34;
  if ( v35 > 7 )
    v13 = v34[0];
  v14 = std::wstring::wstring((__int64)&v38, (_QWORD *)a2);
  if ( *(_QWORD *)(v14 + 24) > 7uLL )
    v14 = *(_QWORD *)v14;
  v15 = GetVolumePathNameW((LPCWSTR)v14, v13, 0x104u);
  std::wstring::_Tidy_deallocate((__int64)&v38);
  if ( !v15 )
  {
    v17 = 2188LL;
LABEL_18:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v17,
                  (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
                  v16);
    std::wstring::_Tidy_deallocate((__int64)v34);
    goto LABEL_31;
  }
  v27 = 0;
  v18 = (const WCHAR *)v34;
  if ( v35 > 7 )
    v18 = v34[0];
  if ( !GetVolumeInformationW(v18, 0LL, 0, &v27, 0LL, 0LL, 0LL, 0) )
  {
    v17 = 2199LL;
    goto LABEL_18;
  }
  *a3 = VolumeSerialNumber == v27;
  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 0x2000LL) )
  {
    v28 = v22;
    v23 = v34;
    if ( v35 > 7 )
      v23 = (LPWSTR *)v34[0];
    v30 = v23;
    v32 = *(_QWORD *)a2;
    v33 = 2 * *(_WORD *)(a2 + 8);
    v29 = v21;
    v24 = lpszVolumePathName;
    if ( v37 > 7 )
      v24 = (LPWSTR *)lpszVolumePathName[0];
    v31 = v24;
    v38 = *(_QWORD *)a1;
    v39 = 2 * *(_WORD *)(a1 + 8);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
      v19,
      (__int64)&unk_180417659,
      v20,
      v21,
      &v38,
      (const wchar_t **)&v31,
      (__int64)&v29,
      &v32,
      (const wchar_t **)&v30,
      (__int64)&v28);
  }
  std::wstring::_Tidy_deallocate((__int64)v34);
  LastError = 0;
LABEL_31:
  std::wstring::_Tidy_deallocate((__int64)lpszVolumePathName);
  return LastError;
}

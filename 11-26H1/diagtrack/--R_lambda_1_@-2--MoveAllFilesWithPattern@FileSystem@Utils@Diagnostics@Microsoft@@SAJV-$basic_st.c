/*
 * XREFs of ??R_lambda_1_@?2??MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z@QEBA@AEBVAutoFindFile@@@Z @ 0x1800C9714
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_1_@?2??MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z@_NAEBVAutoFindFile@@@std@@EEAA_NAEBVAutoFindFile@@@Z @ 0x1801E63F0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_1_@-2--MoveAllFilesWithPattern@FileSystem@Utils@Diagnos.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U_tlgWrapperBinary@@U1@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU_tlgWrapperBinary@@33AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000B3F8 (--$Write@U-$_tlgWrapSz@_W@@U1@U_tlgWrapperBinary@@U1@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTem.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z @ 0x1800C996C (-insert@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800CA878 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall `Microsoft::Diagnostics::Utils::FileSystem::MoveAllFilesWithPattern'::`3'::_lambda_1_::operator()(
        __int64 a1,
        __int64 a2)
{
  unsigned __int64 v4; // rax
  const void *v5; // rcx
  __int64 v6; // rax
  const WCHAR *v7; // rbx
  __int64 FullFilePath; // rax
  BOOL v9; // ebx
  signed int LastError; // eax
  unsigned int v12; // ecx
  LPCWSTR *v13; // rax
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  const wchar_t *v18; // rax
  const wchar_t *v19; // rax
  int v20; // [rsp+50h] [rbp-49h] BYREF
  LPCWSTR *v21; // [rsp+58h] [rbp-41h] BYREF
  const wchar_t *v22; // [rsp+60h] [rbp-39h] BYREF
  const wchar_t *v23; // [rsp+68h] [rbp-31h] BYREF
  const wchar_t *v24; // [rsp+70h] [rbp-29h] BYREF
  LPCWSTR lpNewFileName[2]; // [rsp+78h] [rbp-21h] BYREF
  __int128 v26; // [rsp+88h] [rbp-11h]
  _OWORD Src[2]; // [rsp+98h] [rbp-1h] BYREF
  _BYTE v28[32]; // [rsp+B8h] [rbp+1Fh] BYREF

  memset(Src, 0, sizeof(Src));
  v4 = std::_WChar_traits<wchar_t>::length(a2 + 120);
  std::wstring::_Construct<1,wchar_t *>(Src, v5, v4);
  v6 = std::wstring::insert(Src);
  *(_OWORD *)lpNewFileName = 0LL;
  v26 = 0LL;
  std::wstring::_Take_contents(lpNewFileName, v6);
  std::wstring::_Tidy_deallocate((__int64)Src);
  v7 = (const WCHAR *)lpNewFileName;
  if ( *((_QWORD *)&v26 + 1) > 7uLL )
    v7 = lpNewFileName[0];
  FullFilePath = AutoFindFile::getFullFilePath(a2, v28);
  if ( *(_QWORD *)(FullFilePath + 24) > 7uLL )
    FullFilePath = *(_QWORD *)FullFilePath;
  v9 = MoveFileW((LPCWSTR)FullFilePath, v7);
  std::wstring::_Tidy_deallocate((__int64)v28);
  if ( !v9 )
  {
    LastError = GetLastError();
    v12 = LastError;
    if ( LastError > 0 )
      v12 = (unsigned __int16)LastError | 0x80070000;
    **(_DWORD **)(a1 + 8) = v12;
    if ( (unsigned int)dword_1804793B8 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 0x20000LL) )
    {
      v20 = **(_DWORD **)(a1 + 8);
      v13 = lpNewFileName;
      if ( *((_QWORD *)&v26 + 1) > 7uLL )
        v13 = (LPCWSTR *)lpNewFileName[0];
      v21 = v13;
      v14 = AutoFindFile::getFullFilePath(a2, v28);
      if ( *(_QWORD *)(v14 + 24) > 7uLL )
        v14 = *(_QWORD *)v14;
      v22 = (const wchar_t *)v14;
      v17 = *(_QWORD *)(a1 + 24);
      *(_QWORD *)&Src[0] = *(_QWORD *)v17;
      WORD4(Src[0]) = 2 * *(_WORD *)(v17 + 8);
      v18 = *(const wchar_t **)a1;
      if ( *(_QWORD *)(*(_QWORD *)a1 + 24LL) > 7uLL )
        v18 = *(const wchar_t **)v18;
      v23 = v18;
      v19 = *(const wchar_t **)(a1 + 16);
      if ( *((_QWORD *)v19 + 3) > 7uLL )
        v19 = *(const wchar_t **)v19;
      v24 = v19;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
        v17,
        (__int64)&unk_18041B54A,
        v15,
        v16,
        &v24,
        &v23,
        (__int64 *)Src,
        &v22,
        (const wchar_t **)&v21,
        (__int64)&v20);
      std::wstring::_Tidy_deallocate((__int64)v28);
    }
  }
  std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
  return 1;
}

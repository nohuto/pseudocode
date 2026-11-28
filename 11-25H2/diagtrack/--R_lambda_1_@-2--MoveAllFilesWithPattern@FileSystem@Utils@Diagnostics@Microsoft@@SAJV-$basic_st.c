/*
 * XREFs of ??R_lambda_1_@?2??MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z@QEBA@AEBVAutoFindFile@@@Z @ 0x1800961F0
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_1_@?2??MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z@_NAEBVAutoFindFile@@@std@@EEAA_NAEBVAutoFindFile@@@Z @ 0x1802AAC40 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_1_@-2--MoveAllFilesWithPattern@FileSystem@Utils@Diagnos.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U_tlgWrapperBinary@@U1@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU_tlgWrapperBinary@@33AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000AA78 (--$Write@U-$_tlgWrapSz@_W@@U1@U_tlgWrapperBinary@@U1@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTem.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800965A4 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@$$QEAV10@@Z @ 0x180188444 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180188444.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall `Microsoft::Diagnostics::Utils::FileSystem::MoveAllFilesWithPattern'::`3'::_lambda_1_::operator()(
        __int64 *a1,
        __int64 a2)
{
  _WORD *v4; // rdx
  unsigned __int64 v5; // r8
  __int64 v6; // rcx
  const WCHAR *v7; // rbx
  __int64 FullFilePath; // rax
  const WCHAR *v9; // rax
  BOOL v10; // ebx
  __int64 v11; // rcx
  __int64 v12; // rcx
  signed int LastError; // eax
  unsigned int v15; // r9d
  int v16; // r9d
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // [rsp+50h] [rbp-49h] BYREF
  const WCHAR *v23; // [rsp+58h] [rbp-41h] BYREF
  const WCHAR *v24; // [rsp+60h] [rbp-39h] BYREF
  const WCHAR *v25; // [rsp+68h] [rbp-31h] BYREF
  const WCHAR *v26; // [rsp+70h] [rbp-29h] BYREF
  __int128 v27; // [rsp+78h] [rbp-21h] BYREF
  __m128i si128; // [rsp+88h] [rbp-11h]
  _QWORD v29[4]; // [rsp+98h] [rbp-1h] BYREF
  _QWORD v30[4]; // [rsp+B8h] [rbp+1Fh] BYREF

  v4 = (_WORD *)(a2 + 120);
  v27 = 0LL;
  si128 = 0LL;
  v5 = -1LL;
  do
    ++v5;
  while ( v4[v5] );
  std::wstring::_Construct<1,wchar_t *>((char **)&v27, v4, v5);
  std::operator+<wchar_t>(v29, *a1, &v27);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v27) )
    std::wstring::_Deallocate_for_capacity(v6, v27, si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v27) = 0;
  v7 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v29);
  FullFilePath = AutoFindFile::getFullFilePath(a2, v30);
  v9 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(FullFilePath);
  v10 = MoveFileW(v9, v7);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v30) )
    std::wstring::_Deallocate_for_capacity(v11, v30[0], v30[3]);
  if ( !v10 )
  {
    LastError = GetLastError();
    v15 = LastError;
    if ( LastError > 0 )
      v15 = (unsigned __int16)LastError | 0x80070000;
    *(_DWORD *)a1[1] = v15;
    if ( (unsigned int)dword_1804643B0 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1804643B0, 0x20000LL) )
    {
      v22 = v16;
      v23 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v29);
      v17 = AutoFindFile::getFullFilePath(a2, v30);
      v24 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v17);
      v18 = a1[3];
      *(_QWORD *)&v27 = *(_QWORD *)v18;
      WORD4(v27) = 2 * *(_WORD *)(v18 + 8);
      v25 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(*a1);
      v26 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1[2]);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
        v19,
        (__int64)&unk_180406E42,
        v20,
        v21,
        &v26,
        &v25,
        (__int64 *)&v27,
        &v24,
        &v23,
        (__int64)&v22);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v30);
    }
  }
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v29) )
    std::wstring::_Deallocate_for_capacity(v12, v29[0], v29[3]);
  return 1;
}

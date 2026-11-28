/*
 * XREFs of ?ToString@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1803422C0
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800B6E68 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800BA07C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800CC3C4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x18011BDEC (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18015B6D0 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802C6010 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::GetWNFStateActionDef::ToString(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  __int16 *appended; // rax
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // r8
  const char *v11; // r9
  __int16 *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r8
  const char *v16; // r9
  unsigned int *v17; // r14
  unsigned int *i; // rbx
  __int16 *v19; // rax
  __int16 *v20; // rax
  __int16 *v21; // rax
  __int64 v22; // r8
  const char *v23; // r9
  __int16 *v24; // rax
  __int64 v25; // r8
  const char *v26; // r9
  __int16 *v27; // rbx
  __int64 *v28; // rax
  __int64 v29; // r8
  const char *v30; // r9
  __int64 v31; // r8
  const char *v32; // r9
  __int16 *v33; // r8
  const char *v34; // r9
  __int64 v35; // r8
  const char *v36; // r9
  __int16 *v37; // rax
  __int128 v39; // [rsp+20h] [rbp-39h] BYREF
  _QWORD v40[2]; // [rsp+38h] [rbp-21h] BYREF
  __int64 *Src[6]; // [rsp+48h] [rbp-11h] BYREF
  __int64 v42[4]; // [rsp+78h] [rbp+1Fh] BYREF

  *(_QWORD *)&v39 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v4 = (_QWORD *)Microsoft::Diagnostics::IActionDef::ToString(a1, (__int64)v42);
  v39 = *(_OWORD *)std::wstring::operator std::wstring_view(v4, v40);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)Src, &v39, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ", v8, v9);
  std::wstring::_Tidy_deallocate((__int64)v42);
  v12 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"uploadAsHexString=", v10, v11);
  LOBYTE(v13) = *(_BYTE *)(a1 + 128);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v12, v13, v14);
  v17 = *(unsigned int **)(a1 + 144);
  for ( i = *(unsigned int **)(a1 + 136); i != v17; ++i )
  {
    v19 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"wnfBufferType=", v15, v16);
    Microsoft::Diagnostics::WideStringStream::operator<<(v19, *i);
  }
  v20 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"wnfStateName=", v15, v16);
  v21 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v20, *(_DWORD *)(a1 + 160));
  v24 = Microsoft::Diagnostics::WideStringStream::operator<<(v21, L" ", v22, v23);
  Microsoft::Diagnostics::WideStringStream::operator<<(v24, *(_DWORD *)(a1 + 164));
  if ( *(_BYTE *)(a1 + 184) )
  {
    v27 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"wnfTypeId=", v25, v26);
    v28 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v42, a1 + 168, 1u);
    v39 = *(_OWORD *)std::wstring::operator std::wstring_view(v28, v40);
    Microsoft::Diagnostics::WideStringStream::AppendString(v27, &v39, v29, v30);
    std::wstring::_Tidy_deallocate((__int64)v42);
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"wnfTypeId=<None>", v25, v26);
  }
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"wnfExplicitScopeString=", v31, v32);
  v39 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 192), v40);
  Microsoft::Diagnostics::WideStringStream::AppendString(v33, &v39, (__int64)v33, v34);
  v37 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"wnfExplicitScopeType=", v35, v36);
  Microsoft::Diagnostics::WideStringStream::operator<<(v37, *(unsigned __int16 *)(a1 + 224));
  Microsoft::Diagnostics::WideStringStream::str(Src, a2);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a2;
}

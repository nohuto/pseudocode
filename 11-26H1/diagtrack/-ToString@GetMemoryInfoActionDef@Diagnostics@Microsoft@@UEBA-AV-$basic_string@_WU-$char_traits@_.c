/*
 * XREFs of ?ToString@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18033F7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800CC3C4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802C6010 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

__int64 __fastcall Microsoft::Diagnostics::GetMemoryInfoActionDef::ToString(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  __int16 *appended; // rax
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // r8
  const char *v13; // r9
  __int16 *v14; // r8
  const char *v15; // r9
  __int64 v16; // r8
  const char *v17; // r9
  __int16 *v18; // r8
  const char *v19; // r9
  __int64 v20; // r8
  const char *v21; // r9
  __int16 *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // r8
  __int128 v26; // [rsp+20h] [rbp-29h] BYREF
  _QWORD v27[2]; // [rsp+38h] [rbp-11h] BYREF
  __int16 Src[24]; // [rsp+48h] [rbp-1h] BYREF
  _BYTE v29[32]; // [rsp+78h] [rbp+2Fh] BYREF

  *(_QWORD *)&v26 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v4 = (_QWORD *)Microsoft::Diagnostics::IActionDef::ToString(a1, (__int64)v29);
  v26 = *(_OWORD *)std::wstring::operator std::wstring_view(v4, v27);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v26, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ", v8, v9);
  std::wstring::_Tidy_deallocate((__int64)v29);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"GetMemoryInfoAction: ", v10, v11);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"pidExpansionString=", v12, v13);
  v26 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 128), v27);
  Microsoft::Diagnostics::WideStringStream::AppendString(v14, &v26, (__int64)v14, v15);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"processNameSubstring=", v16, v17);
  v26 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 160), v27);
  Microsoft::Diagnostics::WideStringStream::AppendString(v18, &v26, (__int64)v18, v19);
  v22 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"skipProcessEnumeration=", v20, v21);
  LOBYTE(v23) = *(_BYTE *)(a1 + 193);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v22, v23, v24);
  std::wstring::wstring(a2, (__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a2;
}

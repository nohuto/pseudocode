/*
 * XREFs of ?ToString@CreateSifActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18034F9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800B9E70 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1801054A8 (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18015B6D0 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802C6010 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::CreateSifActionDef::ToString(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  __int16 *appended; // rax
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // r8
  const char *v11; // r9
  __int16 *v12; // rbx
  _QWORD *v13; // rax
  __int64 v14; // r8
  const char *v15; // r9
  __int128 v17; // [rsp+20h] [rbp-59h] BYREF
  _QWORD v18[2]; // [rsp+38h] [rbp-41h] BYREF
  __int64 *Src[6]; // [rsp+48h] [rbp-31h] BYREF
  _QWORD v20[4]; // [rsp+78h] [rbp-1h] BYREF
  _QWORD v21[4]; // [rsp+98h] [rbp+1Fh] BYREF

  *(_QWORD *)&v17 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v4 = (_QWORD *)Microsoft::Diagnostics::IActionDef::ToString(a1, (__int64)v20);
  v17 = *(_OWORD *)std::wstring::operator std::wstring_view(v4, v18);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)Src, &v17, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ", v8, v9);
  std::wstring::_Tidy_deallocate((__int64)v20);
  v12 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"CreateSifAction: ", v10, v11);
  v17 = *(_OWORD *)std::string::operator std::string_view((_QWORD *)(a1 + 128), v18);
  v13 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v21, (__int64)&v17);
  v17 = *(_OWORD *)std::wstring::operator std::wstring_view(v13, v20);
  Microsoft::Diagnostics::WideStringStream::AppendString(v12, &v17, v14, v15);
  std::wstring::_Tidy_deallocate((__int64)v21);
  Microsoft::Diagnostics::WideStringStream::str(Src, a2);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a2;
}

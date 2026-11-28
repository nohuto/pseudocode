/*
 * XREFs of ?ToString@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18034E940
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B7EB8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800CB8A0 (-GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV-$basic_string@_WU-$cha.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802C6010 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::ToString(_QWORD *a1, __int64 a2)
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
  __int16 *v16; // rax
  __int64 v17; // r8
  const char *v18; // r9
  __int64 v19; // r8
  const char *v20; // r9
  __int16 *v21; // r8
  const char *v22; // r9
  __int16 *v23; // rax
  __int64 v24; // r8
  const char *v25; // r9
  __int64 v26; // r8
  const char *v27; // r9
  __int16 *v28; // r8
  const char *v29; // r9
  __int128 v31; // [rsp+20h] [rbp-49h] BYREF
  _QWORD v32[2]; // [rsp+38h] [rbp-31h] BYREF
  __int16 Src[24]; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v34[4]; // [rsp+78h] [rbp+Fh] BYREF
  _BYTE v35[32]; // [rsp+98h] [rbp+2Fh] BYREF

  *(_QWORD *)&v31 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  std::wstring::wstring(v34);
  if ( (int)Microsoft::Diagnostics::Utils::Xml::GetStringFromHive(a1[24], 1, (char *)v34) < 0 )
    std::wstring::assign((char *)v34, L"<invalid hive>");
  v4 = (_QWORD *)Microsoft::Diagnostics::IActionDef::ToString((__int64)a1, (__int64)v35);
  v31 = *(_OWORD *)std::wstring::operator std::wstring_view(v4, v32);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v31, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ", v8, v9);
  std::wstring::_Tidy_deallocate((__int64)v35);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"GetRegKeyAction: ", v10, v11);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"hive=", v12, v13);
  v31 = *(_OWORD *)std::wstring::operator std::wstring_view(v34, v32);
  v16 = Microsoft::Diagnostics::WideStringStream::AppendString(v14, &v31, (__int64)v14, v15);
  Microsoft::Diagnostics::WideStringStream::operator<<(v16, L", ", v17, v18);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"regKey=", v19, v20);
  v31 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 16, v32);
  v23 = Microsoft::Diagnostics::WideStringStream::AppendString(v21, &v31, (__int64)v21, v22);
  Microsoft::Diagnostics::WideStringStream::operator<<(v23, L", ", v24, v25);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"regKeyValue=", v26, v27);
  v31 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 20, v32);
  Microsoft::Diagnostics::WideStringStream::AppendString(v28, &v31, (__int64)v28, v29);
  std::wstring::wstring(a2, (__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v34);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a2;
}

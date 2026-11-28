/*
 * XREFs of ?ToString@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180344DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?FromBool@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x1801F9184 (-FromBool@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802C6010 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SetRegKeyActionDef::ToString(__int64 a1, __int64 a2)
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
  __int16 *v30; // rax
  __int64 v31; // r8
  const char *v32; // r9
  __int64 v33; // r8
  const char *v34; // r9
  __int16 *v35; // r8
  const char *v36; // r9
  __int16 *v37; // rax
  __int64 v38; // r8
  const char *v39; // r9
  __int64 v40; // r8
  const char *v41; // r9
  __int16 *v42; // rbx
  _QWORD *v43; // rax
  __int64 v44; // r8
  const char *v45; // r9
  __int128 v47; // [rsp+20h] [rbp-39h] BYREF
  _QWORD v48[3]; // [rsp+30h] [rbp-29h] BYREF
  __int16 Src[24]; // [rsp+48h] [rbp-11h] BYREF
  _BYTE v50[32]; // [rsp+78h] [rbp+1Fh] BYREF

  *(_QWORD *)&v47 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v4 = (_QWORD *)Microsoft::Diagnostics::IActionDef::ToString(a1, (__int64)v50);
  v47 = *(_OWORD *)std::wstring::operator std::wstring_view(v4, v48);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v47, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ", v8, v9);
  std::wstring::_Tidy_deallocate((__int64)v50);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"SetRegKeyAction: ", v10, v11);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"regKey=", v12, v13);
  v47 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 128), v48);
  v16 = Microsoft::Diagnostics::WideStringStream::AppendString(v14, &v47, (__int64)v14, v15);
  Microsoft::Diagnostics::WideStringStream::operator<<(v16, L", ", v17, v18);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"regValueName=", v19, v20);
  v47 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 160), v48);
  v23 = Microsoft::Diagnostics::WideStringStream::AppendString(v21, &v47, (__int64)v21, v22);
  Microsoft::Diagnostics::WideStringStream::operator<<(v23, L", ", v24, v25);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"regValueType=", v26, v27);
  v47 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 192), v48);
  v30 = Microsoft::Diagnostics::WideStringStream::AppendString(v28, &v47, (__int64)v28, v29);
  Microsoft::Diagnostics::WideStringStream::operator<<(v30, L", ", v31, v32);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"regValue=", v33, v34);
  v47 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 192), v48);
  v37 = Microsoft::Diagnostics::WideStringStream::AppendString(v35, &v47, (__int64)v35, v36);
  Microsoft::Diagnostics::WideStringStream::operator<<(v37, L", ", v38, v39);
  v42 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"volatile=", v40, v41);
  v43 = (_QWORD *)Microsoft::Diagnostics::Utils::String::FromBool((__int64)v50, *(_BYTE *)(a1 + 256));
  v47 = *(_OWORD *)std::wstring::operator std::wstring_view(v43, v48);
  Microsoft::Diagnostics::WideStringStream::AppendString(v42, &v47, v44, v45);
  std::wstring::_Tidy_deallocate((__int64)v50);
  std::wstring::wstring(a2, (__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a2;
}

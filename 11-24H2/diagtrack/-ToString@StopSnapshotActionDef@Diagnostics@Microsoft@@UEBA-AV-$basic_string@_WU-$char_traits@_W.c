/*
 * XREFs of ?ToString@StopSnapshotActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1803217A0
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x18007AA60 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18028D060 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::StopSnapshotActionDef::ToString(__int64 a1, _OWORD *a2)
{
  _OWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  __int16 *appended; // rax
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // r8
  __int16 *v13; // r9
  __int16 *v14; // rax
  __int64 v15; // r8
  const char *v16; // r9
  __int64 v17; // r8
  const char *v18; // r9
  __int64 v19; // r8
  __int16 *v20; // r9
  __int16 *v21; // rax
  __int64 v22; // r8
  const char *v23; // r9
  __int64 v24; // r8
  const char *v25; // r9
  __int16 *v26; // rax
  __int16 *v27; // rax
  __int64 v28; // r8
  const char *v29; // r9
  __int128 v31; // [rsp+20h] [rbp-39h] BYREF
  __int128 Src; // [rsp+48h] [rbp-11h] BYREF
  __m128i si128; // [rsp+58h] [rbp-1h]
  _OWORD v34[2]; // [rsp+78h] [rbp+1Fh] BYREF

  *(_QWORD *)&v31 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v34);
  v31 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v4);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v31, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ", v8, v9);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"processName=", v10, v11);
  v31 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 128);
  v14 = Microsoft::Diagnostics::WideStringStream::AppendString(v13, &v31, v12, (const char *)v13);
  Microsoft::Diagnostics::WideStringStream::operator<<(v14, L", ", v15, v16);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"processIdExpansionString=", v17, v18);
  v31 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 160);
  v21 = Microsoft::Diagnostics::WideStringStream::AppendString(v20, &v31, v19, (const char *)v20);
  Microsoft::Diagnostics::WideStringStream::operator<<(v21, L", ", v22, v23);
  if ( *(_BYTE *)(a1 + 196) )
  {
    v26 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"snapshotType=", v24, v25);
    v27 = Microsoft::Diagnostics::WideStringStream::operator<<(v26, *(_DWORD *)(a1 + 192));
    Microsoft::Diagnostics::WideStringStream::operator<<(v27, L", ", v28, v29);
  }
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a2;
}

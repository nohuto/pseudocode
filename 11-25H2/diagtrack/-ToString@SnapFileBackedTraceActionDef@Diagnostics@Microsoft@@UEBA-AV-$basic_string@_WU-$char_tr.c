/*
 * XREFs of ?ToString@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180334510
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180046548 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18004DBC0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18007B694 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18007C0B0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800E78E8 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18028B480 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::SnapFileBackedTraceActionDef::ToString(__int64 a1, _QWORD *a2)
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
  const char *v13; // r9
  __int16 *v14; // rax
  __int16 *v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  __int64 v18; // r8
  const char *v19; // r9
  __int16 *v20; // rax
  __int16 *v21; // rax
  __int64 v22; // r8
  const char *v23; // r9
  __int64 v24; // r8
  const char *v25; // r9
  __int16 *v26; // rax
  __int16 *v27; // rax
  __int64 v28; // r8
  const char *v29; // r9
  __int64 v30; // r8
  const char *v31; // r9
  __int16 *v32; // rax
  __int16 *v33; // rax
  __int64 v34; // r8
  const char *v35; // r9
  __int64 v36; // r8
  const char *v37; // r9
  __int16 *v38; // rax
  __int16 *v39; // rax
  __int64 v40; // r8
  const char *v41; // r9
  __int64 v42; // r8
  const char *v43; // r9
  __int16 *v44; // rax
  __int16 *v45; // rax
  __int64 v46; // r8
  const char *v47; // r9
  __int64 v48; // r8
  const char *v49; // r9
  __int16 *v50; // rbx
  __int64 v51; // rax
  __int64 v52; // r8
  const char *v53; // r9
  __int16 *v54; // rax
  __int64 v55; // r8
  const char *v56; // r9
  __int64 v57; // r8
  const char *v58; // r9
  __int16 *v59; // rax
  __int128 v61; // [rsp+20h] [rbp-39h] BYREF
  __int16 Src[24]; // [rsp+48h] [rbp-11h] BYREF
  _OWORD v63[2]; // [rsp+78h] [rbp+1Fh] BYREF

  *(_QWORD *)&v61 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v63);
  v61 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v4);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v61, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ", v8, v9);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"SnapFileBackedTraceAction: ", v10, v11);
  v14 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"profileHash=", v12, v13);
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<(v14, *(_QWORD *)(a1 + 128));
  Microsoft::Diagnostics::WideStringStream::operator<<(v15, L", ", v16, v17);
  v20 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"saveToLocalStore=", v18, v19);
  v21 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v20);
  Microsoft::Diagnostics::WideStringStream::operator<<(v21, L", ", v22, v23);
  v26 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"isAutoLogger=", v24, v25);
  v27 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v26);
  Microsoft::Diagnostics::WideStringStream::operator<<(v27, L", ", v28, v29);
  v32 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"requireExclusive=", v30, v31);
  v33 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v32);
  Microsoft::Diagnostics::WideStringStream::operator<<(v33, L", ", v34, v35);
  v38 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"requireNgenPdbs=", v36, v37);
  v39 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v38);
  Microsoft::Diagnostics::WideStringStream::operator<<(v39, L", ", v40, v41);
  v44 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"minimumViableTraceDurationFileTime=", v42, v43);
  v45 = Microsoft::Diagnostics::WideStringStream::operator<<(v44, *(_QWORD *)(a1 + 144));
  Microsoft::Diagnostics::WideStringStream::operator<<(v45, L", ", v46, v47);
  v50 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"owningTraceProfileScenarioId=", v48, v49);
  v51 = Microsoft::Diagnostics::Utils::String::StringFromGuidW((__int64)v63, a1 + 152, 1u);
  v61 = *(_OWORD *)std::wstring::operator std::wstring_view(v51);
  v54 = Microsoft::Diagnostics::WideStringStream::AppendString(v50, &v61, v52, v53);
  Microsoft::Diagnostics::WideStringStream::operator<<(v54, L", ", v55, v56);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
  v59 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"overrideBufferCapPermil=", v57, v58);
  Microsoft::Diagnostics::WideStringStream::operator<<(v59, *(_DWORD *)(a1 + 168));
  Microsoft::Diagnostics::WideStringStream::str((__int64)Src, a2);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  return a2;
}

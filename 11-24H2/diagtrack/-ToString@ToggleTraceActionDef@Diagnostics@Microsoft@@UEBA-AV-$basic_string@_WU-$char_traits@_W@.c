/*
 * XREFs of ?ToString@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180333DE0
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180046548 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18004DBC0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x18007AA60 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18007B694 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18007C0B0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18028D060 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::ToggleTraceActionDef::ToString(__int64 a1, _OWORD *a2)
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
  __int16 *v20; // rbx
  __int64 v21; // rax
  __int64 v22; // r8
  const char *v23; // r9
  __int16 *v24; // rax
  __int64 v25; // r8
  const char *v26; // r9
  __int64 v27; // r8
  const char *v28; // r9
  __int16 *v29; // rax
  __int16 *v30; // rax
  __int64 v31; // r8
  const char *v32; // r9
  __int64 v33; // r8
  const char *v34; // r9
  __int16 *v35; // rax
  __int16 *v36; // rax
  __int64 v37; // r8
  const char *v38; // r9
  __int64 v39; // r8
  const char *v40; // r9
  __int16 *v41; // rax
  __int16 *v42; // rax
  __int64 v43; // r8
  const char *v44; // r9
  __int64 v45; // r8
  const char *v46; // r9
  __int16 *v47; // rax
  __int16 *v48; // rax
  __int64 v49; // r8
  const char *v50; // r9
  __int64 v51; // r8
  const char *v52; // r9
  __int16 *v53; // rax
  __int16 *v54; // rax
  __int64 v55; // r8
  const char *v56; // r9
  __int64 v57; // r8
  const char *v58; // r9
  __int16 *v59; // rax
  __int128 v61; // [rsp+20h] [rbp-49h] BYREF
  __int128 Src; // [rsp+48h] [rbp-21h] BYREF
  __m128i si128; // [rsp+58h] [rbp-11h]
  _OWORD v64[2]; // [rsp+78h] [rbp+Fh] BYREF

  *(_QWORD *)&v61 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v64);
  v61 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v4);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v61, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ", v8, v9);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"ToggleTraceAction: ", v10, v11);
  v14 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"profileHash=", v12, v13);
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<(v14, *(_QWORD *)(a1 + 128));
  Microsoft::Diagnostics::WideStringStream::operator<<(v15, L", ", v16, v17);
  v20 = Microsoft::Diagnostics::WideStringStream::operator<<(
          (__int16 *)&Src,
          L"owningTraceProfileScenarioId=",
          v18,
          v19);
  v21 = Microsoft::Diagnostics::Utils::String::StringFromGuidW((__int64)v64, a1 + 136, 1u);
  v61 = *(_OWORD *)std::wstring::operator std::wstring_view(v21);
  v24 = Microsoft::Diagnostics::WideStringStream::AppendString(v20, &v61, v22, v23);
  Microsoft::Diagnostics::WideStringStream::operator<<(v24, L", ", v25, v26);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
  v29 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"maximumDurationFiletime=", v27, v28);
  v30 = Microsoft::Diagnostics::WideStringStream::operator<<(v29, *(_QWORD *)(a1 + 152));
  Microsoft::Diagnostics::WideStringStream::operator<<(v30, L", ", v31, v32);
  v35 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"tracePriority=", v33, v34);
  v36 = Microsoft::Diagnostics::WideStringStream::operator<<(v35, *(unsigned __int8 *)(a1 + 160));
  Microsoft::Diagnostics::WideStringStream::operator<<(v36, L", ", v37, v38);
  v41 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"isAutoLogger=", v39, v40);
  v42 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v41);
  Microsoft::Diagnostics::WideStringStream::operator<<(v42, L", ", v43, v44);
  v47 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"requireExclusive=", v45, v46);
  v48 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v47);
  Microsoft::Diagnostics::WideStringStream::operator<<(v48, L", ", v49, v50);
  v53 = Microsoft::Diagnostics::WideStringStream::operator<<(
          (__int16 *)&Src,
          L"minimumViableTraceDurationFiletime=",
          v51,
          v52);
  v54 = Microsoft::Diagnostics::WideStringStream::operator<<(v53, *(_QWORD *)(a1 + 168));
  Microsoft::Diagnostics::WideStringStream::operator<<(v54, L", ", v55, v56);
  v59 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"overrideBufferCapPermil=", v57, v58);
  Microsoft::Diagnostics::WideStringStream::operator<<(v59, *(_DWORD *)(a1 + 176));
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a2;
}

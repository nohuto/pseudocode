/*
 * XREFs of ?ToString@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180339570
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800462E8 (-GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV-$basic_string@_WU-$cha.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18028D060 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall Microsoft::Diagnostics::GetRegKeyActionDef::ToString(__int64 a1, _OWORD *a2)
{
  __int64 v4; // r8
  _OWORD *v5; // rax
  __int64 v6; // r8
  const char *v7; // r9
  __int16 *appended; // rax
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // r8
  const char *v12; // r9
  __int64 v13; // r8
  const char *v14; // r9
  __int64 v15; // r8
  __int16 *v16; // r9
  __int16 *v17; // rax
  __int64 v18; // r8
  const char *v19; // r9
  __int64 v20; // r8
  const char *v21; // r9
  __int64 v22; // r8
  __int16 *v23; // r9
  __int16 *v24; // rax
  __int64 v25; // r8
  const char *v26; // r9
  __int64 v27; // r8
  const char *v28; // r9
  __int64 v29; // r8
  __int16 *v30; // r9
  __int128 v32; // [rsp+20h] [rbp-59h] BYREF
  __int128 Src; // [rsp+48h] [rbp-31h] BYREF
  __m128i si128; // [rsp+58h] [rbp-21h]
  _OWORD v35[2]; // [rsp+78h] [rbp-1h] BYREF
  _OWORD v36[2]; // [rsp+98h] [rbp+1Fh] BYREF

  *(_QWORD *)&v32 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v35[0] = 0LL;
  v35[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v35[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::GetStringFromHive(*(_QWORD *)(a1 + 192), 1, v35) < 0 )
    std::wstring::assign(v35, (__int64)L"<invalid hive>", v4);
  v5 = Microsoft::Diagnostics::IActionDef::ToString(a1, v36);
  v32 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v5);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v32, v6, v7);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ", v9, v10);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v36);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"GetRegKeyAction: ", v11, v12);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"hive=", v13, v14);
  v32 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v35);
  v17 = Microsoft::Diagnostics::WideStringStream::AppendString(v16, &v32, v15, (const char *)v16);
  Microsoft::Diagnostics::WideStringStream::operator<<(v17, L", ", v18, v19);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"regKey=", v20, v21);
  v32 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 128);
  v24 = Microsoft::Diagnostics::WideStringStream::AppendString(v23, &v32, v22, (const char *)v23);
  Microsoft::Diagnostics::WideStringStream::operator<<(v24, L", ", v25, v26);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"regKeyValue=", v27, v28);
  v32 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 160);
  Microsoft::Diagnostics::WideStringStream::AppendString(v30, &v32, v29, (const char *)v30);
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a2;
}

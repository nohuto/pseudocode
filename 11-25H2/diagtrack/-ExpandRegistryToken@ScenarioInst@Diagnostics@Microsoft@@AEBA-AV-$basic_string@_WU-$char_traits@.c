/*
 * XREFs of ?ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180276168
 * Callers:
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180275A24 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18003A6B4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18003A6B4.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x180078D10 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18007C074 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x1800C9338 (--$_Traits_find@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BC0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18010ADB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18010FE1C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?GetHiveFromString@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NAEAPEAUHKEY__@@@Z @ 0x18014BBCC (-GetHiveFromString@Xml@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18017ABCC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _Microsoft::Diagnostics::ScenarioInst::ExpandRegistryToken_::_2_::_lambda_1_::operator() @ 0x18027519C (_Microsoft--Diagnostics--ScenarioInst--ExpandRegistryToken_--_2_--_lambda_1_--operator().c)
 *     ?GetAsString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180277080 (-GetAsString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 */

// Hidden C++ exception states: #wind=6
_OWORD *__fastcall Microsoft::Diagnostics::ScenarioInst::ExpandRegistryToken(__int64 a1, _OWORD *a2, __int64 a3)
{
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r15
  __int64 v9; // rbx
  unsigned __int64 v10; // rsi
  _QWORD *v11; // rax
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rsi
  __int128 v15; // xmm6
  int v16; // r9d
  int v17; // ebx
  void *v18; // rax
  _QWORD *v19; // rax
  __int128 v20; // xmm6
  signed int AsString; // ebx
  __int64 v22; // rax
  __int16 *v23; // rax
  __int64 v24; // r8
  const char *v25; // r9
  __int16 *v26; // rax
  __int16 *v27; // rax
  __int64 v28; // r8
  const char *v29; // r9
  _QWORD v31[3]; // [rsp+30h] [rbp-D8h] BYREF
  __int128 *v32[2]; // [rsp+48h] [rbp-C0h] BYREF
  char v33; // [rsp+58h] [rbp-B0h]
  _OWORD v34[2]; // [rsp+68h] [rbp-A0h] BYREF
  _OWORD v35[2]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v36; // [rsp+A8h] [rbp-60h] BYREF
  __m128i si128; // [rsp+B8h] [rbp-50h]
  __int64 v38[6]; // [rsp+C8h] [rbp-40h] BYREF

  *(_QWORD *)&v35[0] = a2;
  v32[0] = (__int128 *)a1;
  v32[1] = (__int128 *)a3;
  v33 = 1;
  v6 = *(_QWORD *)(a3 + 8);
  v7 = std::_Traits_find<std::char_traits<wchar_t>>(*(_QWORD *)a3, v6, 0LL, L"\\", 1uLL);
  v8 = v7;
  if ( v7 >= v6 - 1 )
  {
    std::wstring::wstring((__int64)a2, (__int64)&LocaleName);
    v33 = 0;
    Microsoft::Diagnostics::ScenarioInst::ExpandRegistryToken_::_2_::_lambda_1_::operator()(v32);
    return a2;
  }
  std::wstring_view::substr((__int64 *)a3, &v31[1], 0LL, v7);
  std::wstring_view::substr((__int64 *)a3, v35, v8 + 1, 0xFFFFFFFFFFFFFFFFuLL);
  v9 = *((_QWORD *)&v35[0] + 1);
  v10 = std::_Traits_find<std::char_traits<wchar_t>>(
          *(__int64 *)&v35[0],
          *((unsigned __int64 *)&v35[0] + 1),
          0LL,
          L"?",
          1uLL);
  std::wstring_view::substr((__int64 *)v35, v34, 0LL, v10);
  if ( v10 >= v9 - 1 )
    goto LABEL_17;
  v11 = std::wstring_view::substr((__int64 *)v35, v38, v10 + 1, 0xFFFFFFFFFFFFFFFFuLL);
  v35[0] = *(_OWORD *)v11;
  v12 = v11[1];
  v13 = std::_Traits_find<std::char_traits<wchar_t>>(*(__int64 *)&v35[0], v12, 0LL, L"=", 1uLL);
  v14 = v13;
  if ( v13 > v12 - 1
    || (std::wstring_view::substr((__int64 *)v35, v38, 0LL, v13),
        std::wstring_view::substr((__int64 *)v35, &v36, v14 + 1, 0xFFFFFFFFFFFFFFFFuLL),
        *(_QWORD *)&v35[0] = L"v",
        *((_QWORD *)&v35[0] + 1) = 1LL,
        (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v38, (__int64 *)v35)) )
  {
LABEL_17:
    std::wstring::wstring((__int64)a2, (__int64)&LocaleName);
    v33 = 0;
    Microsoft::Diagnostics::ScenarioInst::ExpandRegistryToken_::_2_::_lambda_1_::operator()(v32);
    return a2;
  }
  *(_QWORD *)&v35[0] = 0LL;
  v15 = *(_OWORD *)&v31[1];
  if ( (int)Microsoft::Diagnostics::Utils::Xml::GetHiveFromString((__m128i *)&v31[1], 0, v35) >= 0 )
  {
    v20 = v36;
    v17 = v35[0];
  }
  else
  {
    *(_QWORD *)&v35[0] = L"HKCU";
    *((_QWORD *)&v35[0] + 1) = 4LL;
    *(_OWORD *)&v31[1] = v35[0];
    *(_OWORD *)v38 = v15;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v38, &v31[1]) )
    {
      *(_QWORD *)&v35[0] = L"HKEY_CURRENT_USER";
      *((_QWORD *)&v35[0] + 1) = 17LL;
      *(_OWORD *)&v31[1] = v35[0];
      *(_OWORD *)v38 = v15;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v38, &v31[1]) )
        goto LABEL_17;
    }
    if ( !*(_QWORD *)(a1 + 120) )
      goto LABEL_17;
    v17 = -2147483645;
    v18 = std::operator+<wchar_t>(v35, a1 + 104, (__int64)L"\\");
    *(_OWORD *)&v31[1] = v36;
    v19 = Microsoft::Diagnostics::operator+(v38, (__int64)v18, (__int128 *)&v31[1]);
    std::wstring::operator std::wstring_view((__int64)v19);
    v20 = *(_OWORD *)&v31[1];
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v38);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
  }
  v36 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v36) = 0;
  *(_OWORD *)&v31[1] = v20;
  AsString = Microsoft::Diagnostics::Utils::Registry::GetAsString(
               v17,
               (unsigned int)v34,
               (unsigned int)&v31[1],
               v16,
               (__int64)&v36);
  if ( AsString < 0 )
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v38);
    LOBYTE(v35[0]) = 1;
    *(_DWORD *)((char *)v35 + 2) = 0x10000;
    WORD3(v35[0]) = 32;
    *((_QWORD *)&v35[0] + 1) = 0LL;
    v34[0] = *(unsigned __int64 *)&v35[0];
    v22 = Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v38, (__int64)v34);
    LOBYTE(v35[0]) = 1;
    *(_DWORD *)((char *)v35 + 2) = 1;
    WORD3(v35[0]) = 48;
    *((_QWORD *)&v35[0] + 1) = 0LL;
    v34[0] = *(unsigned __int64 *)&v35[0];
    v23 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v22, (__int64)v34);
    v26 = Microsoft::Diagnostics::WideStringStream::operator<<(v23, L"<ERROR_HR=0x", v24, v25);
    v27 = Microsoft::Diagnostics::WideStringStream::operator<<(v26, AsString);
    Microsoft::Diagnostics::WideStringStream::operator<<(v27, L">", v28, v29);
    std::wstring::operator=((__int64)&v36, (__int64)v38);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v38);
  }
  *a2 = v36;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v36) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v36);
  v33 = 0;
  Microsoft::Diagnostics::ScenarioInst::ExpandRegistryToken_::_2_::_lambda_1_::operator()(v32);
  return a2;
}

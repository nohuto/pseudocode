/*
 * XREFs of ?WriteTdhBufferToXml@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXW4_TDH_IN_TYPE@@_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1803306F0
 * Callers:
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180340000 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180063EEC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800BA07C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180123B98 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801243A8 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$WriteInfoElement@D@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBD_N@Z @ 0x18032FAE8 (--$WriteInfoElement@D@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??$WriteInfoElement@F@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBF_N@Z @ 0x18032FBF8 (--$WriteInfoElement@F@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??$WriteInfoElement@H@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBH_N@Z @ 0x18032FD24 (--$WriteInfoElement@H@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??$WriteInfoElement@J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBJ_N@Z @ 0x18032FE34 (--$WriteInfoElement@J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??$WriteInfoElement@K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBK_N@Z @ 0x18032FF44 (--$WriteInfoElement@K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??$WriteInfoElement@M@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBM_N@Z @ 0x1803300AC (--$WriteInfoElement@M@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??$WriteInfoElement@N@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBN_N@Z @ 0x1803301C0 (--$WriteInfoElement@N@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??$WriteInfoElement@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV34@_N@Z @ 0x1803302D4 (--$WriteInfoElement@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@XmlWriterFacade@Diagnos.c)
 *     ??$WriteInfoElement@_J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEB_J_N@Z @ 0x1803303F0 (--$WriteInfoElement@_J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ??$WriteInfoElement@_K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEB_K_N@Z @ 0x180330500 (--$WriteInfoElement@_K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::XmlWriterFacade::WriteTdhBufferToXml(
        __int64 a1,
        int a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v7; // r9
  const wchar_t *v8; // rcx
  __int64 v9; // r9
  __int64 v10; // rax
  unsigned int *v11; // r9
  __int64 v12; // r9
  __int64 v13; // r9
  __int64 v14; // r9
  const wchar_t *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r9
  __int64 v18; // r9
  __int64 v19; // r9
  const wchar_t *v20; // rcx
  unsigned __int16 *v21; // rbx
  unsigned int v22; // [rsp+20h] [rbp-39h]
  char v23; // [rsp+20h] [rbp-39h]
  char v24; // [rsp+20h] [rbp-39h]
  unsigned int v25[4]; // [rsp+30h] [rbp-29h] BYREF
  __int128 v26; // [rsp+40h] [rbp-19h] BYREF
  __int128 v27; // [rsp+50h] [rbp-9h] BYREF
  __int128 v28; // [rsp+60h] [rbp+7h] BYREF
  __int64 v29[4]; // [rsp+70h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  switch ( a2 )
  {
    case 3:
      if ( a3 != 1 || !*a4 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x62,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F,
          v22);
      *(_QWORD *)&v27 = L"int8";
      *((_QWORD *)&v27 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"int8");
      *(_QWORD *)&v26 = L"info";
      *((_QWORD *)&v26 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"info");
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<char>(a1, &v26, &v27, *(char **)(v7 + 8));
      return;
    case 4:
      if ( a3 != 1 || !*a4 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x6B,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F,
          v22);
      v25[0] = *(unsigned __int8 *)a4[1];
      v8 = L"uint8";
LABEL_20:
      *(_QWORD *)&v26 = v8;
      *((_QWORD *)&v26 + 1) = std::_WChar_traits<wchar_t>::length((__int64)v8);
      *(_QWORD *)&v27 = L"info";
      v10 = std::_WChar_traits<wchar_t>::length((__int64)L"info");
      v23 = 0;
      v11 = v25;
LABEL_83:
      *((_QWORD *)&v27 + 1) = v10;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(a1, &v27, &v26, v11, v23);
      return;
    case 5:
      if ( a3 != 2 || *a4 < 2uLL )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x70,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F,
          v22);
      *(_QWORD *)&v26 = L"int16";
      *((_QWORD *)&v26 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"int16");
      *(_QWORD *)&v27 = L"info";
      *((_QWORD *)&v27 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"info");
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<short>(a1, &v27, &v26, *(__int16 **)(v9 + 8));
      return;
    case 6:
      if ( a3 != 2 || *a4 < 2uLL )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x79,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F,
          v22);
      v25[0] = *(unsigned __int16 *)a4[1];
      v8 = L"uint16";
      goto LABEL_20;
    case 7:
      if ( a3 != 4 || *a4 < 4uLL )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x7E,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F,
          v22);
      *(_QWORD *)&v26 = L"int32";
      *((_QWORD *)&v26 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"int32");
      *(_QWORD *)&v27 = L"info";
      *((_QWORD *)&v27 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"info");
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<long>(a1, &v27, &v26, *(unsigned int **)(v12 + 8));
      return;
    case 8:
      if ( a3 != 4 || *a4 < 4uLL )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x83,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F,
          v22);
      *(_QWORD *)&v26 = L"uint32";
      *((_QWORD *)&v26 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"uint32");
      *(_QWORD *)&v27 = L"info";
      v10 = std::_WChar_traits<wchar_t>::length((__int64)L"info");
      v23 = 0;
LABEL_82:
      v11 = *(unsigned int **)(v13 + 8);
      goto LABEL_83;
    case 9:
      if ( a3 != 8 || *a4 < 8uLL )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x88,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F,
          v22);
      *(_QWORD *)&v26 = L"int64";
      *((_QWORD *)&v26 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"int64");
      *(_QWORD *)&v27 = L"info";
      *((_QWORD *)&v27 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"info");
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<__int64>(a1, &v27, &v26, *(__int64 **)(v14 + 8));
      return;
    case 10:
      if ( a3 != 8 || *a4 < 8uLL )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x8D,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F,
          v22);
      v15 = L"uint64";
LABEL_41:
      *(_QWORD *)&v26 = v15;
      *((_QWORD *)&v26 + 1) = std::_WChar_traits<wchar_t>::length((__int64)v15);
      *(_QWORD *)&v27 = L"info";
      v16 = std::_WChar_traits<wchar_t>::length((__int64)L"info");
      v24 = 0;
LABEL_90:
      *((_QWORD *)&v27 + 1) = v16;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        a1,
        &v27,
        &v26,
        *(__int64 **)(v17 + 8),
        v24);
      return;
    case 11:
      if ( a3 != 4 || *a4 < 4uLL )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x92,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F,
          v22);
      *(_QWORD *)&v26 = L"float";
      *((_QWORD *)&v26 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"float");
      *(_QWORD *)&v27 = L"info";
      *((_QWORD *)&v27 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"info");
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<float>(a1, &v27, &v26);
      return;
    case 12:
      if ( a3 != 8 || *a4 < 8uLL )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x97,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F,
          v22);
      *(_QWORD *)&v26 = L"double";
      *((_QWORD *)&v26 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"double");
      *(_QWORD *)&v27 = L"info";
      *((_QWORD *)&v27 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"info");
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<double>(a1, &v27, &v26, *(double **)(v18 + 8));
      return;
    case 13:
      if ( a3 != 4 || *a4 < 4uLL )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x9C,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F,
          v22);
      *(_QWORD *)&v26 = L"bool";
      *((_QWORD *)&v26 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"bool");
      *(_QWORD *)&v27 = L"info";
      *((_QWORD *)&v27 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"info");
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<int>(a1, &v27, &v26, *(unsigned int **)(v19 + 8));
      return;
    case 15:
      if ( a3 != 16 || *a4 < 0x10uLL )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0xA1,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F,
          v22);
      Microsoft::Diagnostics::Utils::String::StringFromGuidW(v29, a4[1], 1u);
      std::wstring::operator std::wstring_view(v29, &v28);
      *(_QWORD *)&v26 = L"guid";
      *((_QWORD *)&v26 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"guid");
      *(_QWORD *)&v27 = L"info";
      *((_QWORD *)&v27 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"info");
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<std::wstring_view>(a1, &v27, &v26, &v28);
      std::wstring::_Tidy_deallocate((__int64)v29);
      return;
    case 16:
      if ( a3 != 8 || *a4 < 8uLL )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0xA9,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F,
          v22);
      v20 = L"pointer";
LABEL_89:
      *(_QWORD *)&v26 = v20;
      *((_QWORD *)&v26 + 1) = std::_WChar_traits<wchar_t>::length((__int64)v20);
      *(_QWORD *)&v27 = L"info";
      v16 = std::_WChar_traits<wchar_t>::length((__int64)L"info");
      v24 = 1;
      goto LABEL_90;
    case 17:
      if ( a3 != 8 || *a4 < 8uLL )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0xB2,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F,
          v22);
      v15 = L"filetime";
      goto LABEL_41;
  }
  if ( a2 != 18 )
  {
    if ( a2 == 20 )
    {
      if ( a3 != 4 || *a4 < 4uLL )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0xCB,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F,
          v22);
      *(_QWORD *)&v26 = L"hexint32";
      *((_QWORD *)&v26 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"hexint32");
      *(_QWORD *)&v27 = L"info";
      v10 = std::_WChar_traits<wchar_t>::length((__int64)L"info");
      v23 = 1;
      goto LABEL_82;
    }
    if ( a2 != 21 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0xD5,
        (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
        (const char *)0x32,
        v22);
    if ( a3 != 8 || *a4 < 8uLL )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0xD0,
        (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
        (const char *)0x6F,
        v22);
    v20 = L"hexint64";
    goto LABEL_89;
  }
  *(_QWORD *)&v26 = L"systemtime";
  *((_QWORD *)&v26 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"systemtime");
  Microsoft::Diagnostics::XmlWriterFacade::CreateElement(a1, (__int64)&v28, &v26);
  if ( a3 != 16 || *a4 < 0x10uLL )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0xBA,
      (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
      (const char *)0x6F,
      v22);
  v21 = (unsigned __int16 *)a4[1];
  v25[0] = *v21;
  *(_QWORD *)&v26 = L"year";
  *((_QWORD *)&v26 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"year");
  *(_QWORD *)&v27 = L"info";
  *((_QWORD *)&v27 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"info");
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(a1, &v27, &v26, v25, 0);
  v25[0] = v21[1];
  *(_QWORD *)&v26 = L"month";
  *((_QWORD *)&v26 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"month");
  *(_QWORD *)&v27 = L"info";
  *((_QWORD *)&v27 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"info");
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(a1, &v27, &v26, v25, 0);
  v25[0] = v21[2];
  *(_QWORD *)&v26 = L"dow";
  *((_QWORD *)&v26 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"dow");
  *(_QWORD *)&v27 = L"info";
  *((_QWORD *)&v27 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"info");
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(a1, &v27, &v26, v25, 0);
  v25[0] = v21[3];
  *(_QWORD *)&v26 = L"day";
  *((_QWORD *)&v26 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"day");
  *(_QWORD *)&v27 = L"info";
  *((_QWORD *)&v27 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"info");
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(a1, &v27, &v26, v25, 0);
  v25[0] = v21[4];
  *(_QWORD *)&v26 = L"hour";
  *((_QWORD *)&v26 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"hour");
  *(_QWORD *)&v27 = L"info";
  *((_QWORD *)&v27 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"info");
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(a1, &v27, &v26, v25, 0);
  v25[0] = v21[5];
  *(_QWORD *)&v26 = L"minute";
  *((_QWORD *)&v26 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"minute");
  *(_QWORD *)&v27 = L"info";
  *((_QWORD *)&v27 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"info");
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(a1, &v27, &v26, v25, 0);
  v25[0] = v21[6];
  *(_QWORD *)&v26 = L"second";
  *((_QWORD *)&v26 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"second");
  *(_QWORD *)&v27 = L"info";
  *((_QWORD *)&v27 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"info");
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(a1, &v27, &v26, v25, 0);
  v25[0] = v21[7];
  *(_QWORD *)&v26 = L"millisecond";
  *((_QWORD *)&v26 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"millisecond");
  *(_QWORD *)&v27 = L"info";
  *((_QWORD *)&v27 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"info");
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(a1, &v27, &v26, v25, 0);
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v28);
}

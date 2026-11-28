/*
 * XREFs of ?Execute@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180339880
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18002269C (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x180022FE8 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18002E6F0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18004DBC0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x180078D10 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18007B694 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VCollectedFileType@EnumDetails@23@@Z @ 0x18009BC50 (-AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV-$basic_string_v.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B9210 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetShutdownTraceActionDef::Execute(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // r8
  const char *v7; // r9
  __int16 *v8; // rax
  __int16 *v9; // rax
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v13; // r8
  const char *v14; // r9
  __int16 *v15; // rax
  __int16 *v16; // rax
  __int64 v17; // r8
  const char *v18; // r9
  __int16 *v19; // rax
  __int16 *v20; // rax
  __int64 v21; // r8
  const char *v22; // r9
  __int64 v23; // r8
  int appended; // eax
  unsigned int v25; // ebx
  __int64 v26; // r8
  const char *v27; // r9
  __int16 *v28; // rax
  __int16 *v29; // rax
  __int64 v30; // r8
  const char *v31; // r9
  __int64 v32; // r8
  const char *v33; // r9
  __int16 *v34; // rax
  __int64 v35; // r8
  const char *v36; // r9
  __int16 *v37; // rax
  __int64 v38; // r8
  const char *v39; // r9
  __int16 *v40; // rax
  __int64 v41; // r8
  const char *v42; // r9
  const WCHAR *v43; // rax
  LPCWSTR v44; // rdx
  signed int LastError; // eax
  __int64 v46; // r8
  const char *v47; // r9
  unsigned int v48; // ebx
  __int64 v49; // r8
  __int16 *v50; // r9
  __int16 *v51; // rax
  __int64 v52; // r8
  const char *v53; // r9
  __int16 *v54; // rax
  __int16 *v55; // rax
  __int64 v56; // r8
  const char *v57; // r9
  __int64 v58; // r8
  const char *v59; // r9
  __int16 *v60; // rax
  __int16 *v61; // rax
  __int64 v62; // r8
  const char *v63; // r9
  __int16 v64; // r9
  int v65[4]; // [rsp+20h] [rbp-128h] BYREF
  __int64 v66; // [rsp+30h] [rbp-118h] BYREF
  __int128 v67; // [rsp+40h] [rbp-108h] BYREF
  __int64 v68[3]; // [rsp+50h] [rbp-F8h] BYREF
  char v69; // [rsp+68h] [rbp-E0h]
  _BYTE v70[32]; // [rsp+70h] [rbp-D8h] BYREF
  _OWORD v71[2]; // [rsp+90h] [rbp-B8h] BYREF
  _BYTE v72[32]; // [rsp+B0h] [rbp-98h] BYREF
  __int128 Src; // [rsp+D0h] [rbp-78h] BYREF
  __m128i si128; // [rsp+E0h] [rbp-68h]
  _BYTE v75[32]; // [rsp+100h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v68[1] = a3;
  v68[2] = a1;
  v69 = 1;
  v66 = 0LL;
  v67 = *(_OWORD *)&off_1803A3ED0;
  *(_OWORD *)v65 = *(_OWORD *)off_1803A3EE0;
  Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, (__int128 *)v65, &v67, &v66);
  if ( v66 == *(_QWORD *)(a1 + 128) )
  {
    v68[0] = 0LL;
    *(_OWORD *)v65 = *(_OWORD *)&off_1803A3EB0;
    v67 = *(_OWORD *)off_1803A3EE0;
    Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v67, v65, v68);
    v15 = Microsoft::Diagnostics::WideStringStream::operator<<(
            (__int16 *)(a3 + 168),
            L"Found shutdown trace from from BootID: ",
            v13,
            v14);
    v16 = Microsoft::Diagnostics::WideStringStream::operator<<(v15, v68[0]);
    v19 = Microsoft::Diagnostics::WideStringStream::operator<<(v16, L" Current BootID: ", v17, v18);
    v20 = Microsoft::Diagnostics::WideStringStream::operator<<(v19, MEMORY[0x7FFE02C4]);
    Microsoft::Diagnostics::WideStringStream::operator<<(v20, L"\r\n", v21, v22);
    std::wstring::wstring((__int64)v72, &Microsoft::Diagnostics::TraceSlot::k_traceSlotWprShutdownName);
    std::wstring::append((__int64)v72, L".etl", v23);
    std::wstring::wstring((__int64)v70, a2);
    *(_OWORD *)v65 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v72);
    appended = Microsoft::Diagnostics::Utils::String::AppendPath((__int64)v70, v65);
    v25 = appended;
    if ( appended >= 0 )
    {
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v70, 1, 0LL);
      std::wstring::wstring((__int64)v75, &off_1803A3EC0);
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v75, 1, 0LL);
      *(_OWORD *)v65 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v75);
      v34 = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, (__int128 *)v65, v32, v33);
      v37 = Microsoft::Diagnostics::WideStringStream::operator<<(v34, L"\\", v35, v36);
      *(_OWORD *)v65 = *(_OWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotWprShutdownName;
      v40 = Microsoft::Diagnostics::WideStringStream::AppendString(v37, (__int128 *)v65, v38, v39);
      Microsoft::Diagnostics::WideStringStream::operator<<(v40, L".etl", v41, v42);
      v71[0] = Src;
      v71[1] = si128;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(Src) = 0;
      std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v70);
      v43 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v71);
      if ( CopyFileW(v43, v44, 1) )
      {
        *(_OWORD *)v65 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v70);
        Microsoft::Diagnostics::EscalationWorkItemState::AddCollectedFileToBuilder(a3, (__int64)v65, v64);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v71);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v75);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v70);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v72);
        return 0LL;
      }
      else
      {
        LastError = GetLastError();
        v48 = LastError;
        if ( LastError > 0 )
          v48 = (unsigned __int16)LastError | 0x80070000;
        Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)(a3 + 168), L"Failed to copy file: ", v46, v47);
        *(_OWORD *)v65 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v71);
        v51 = Microsoft::Diagnostics::WideStringStream::AppendString(v50, (__int128 *)v65, v49, (const char *)v50);
        v54 = Microsoft::Diagnostics::WideStringStream::operator<<(v51, L" With error: ", v52, v53);
        v55 = Microsoft::Diagnostics::WideStringStream::operator<<(v54, v48);
        Microsoft::Diagnostics::WideStringStream::operator<<(v55, L"\r\n", v56, v57);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v71);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v75);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v70);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v72);
        v60 = Microsoft::Diagnostics::WideStringStream::operator<<(
                (__int16 *)(a3 + 168),
                L"Could not get file for shutdown trace with hash:",
                v58,
                v59);
        v61 = Microsoft::Diagnostics::WideStringStream::operator<<(v60, *(_QWORD *)(a1 + 128));
        Microsoft::Diagnostics::WideStringStream::operator<<(v61, L"\r\n", v62, v63);
        return v48;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
        (const char *)(unsigned int)appended);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v70);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v72);
      v28 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (__int16 *)(a3 + 168),
              L"Could not get file for shutdown trace with hash:",
              v26,
              v27);
      v29 = Microsoft::Diagnostics::WideStringStream::operator<<(v28, *(_QWORD *)(a1 + 128));
      Microsoft::Diagnostics::WideStringStream::operator<<(v29, L"\r\n", v30, v31);
      return v25;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
      (const char *)0x87C5100DLL);
    v8 = Microsoft::Diagnostics::WideStringStream::operator<<(
           (__int16 *)(a3 + 168),
           L"Could not get file for shutdown trace with hash:",
           v6,
           v7);
    v9 = Microsoft::Diagnostics::WideStringStream::operator<<(v8, *(_QWORD *)(a1 + 128));
    Microsoft::Diagnostics::WideStringStream::operator<<(v9, L"\r\n", v10, v11);
    return 2277838861LL;
  }
}

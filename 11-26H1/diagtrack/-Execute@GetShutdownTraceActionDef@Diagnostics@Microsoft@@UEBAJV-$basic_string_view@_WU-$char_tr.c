/*
 * XREFs of ?Execute@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18034EC40
 * Callers:
 *     <none>
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18007A004 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x18007A2C4 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C468 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VCollectedFileType@EnumDetails@23@@Z @ 0x180091BB0 (-AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV-$basic_string_v.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x1800B5A34 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800B5FF8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800B6E68 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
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
  int appended; // eax
  unsigned int v24; // ebx
  __int64 v25; // r8
  const char *v26; // r9
  __int16 *v27; // rax
  __int16 *v28; // rax
  __int64 v29; // r8
  const char *v30; // r9
  __int64 v31; // r8
  const char *v32; // r9
  __int16 *v33; // rax
  __int64 v34; // r8
  const char *v35; // r9
  __int16 *v36; // rax
  __int64 v37; // r8
  const char *v38; // r9
  __int16 *v39; // rax
  __int64 v40; // r8
  const char *v41; // r9
  const WCHAR *v42; // rdx
  const WCHAR *v43; // rcx
  signed int LastError; // eax
  __int64 v45; // r8
  const char *v46; // r9
  unsigned int v47; // ebx
  __int16 *v48; // r8
  const char *v49; // r9
  __int16 *v50; // rax
  __int64 v51; // r8
  const char *v52; // r9
  __int16 *v53; // rax
  __int16 *v54; // rax
  __int64 v55; // r8
  const char *v56; // r9
  __int64 v57; // r8
  const char *v58; // r9
  __int16 *v59; // rax
  __int16 *v60; // rax
  __int64 v61; // r8
  const char *v62; // r9
  __int16 v63; // r8
  int v64[4]; // [rsp+20h] [rbp-128h] BYREF
  __int64 v65; // [rsp+30h] [rbp-118h] BYREF
  __int128 v66; // [rsp+40h] [rbp-108h] BYREF
  __int64 v67[3]; // [rsp+50h] [rbp-F8h] BYREF
  char v68; // [rsp+68h] [rbp-E0h]
  LPCWSTR lpNewFileName[4]; // [rsp+70h] [rbp-D8h] BYREF
  LPCWSTR lpExistingFileName[4]; // [rsp+90h] [rbp-B8h] BYREF
  _QWORD Src[4]; // [rsp+B0h] [rbp-98h] BYREF
  WCHAR v72[16]; // [rsp+D0h] [rbp-78h] BYREF
  __int16 v73[24]; // [rsp+F0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v67[1] = a3;
  v67[2] = a1;
  v68 = 1;
  v65 = 0LL;
  v66 = *(_OWORD *)&off_1803B2170;
  *(_OWORD *)v64 = *(_OWORD *)off_1803B2180;
  Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, v64, &v66, &v65);
  if ( v65 == *(_QWORD *)(a1 + 128) )
  {
    v67[0] = 0LL;
    *(_OWORD *)v64 = *(_OWORD *)&off_1803B2150;
    v66 = *(_OWORD *)off_1803B2180;
    Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v66, v64, v67);
    v15 = Microsoft::Diagnostics::WideStringStream::operator<<(
            (__int16 *)(a3 + 168),
            L"Found shutdown trace from from BootID: ",
            v13,
            v14);
    v16 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v15, v67[0]);
    v19 = Microsoft::Diagnostics::WideStringStream::operator<<(v16, L" Current BootID: ", v17, v18);
    v20 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v19, MEMORY[0x7FFE02C4]);
    Microsoft::Diagnostics::WideStringStream::operator<<(v20, L"\r\n", v21, v22);
    std::wstring::wstring((__int64)Src, &Microsoft::Diagnostics::TraceSlot::k_traceSlotWprShutdownName);
    std::wstring::append(Src, L".etl");
    std::wstring::wstring((__int64)lpNewFileName, a2);
    *(_OWORD *)v64 = *(_OWORD *)std::wstring::operator std::wstring_view(Src, &v66);
    appended = Microsoft::Diagnostics::Utils::String::AppendPath(lpNewFileName, v64);
    v24 = appended;
    if ( appended >= 0 )
    {
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpNewFileName, 1, 0LL);
      std::wstring::wstring((__int64)v72, &off_1803B2160);
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v73);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v72, 1, 0LL);
      *(_OWORD *)v64 = *(_OWORD *)std::wstring::operator std::wstring_view(v72, &v66);
      v33 = Microsoft::Diagnostics::WideStringStream::AppendString(v73, (__int128 *)v64, v31, v32);
      v36 = Microsoft::Diagnostics::WideStringStream::operator<<(v33, L"\\", v34, v35);
      *(_OWORD *)v64 = *(_OWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotWprShutdownName;
      v39 = Microsoft::Diagnostics::WideStringStream::AppendString(v36, (__int128 *)v64, v37, v38);
      Microsoft::Diagnostics::WideStringStream::operator<<(v39, L".etl", v40, v41);
      std::wstring::wstring((__int64)lpExistingFileName, (__int64)v73);
      v42 = (const WCHAR *)lpNewFileName;
      if ( lpNewFileName[3] > (LPCWSTR)7 )
        v42 = lpNewFileName[0];
      v43 = (const WCHAR *)lpExistingFileName;
      if ( lpExistingFileName[3] > (LPCWSTR)7 )
        v43 = lpExistingFileName[0];
      if ( CopyFileW(v43, v42, 1) )
      {
        *(_OWORD *)v64 = *(_OWORD *)std::wstring::operator std::wstring_view(lpNewFileName, &v66);
        Microsoft::Diagnostics::EscalationWorkItemState::AddCollectedFileToBuilder(a3, v64, v63);
        std::wstring::_Tidy_deallocate((__int64)lpExistingFileName);
        std::wstring::_Tidy_deallocate((__int64)v73);
        std::wstring::_Tidy_deallocate((__int64)v72);
        std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
        std::wstring::_Tidy_deallocate((__int64)Src);
        return 0LL;
      }
      else
      {
        LastError = GetLastError();
        v47 = LastError;
        if ( LastError > 0 )
          v47 = (unsigned __int16)LastError | 0x80070000;
        Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)(a3 + 168), L"Failed to copy file: ", v45, v46);
        *(_OWORD *)v64 = *(_OWORD *)std::wstring::operator std::wstring_view(lpExistingFileName, &v66);
        v50 = Microsoft::Diagnostics::WideStringStream::AppendString(v48, (__int128 *)v64, (__int64)v48, v49);
        v53 = Microsoft::Diagnostics::WideStringStream::operator<<(v50, L" With error: ", v51, v52);
        v54 = Microsoft::Diagnostics::WideStringStream::operator<<(v53, v47);
        Microsoft::Diagnostics::WideStringStream::operator<<(v54, L"\r\n", v55, v56);
        std::wstring::_Tidy_deallocate((__int64)lpExistingFileName);
        std::wstring::_Tidy_deallocate((__int64)v73);
        std::wstring::_Tidy_deallocate((__int64)v72);
        std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
        std::wstring::_Tidy_deallocate((__int64)Src);
        v59 = Microsoft::Diagnostics::WideStringStream::operator<<(
                (__int16 *)(a3 + 168),
                L"Could not get file for shutdown trace with hash:",
                v57,
                v58);
        v60 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v59, *(_QWORD *)(a1 + 128));
        Microsoft::Diagnostics::WideStringStream::operator<<(v60, L"\r\n", v61, v62);
        return v47;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x39,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
        (const char *)(unsigned int)appended);
      std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
      std::wstring::_Tidy_deallocate((__int64)Src);
      v27 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (__int16 *)(a3 + 168),
              L"Could not get file for shutdown trace with hash:",
              v25,
              v26);
      v28 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v27, *(_QWORD *)(a1 + 128));
      Microsoft::Diagnostics::WideStringStream::operator<<(v28, L"\r\n", v29, v30);
      return v24;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
      (const char *)0x87C5100DLL);
    v8 = Microsoft::Diagnostics::WideStringStream::operator<<(
           (__int16 *)(a3 + 168),
           L"Could not get file for shutdown trace with hash:",
           v6,
           v7);
    v9 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v8, *(_QWORD *)(a1 + 128));
    Microsoft::Diagnostics::WideStringStream::operator<<(v9, L"\r\n", v10, v11);
    return 2277838861LL;
  }
}

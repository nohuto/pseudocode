/*
 * XREFs of ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x180334DDC
 * Callers:
 *     ?DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180335278 (-DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-.c)
 *     ?DumpProcessByPID@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@K@Z @ 0x180335784 (-DumpProcessByPID@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ??1?$_Tidy_guard@V?$vector@KV?$allocator@K@std@@@std@@@std@@QEAA@XZ @ 0x180016D1C (--1-$_Tidy_guard@V-$vector@KV-$allocator@K@std@@@std@@@std@@QEAA@XZ.c)
 *     ??1?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ @ 0x1800189E8 (--1-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180029ACC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@AEAAXXZ @ 0x18004B5D4 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@std@@.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18007B694 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x18007CA54 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?AddNewActionInfoToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAA?AVJsonIterator@@XZ @ 0x180094AF4 (-AddNewActionInfoToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAA-AVJsonIterator@@X.c)
 *     ?AddDynamicInfoForCurrentActionToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180094B98 (-AddDynamicInfoForCurrentActionToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VCollectedFileType@EnumDetails@23@@Z @ 0x18009BC50 (-AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV-$basic_string_v.c)
 *     ?_Buy_nonzero@?$vector@KV?$allocator@K@std@@@std@@AEAAX_K@Z @ 0x1800A06D0 (-_Buy_nonzero@-$vector@KV-$allocator@K@std@@@std@@AEAAX_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18010ADB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z @ 0x180121264 (-IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z.c)
 *     ?DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x18021AE9C (-DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$handle_.c)
 *     ?GetCommandLineForPids@Os@Utils@Diagnostics@Microsoft@@SAJAEBV?$vector@KV?$allocator@K@std@@@std@@AEAV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@6@@Z @ 0x1802771D4 (-GetCommandLineForPids@Os@Utils@Diagnostics@Microsoft@@SAJAEBV-$vector@KV-$allocator@K@std@@@std.c)
 *     ?DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1803348E4 (-DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$hand.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcess(
        __int64 a1,
        DWORD a2,
        __int128 *a3,
        __int64 a4)
{
  char *v8; // rax
  __int16 *v9; // r15
  bool IsProcessPpl; // al
  __int64 v11; // r8
  const char *v12; // r9
  __int16 *v13; // rcx
  __int16 *v14; // rax
  __int16 *v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  DWORD v18; // r14d
  __int64 v19; // r8
  const char *v20; // r9
  __int16 *v21; // rax
  _WORD *v22; // rax
  _WORD *v23; // rax
  const char *v24; // r9
  __int64 result; // rax
  __int64 v26; // rax
  int v27; // eax
  unsigned int v28; // r15d
  __int16 *v29; // rax
  __int16 *v30; // rax
  __int64 v31; // r8
  const char *v32; // r9
  __int64 v33; // rax
  int v34; // eax
  unsigned int v35; // esi
  __int64 v36; // rax
  int CommandLineForPids; // eax
  __int64 v38; // rbx
  DWORD **v39; // rdi
  __int64 v40; // r8
  DWORD LastError; // r15d
  __int64 v42; // r8
  const char *v43; // r9
  __int16 *v44; // rax
  _WORD *v45; // rax
  _WORD *v46; // rax
  __int128 v47; // [rsp+30h] [rbp-98h] BYREF
  void *v48; // [rsp+40h] [rbp-88h] BYREF
  void *v49[3]; // [rsp+48h] [rbp-80h] BYREF
  __int128 v50; // [rsp+60h] [rbp-68h] BYREF
  __int128 v51; // [rsp+70h] [rbp-58h] BYREF
  __int64 v52; // [rsp+80h] [rbp-48h]
  __int128 v53; // [rsp+88h] [rbp-40h] BYREF
  __int64 v54; // [rsp+98h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v8 = (char *)OpenProcess(0x1000u, 0, a2);
  try
  {
    v48 = v8;
    if ( (unsigned __int64)(v8 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    {
      LastError = GetLastError();
      v44 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (__int16 *)(a4 + 168),
              L"Failed to open process (PplQuery): 0x",
              v42,
              v43);
      LOBYTE(v47) = 1;
      *(_DWORD *)((char *)&v47 + 2) = 0x10000;
      WORD3(v47) = 32;
      v50 = (unsigned __int64)v47;
      v45 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v44, (__int64)&v50);
      v46 = Microsoft::Diagnostics::WideStringStream::operator<<(v45, LastError);
      LOBYTE(v47) = 1;
      *(_DWORD *)((char *)&v47 + 2) = 0;
      WORD3(v47) = 32;
      *((_QWORD *)&v47 + 1) = 0LL;
      v50 = (unsigned __int64)v47;
      Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v46, (__int64)&v50);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v48);
      result = 1LL;
    }
    else
    {
      v9 = (__int16 *)(a4 + 168);
      IsProcessPpl = Microsoft::Diagnostics::Utils::Os::IsProcessPpl(v8);
      v13 = (__int16 *)(a4 + 168);
      if ( IsProcessPpl )
      {
        v29 = Microsoft::Diagnostics::WideStringStream::operator<<(v13, L"Dumping PPL process: ", v11, v12);
        v30 = Microsoft::Diagnostics::WideStringStream::operator<<(v29, a2);
        Microsoft::Diagnostics::WideStringStream::operator<<(v30, L"\r\n", v31, v32);
        v33 = *(_QWORD *)(a4 + 8);
        v47 = *a3;
        v34 = Microsoft::Diagnostics::Utils::Os::DumpPplProcess(a2, &v48, *(_DWORD *)(a1 + 200), &v47, v33);
        v35 = v34;
        if ( v34 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x17C,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v34);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v48);
          return v35;
        }
      }
      else
      {
        v14 = Microsoft::Diagnostics::WideStringStream::operator<<(v13, L"Dumping non-PPL process: ", v11, v12);
        v15 = Microsoft::Diagnostics::WideStringStream::operator<<(v14, a2);
        Microsoft::Diagnostics::WideStringStream::operator<<(v15, L"\r\n", v16, v17);
        v49[0] = OpenProcess(16 * (*(_DWORD *)(a1 + 200) & 4 | 0x41u), 1, a2);
        if ( (((unsigned __int64)v49[0] + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
        {
          v18 = GetLastError();
          v21 = Microsoft::Diagnostics::WideStringStream::operator<<(
                  v9,
                  L"Failed to open process (Non-Ppl): 0x",
                  v19,
                  v20);
          LOBYTE(v47) = 1;
          *(_DWORD *)((char *)&v47 + 2) = 0x10000;
          WORD3(v47) = 32;
          *((_QWORD *)&v47 + 1) = 0LL;
          v22 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v21, (__int64)&v47);
          v23 = Microsoft::Diagnostics::WideStringStream::operator<<(v22, v18);
          LOBYTE(v47) = 1;
          *(_DWORD *)((char *)&v47 + 2) = 0;
          WORD3(v47) = 32;
          *((_QWORD *)&v47 + 1) = 0LL;
          Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v23, (__int64)&v47);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v49);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v48);
          return 1LL;
        }
        v26 = *(_QWORD *)(a4 + 8);
        v47 = *a3;
        v27 = Microsoft::Diagnostics::Utils::Os::DumpProcess(a2, v49, *(_DWORD *)(a1 + 200), &v47, v26);
        v28 = v27;
        if ( v27 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x176,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v27);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v49);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v48);
          return v28;
        }
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v49);
      }
      v53 = 0LL;
      v54 = 0LL;
      LODWORD(v49[0]) = a2;
      v51 = 0LL;
      v52 = 0LL;
      std::vector<unsigned long>::_Buy_nonzero((__int64 *)&v51, 1uLL);
      v36 = v51;
      *(_DWORD *)v51 = a2;
      *((_QWORD *)&v51 + 1) = v36 + 4;
      *(_QWORD *)&v47 = 0LL;
      std::_Tidy_guard<std::vector<unsigned long>>::~_Tidy_guard<std::vector<unsigned long>>((__int64 *)&v47);
      CommandLineForPids = Microsoft::Diagnostics::Utils::Os::GetCommandLineForPids((DWORD **)&v51, (__int64 *)&v53);
      if ( CommandLineForPids < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x181,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)CommandLineForPids);
      std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>((__int64)&v51);
      v38 = v53;
      if ( (_QWORD)v53 != *((_QWORD *)&v53 + 1) )
      {
        v39 = *(DWORD ***)(a4 + 64);
        Microsoft::Diagnostics::EscalationWorkItemState::AddNewActionInfoToBuilder(a4, &v50);
        v47 = *(_OWORD *)std::wstring::operator std::wstring_view(v38);
        v49[0] = L"commandline";
        v49[1] = (void *)11;
        JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
          &v51,
          v39,
          v40,
          (__int64)&v50,
          (char **)v49,
          (__int64)&v47);
        Microsoft::Diagnostics::EscalationWorkItemState::AddDynamicInfoForCurrentActionToBuilder((Microsoft::Diagnostics::EscalationWorkItemState *)a4);
      }
      v50 = *a3;
      Microsoft::Diagnostics::EscalationWorkItemState::AddCollectedFileToBuilder(a4, (__int64)&v50, 3);
      std::vector<std::pair<std::wstring,long>>::_Tidy((__int64)&v53);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v48);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x190,
                           (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                           v24);
  }
  return result;
}

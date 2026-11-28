/*
 * XREFs of ?Execute@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802ABC20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VCollectedFileType@EnumDetails@23@@Z @ 0x180091BB0 (-AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV-$basic_string_v.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x1800B5A34 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800B5FF8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800B6E68 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180117CE8 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::Execute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  unsigned int v6; // ebx
  __int16 *v7; // rdi
  __int16 *v8; // rax
  __int16 *v9; // rax
  __int64 v10; // r8
  const char *v11; // r9
  ULONGLONG TickCount64; // r12
  _QWORD *v13; // rcx
  char v14; // bl
  __int64 v15; // r8
  const char *v16; // r9
  __int64 v17; // r15
  __int16 *v18; // rax
  __int16 *v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  __int64 v22; // r8
  const char *v23; // r9
  __int16 *v24; // rax
  __int16 *v25; // rax
  __int64 v26; // r8
  const char *v27; // r9
  __int64 v28; // rcx
  int v29; // ebx
  const char *v30; // r9
  __int64 result; // rax
  __int16 v32; // r8
  __int128 v33; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v34[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v6 = *(_DWORD *)(a3 + 8);
  v7 = (__int16 *)(a3 + 168);
  try
  {
    v8 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)(a3 + 168), L"Waiting ", a3, a4);
    v9 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v8, v6);
    Microsoft::Diagnostics::WideStringStream::operator<<(v9, L" ms for agent diagnostics.", v10, v11);
    TickCount64 = GetTickCount64();
    v13 = *(_QWORD **)(*(_QWORD *)(a1 + 128) + 32LL);
    if ( v13 )
      v13 = (_QWORD *)*v13;
    v14 = Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v13, v6);
    v17 = GetTickCount64() - TickCount64;
    if ( v14 )
    {
      v18 = Microsoft::Diagnostics::WideStringStream::operator<<(
              v7,
              L"\r\nAgent diagnostics were received after ",
              v15,
              v16);
      v19 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v18, v17);
      Microsoft::Diagnostics::WideStringStream::operator<<(v19, L" ms.", v20, v21);
      v24 = Microsoft::Diagnostics::WideStringStream::operator<<(v7, L"\r\nAgent escalation result: ", v22, v23);
      v25 = Microsoft::Diagnostics::WideStringStream::operator<<(v24, *(_DWORD *)(*(_QWORD *)(a1 + 128) + 48LL));
      Microsoft::Diagnostics::WideStringStream::operator<<(v25, L"\r\n", v26, v27);
      v28 = *(_QWORD *)(a1 + 128);
      v29 = *(_DWORD *)(v28 + 48);
      if ( v29 >= 0 )
      {
        v33 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)v28, v34);
        Microsoft::Diagnostics::EscalationWorkItemState::AddCollectedFileToBuilder(a3, &v33, v32);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xAD,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
          (const char *)(unsigned int)v29);
        result = (unsigned int)v29;
      }
    }
    else
    {
      Microsoft::Diagnostics::WideStringStream::operator<<(
        v7,
        L"\r\nAgent diagnostics were not received within the allowed escalation duration.\r\n",
        v15,
        v16);
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0xB5,
                 (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
                 (const char *)0x5B4);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xBA,
                           (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
                           v30);
  }
  return result;
}

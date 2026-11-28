/*
 * XREFs of ?DumpProcessByPID@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@K@Z @ 0x18034C2E8
 * Callers:
 *     ?Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18034C490 (-Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800B6E68 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180117CE8 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x18011BDEC (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x18034B944 (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV-$basic_string_view@_WU-$char.c)
 */

__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcessByPID(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        const char *a4)
{
  unsigned int v4; // esi
  __int64 result; // rax
  int v7; // eax
  __int64 v8; // r8
  const char *v9; // r9
  __int16 *v10; // rdi
  __int16 *v11; // rcx
  __int16 *v12; // rax
  __int16 *v13; // rax
  __int64 v14; // r8
  const char *v15; // r9
  __int64 v16; // r8
  const char *v17; // r9
  __int16 *v18; // rax
  __int16 *v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  __int16 *v22; // rax
  __int16 *v23; // rax
  __int64 v24; // r8
  const char *v25; // r9
  __int16 *v26; // rax
  __int16 *v27; // rax
  __int64 v28; // r8
  const char *v29; // r9
  void *v30; // rcx
  const char *v31; // r9
  __int16 *v32; // rax
  __int16 *v33; // rax
  __int64 v34; // r8
  const char *v35; // r9
  int v36[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (unsigned int)a4;
  if ( !(_DWORD)a4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x204,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
      (const char *)0x87C52005LL);
    return 2277842949LL;
  }
  try
  {
    if ( *(_BYTE *)(a3 + 17) >= *(_BYTE *)(a3 + 16) )
    {
      v10 = (__int16 *)(a3 + 168);
      v32 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (__int16 *)(a3 + 168),
              L"Skipping dump of process by PID ",
              a3,
              a4);
      v33 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v32, v4);
      Microsoft::Diagnostics::WideStringStream::operator<<(v33, L" due to cap.\r\n", v34, v35);
    }
    else
    {
      *(_OWORD *)v36 = *a2;
      v7 = Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcess(a1, (DWORD)a4, (__int128 *)v36, a3);
      v10 = (__int16 *)(a3 + 168);
      v11 = (__int16 *)(a3 + 168);
      if ( v7 )
      {
        v26 = Microsoft::Diagnostics::WideStringStream::operator<<(v11, L"Unable to dump PID ", v8, v9);
        v27 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v26, v4);
        Microsoft::Diagnostics::WideStringStream::operator<<(v27, L". Non-fatal.\r\n", v28, v29);
      }
      else
      {
        ++*(_BYTE *)(a3 + 17);
        v12 = Microsoft::Diagnostics::WideStringStream::operator<<(v11, L"Successfully dumped by PID ", v8, v9);
        v13 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v12, v4);
        Microsoft::Diagnostics::WideStringStream::operator<<(v13, L".\r\n", v14, v15);
        if ( *(_BYTE *)(a3 + 17) >= *(_BYTE *)(a3 + 16) )
        {
          v18 = Microsoft::Diagnostics::WideStringStream::operator<<(
                  (__int16 *)(a3 + 168),
                  L"Hit process dump cap (",
                  v16,
                  v17);
          v19 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v18, *(unsigned __int8 *)(a3 + 16));
          v22 = Microsoft::Diagnostics::WideStringStream::operator<<(v19, L") while dumping by PID ", v20, v21);
          v23 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v22, v4);
          Microsoft::Diagnostics::WideStringStream::operator<<(
            v23,
            L". No further dumps will be captured as part of this escalation.\r\n",
            v24,
            v25);
        }
      }
      v30 = **(void ***)(a3 + 216);
      if ( v30 && Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v30, 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x220,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)0x87C5105ALL);
        return 2277838938LL;
      }
    }
    Microsoft::Diagnostics::WideStringStream::operator<<(v10, L"DumpProcessByPid finished with no error.\r\n", v16, v17);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x22C,
                           (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                           v31);
  }
  return result;
}

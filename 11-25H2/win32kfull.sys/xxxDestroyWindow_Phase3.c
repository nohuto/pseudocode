/*
 * XREFs of ?xxxDestroyWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 * Callers:
 *     xxxDestroyWindow
 * Callees:
 *     _IsTopLevelWindow
 *     DisassociateShellFrameAppThreads2
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetOrClrWF
 *     UnlinkWindow
 *     zzzAttachThreadInput
 */

void __fastcall xxxDestroyWindow_Phase3(struct tagWND *a1, struct tagTHREADINFO *a2, int a3)
{
  __int64 v3; // rdi
  __int64 v6; // rdi
  __int64 *v7; // rdx
  struct tagTHREADINFO *v8; // rcx
  struct tagTHREADINFO *v9; // rdx

  v3 = *((_QWORD *)a1 + 13);
  if ( v3 && !a3 )
  {
    v6 = *(_QWORD *)(v3 + 16);
    if ( *(struct tagWND **)(v6 + 1688) == a1 )
    {
      HMAssignmentUnlock(v6 + 1688);
      DisassociateShellFrameAppThreads2(v6, (__int64)a2);
    }
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) == 0x40 && !IsTopLevelWindow((__int64)a1) )
    {
      v8 = (struct tagTHREADINFO *)*((_QWORD *)a1 + 2);
      v9 = *(struct tagTHREADINFO **)(*((_QWORD *)a1 + 13) + 16LL);
      if ( v8 != v9 )
      {
        zzzAttachThreadInput(v8, v9, 0);
      }
    }
    v7 = (__int64 *)*((_QWORD *)a1 + 13);
    if ( v7 )
    {
      UnlinkWindow((__int64)a1, v7);
    }
  }
  if ( a1 == *(struct tagWND **)(*((_QWORD *)a2 + 59) + 144LL) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 4304);
  }
  SetOrClrWF(1, a1, 0x380u, 1);
}

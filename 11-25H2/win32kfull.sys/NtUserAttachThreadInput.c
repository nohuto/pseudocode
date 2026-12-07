/*
 * XREFs of NtUserAttachThreadInput
 * Callers:
 *     <none>
 * Callees:
 *     DisassociateShellFrameAppThreads2
 *     UserSetLastError
 *     zzzAttachThreadInput
 */

NTSTATUS NtUserAttachThreadInput(ULONG IdAttach, ULONG IdAttachTo, BOOL Attach)
{
  __int64 v6; // rax
  NTSTATUS v7; // ebx
  __int64 v8; // rsi
  __int64 v9; // rax
  struct tagTHREADINFO *v10; // rdi
  __int64 v11; // rax
  NTSTATUS v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  ULONG v15; // ecx
  __int64 v17; // rdx
  __int64 v18; // rcx

  EnterCrit(0LL, 0LL);
  v6 = PtiFromThreadId(IdAttach);
  v7 = 0;
  v8 = v6;
  if ( !v6 )
  {
    goto LABEL_11;
  }
  v9 = PtiFromThreadId(IdAttachTo);
  v10 = (struct tagTHREADINFO *)v9;
  if ( !v9 || !*(_QWORD *)(v8 + 496) || !*(_QWORD *)(v9 + 496) )
  {
    goto LABEL_11;
  }
  v11 = *(_DWORD *)(v8 + 1376) & 0x40000LL;
  if ( !Attach )
  {
    if ( !v11 )
    {
      if ( (*((_DWORD *)v10 + 344) & 0x40000) == 0 )
      {
        goto LABEL_8;
      }
      v17 = v8;
      v18 = (__int64)v10;
      goto LABEL_17;
    }
    if ( (*((_DWORD *)v10 + 344) & 0x40000) == 0 )
    {
      v17 = (__int64)v10;
      v18 = v8;
LABEL_17:
      DisassociateShellFrameAppThreads2(v18, v17);
      goto LABEL_8;
    }
LABEL_11:
    v15 = 87;
LABEL_12:
    UserSetLastError(v15);
    goto LABEL_13;
  }
  if ( v11 || (*((_DWORD *)v10 + 344) & 0x40000) != 0 )
  {
    v15 = 5;
    goto LABEL_12;
  }
LABEL_8:
  v12 = zzzAttachThreadInput((struct tagTHREADINFO *)v8, v10, Attach);
  if ( v12 < 0 )
  {
    v15 = RtlNtStatusToDosError(v12);
    goto LABEL_12;
  }
  v7 = STATUS_WAIT_1;
LABEL_13:
  UserSessionSwitchLeaveCrit(v14, v13);
  return v7;
}

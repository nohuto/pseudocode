/*
 * XREFs of PoGetRequester
 * Callers:
 *     PoCaptureReasonContext
 * Callees:
 *     ObfReferenceObjectWithTag
 *     PopUnicodeStringDeepCopy
 *     PsGetSessionIdEx
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 */

NTSTATUS __fastcall PoGetRequester(char a1, void *a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rdx
  unsigned int *Teb; // rdx
  _KPROCESS *Process; // rax
  __int16 v7; // ax
  char v8; // al
  _KPROCESS *v9; // rbx
  __int64 v10; // r8
  NTSTATUS result; // eax
  __int64 ULongFromUser; // [rsp+48h] [rbp+20h]

  if ( !a1 )
  {
    *(_DWORD *)a3 = 0;
    *(_QWORD *)(a3 + 8) = a2;
    if ( a2 )
    {
      ObfReferenceObjectWithTag(a2, 'gDoP');
    }
    return 0;
  }
  ULongFromUser = 0LL;
  CurrentThread = KeGetCurrentThread();
  if ( (CurrentThread->MiscFlags & 0x400) != 0 || CurrentThread->ApcStateIndex == 1 )
  {
    Teb = 0LL;
  }
  else
  {
    Teb = (unsigned int *)CurrentThread->Teb;
  }
  if ( Teb )
  {
    if ( KeGetCurrentThread()->ApcState.Process[1].ReadyTime
      && (Process = KeGetCurrentThread()->ApcState.Process, Process[1].ReadyTime)
      && ((v7 = WORD2(Process[3].PerProcessorCycleTimes), v7 == 332) || v7 == 452 ? (v8 = 1) : (v8 = 0), v8) )
    {
      ULongFromUser = (unsigned int)RtlReadULongFromUser(Teb + 3032);
    }
    else
    {
      ULongFromUser = RtlReadULong64FromUser(Teb + 1480);
    }
  }
  *(_DWORD *)a3 = (ULongFromUser != 0) + 1;
  v9 = KeGetCurrentThread()->ApcState.Process;
  *(_DWORD *)(a3 + 32) = v9[1].Header.WaitListHead.Flink;
  *(_DWORD *)(a3 + 36) = PsGetSessionIdEx((__int64)v9);
  result = PopUnicodeStringDeepCopy(
             (PUNICODE_STRING)(a3 + 16),
             (PCUNICODE_STRING)v9[1].LastRebalanceQpc,
             v10,
             0x78435250u);
  if ( result >= 0 )
  {
    *(_DWORD *)(a3 + 40) = ULongFromUser;
    return 0;
  }
  return result;
}

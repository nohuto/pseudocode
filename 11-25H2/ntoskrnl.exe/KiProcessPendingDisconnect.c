/*
 * XREFs of KiProcessPendingDisconnect
 * Callers:
 *     KiInterruptDispatchCommon
 * Callees:
 *     KiDisconnectInterruptInternal
 *     KiDisconnectSecondaryInterruptInternal
 */

_QWORD *__fastcall KiProcessPendingDisconnect(int a1, struct _KINTERRUPT *a2, struct _LIST_ENTRY *a3)
{
  _QWORD *result; // rax
  _DWORD **DisconnectData; // rsi
  int v7; // eax
  _LIST_ENTRY *p_InterruptListEntry; // rbx

  result = (_QWORD *)(unsigned int)a2->InternalState;
  if ( ((unsigned __int8)result & 2) != 0 )
  {
    result = 0LL;
    if ( !a2->ActiveCount )
    {
      DisconnectData = (_DWORD **)a2->DisconnectData;
      if ( a1 )
      {
        v7 = KiDisconnectSecondaryInterruptInternal(a2);
      }
      else
      {
        v7 = KiDisconnectInterruptInternal(a2, DisconnectData[1]);
      }
      *((_DWORD *)DisconnectData + 4) = v7;
      p_InterruptListEntry = &a2->InterruptListEntry;
      result = &a3->Blink->Flink;
      if ( (struct _LIST_ENTRY *)*result != a3 )
      {
        __fastfail(3u);
      }
      p_InterruptListEntry->Flink = a3;
      p_InterruptListEntry->Blink = (struct _LIST_ENTRY *)result;
      *result = p_InterruptListEntry;
      a3->Blink = p_InterruptListEntry;
    }
  }
  return result;
}

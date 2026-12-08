/*
 * XREFs of KiDisconnectSecondaryInterruptInternal
 * Callers:
 *     KiDisconnectInterruptCommon
 *     KiInterruptDispatchCommon
 *     KiProcessPendingDisconnect
 * Callees:
 *     <none>
 */

__int64 __fastcall KiDisconnectSecondaryInterruptInternal(struct _KINTERRUPT *a1)
{
  __int64 result; // rax
  __int64 v2; // rdx
  struct _KINTERRUPT *v3; // rax
  struct _LIST_ENTRY *Flink; // r9
  struct _LIST_ENTRY *Blink; // r8
  bool v6; // cf

  result = 3221225711LL;
  if ( a1->Connected )
  {
    v2 = KiGlobalSecondaryIDT + 48LL * (a1->Vector - 256);
    v3 = *(struct _KINTERRUPT **)(v2 + 40);
    if ( v3 == a1 )
    {
      if ( v3->InterruptListEntry.Flink == &v3->InterruptListEntry )
      {
        *(_QWORD *)(v2 + 40) = 0LL;
      }
      else
      {
        *(_QWORD *)(v2 + 40) = (char *)a1->InterruptListEntry.Flink - 8;
      }
    }
    Flink = a1->InterruptListEntry.Flink;
    if ( Flink->Blink != &a1->InterruptListEntry
      || (Blink = a1->InterruptListEntry.Blink, Blink->Flink != &a1->InterruptListEntry) )
    {
      __fastfail(3u);
    }
    Blink->Flink = Flink;
    Flink->Blink = Blink;
    v6 = *(_QWORD *)(v2 + 40) != 0LL;
    a1->Connected = 0;
    return v6 ? 0x128 : 0;
  }
  return result;
}

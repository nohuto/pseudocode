/*
 * XREFs of KiDisconnectInterruptInternal
 * Callers:
 *     KiDisconnectInterruptCommon
 *     KiInterruptDispatchCommon
 *     KiProcessPendingDisconnect
 * Callees:
 *     HalDisableInterrupt
 */

__int64 __fastcall KiDisconnectInterruptInternal(struct _KINTERRUPT *a1, _DWORD *a2)
{
  char v2; // r9
  unsigned int v4; // r8d
  __int64 Vector; // rdi
  struct _KINTERRUPT *p_Blink; // rcx
  struct _LIST_ENTRY *v8; // r8
  struct _LIST_ENTRY *Blink; // rdx
  __int64 v10; // rdx
  struct _LIST_ENTRY *Flink; // rax

  v2 = 0;
  v4 = -1073741585;
  if ( a1->Connected )
  {
    Vector = a1->Vector;
    p_Blink = (struct _KINTERRUPT *)KeGetCurrentPrcb()->InterruptObject[Vector];
    if ( !p_Blink->SynchronizeIrql )
    {
      Flink = p_Blink->InterruptListEntry.Flink;
      if ( !Flink || Flink == &p_Blink->InterruptListEntry )
      {
        v2 = 1;
      }
    }
    if ( (__int64 (__fastcall *)(int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, __int16))p_Blink->DispatchAddress != KiChainedDispatch
      || v2 )
    {
      HalDisableInterrupt(a2);
      KeGetCurrentPrcb()->InterruptObject[Vector] = 0LL;
      v4 = 0;
    }
    else
    {
      if ( a1 == p_Blink )
      {
        p_Blink = (struct _KINTERRUPT *)&p_Blink->InterruptListEntry.Flink[-1].Blink;
        p_Blink->DispatchAddress = (void (__fastcall *)())KiChainedDispatch;
        KeGetCurrentPrcb()->InterruptObject[Vector] = p_Blink;
      }
      v8 = a1->InterruptListEntry.Flink;
      Blink = a1->InterruptListEntry.Blink;
      if ( v8->Blink != &a1->InterruptListEntry || Blink->Flink != &a1->InterruptListEntry )
      {
        __fastfail(3u);
      }
      Blink->Flink = v8;
      v8->Blink = Blink;
      v10 = (__int64)&p_Blink->InterruptListEntry.Flink[-1].Blink;
      if ( p_Blink == (struct _KINTERRUPT *)v10 && *(_BYTE *)(v10 + 93) )
      {
        *(_QWORD *)(v10 + 80) = KiInterruptDispatch;
        KeGetCurrentPrcb()->InterruptObject[Vector] = (void *)v10;
      }
      v4 = 296;
    }
    a1->Connected = 0;
  }
  return v4;
}

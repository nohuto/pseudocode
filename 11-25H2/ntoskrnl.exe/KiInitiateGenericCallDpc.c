/*
 * XREFs of KiInitiateGenericCallDpc
 * Callers:
 *     KeGenericCallDpcEx
 *     KiGenericCallDpcInitiatorDpc
 *     KiGenericCallDpcInitiatorWorker
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HvlNotifyLongSpinWait
 *     KeInsertQueueDpc
 *     KeQueryActiveProcessorCountEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

__int64 __fastcall KiInitiateGenericCallDpc(struct _KPRCB *a1, PKDEFERRED_ROUTINE *a2)
{
  ULONG ActiveProcessorCount; // eax
  struct _KPRCB **v5; // rdi
  __int64 v6; // rsi
  struct _KPRCB *v7; // rdx
  _KDPC *p_CallDpc; // rcx
  unsigned int v9; // ebx
  __int64 result; // rax
  ULONG SystemArgument1; // [rsp+50h] [rbp+8h] BYREF
  ULONG SystemArgument2; // [rsp+58h] [rbp+10h] BYREF
  ULONG v13; // [rsp+5Ch] [rbp+14h]

  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  SystemArgument1 = ActiveProcessorCount;
  v13 = ActiveProcessorCount;
  SystemArgument2 = ActiveProcessorCount;
  if ( ActiveProcessorCount )
  {
    v5 = (struct _KPRCB **)&KiProcessorBlock;
    v6 = ActiveProcessorCount;
    do
    {
      v7 = *v5;
      p_CallDpc = &(*v5)->CallDpc;
      p_CallDpc->DeferredRoutine = *a2;
      p_CallDpc->DeferredContext = a2[1];
      if ( v7 != a1 )
      {
        KeInsertQueueDpc(p_CallDpc, &SystemArgument1, &SystemArgument2);
      }
      ++v5;
      --v6;
    }
    while ( v6 );
  }
  guard_dispatch_icall_no_overrides((__int64)&a1->CallDpc, a2[1], &SystemArgument1, &SystemArgument2);
  v9 = 0;
  while ( 1 )
  {
    result = SystemArgument1;
    if ( !SystemArgument1 )
    {
      break;
    }
    if ( (++v9 & HvlLongSpinCountMask) == 0
      && (HvlEnlightenments & 0x40) != 0
      && KiCheckVpBackingLongSpinWaitHypercall() )
    {
      HvlNotifyLongSpinWait(v9);
    }
    else
    {
      _mm_pause();
    }
  }
  return result;
}

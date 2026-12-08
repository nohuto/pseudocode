/*
 * XREFs of KiSetBasePriorityAndClearDecrement
 * Callers:
 *     KeRemovePriQueue
 *     KeSetBasePriorityThread
 *     KeSetPriorityAndQuantumProcess
 * Callees:
 *     KiAbQueueAutoBoostDpc
 */

__int64 __fastcall KiSetBasePriorityAndClearDecrement(PKTHREAD a1, _DWORD *a2)
{
  _KDPC *CurrentPrcb; // rcx
  _SINGLE_LIST_ENTRY *p_IoSelfBoostsEntry; // rdx
  struct _SINGLE_LIST_ENTRY **p_SystemArgument2; // r8
  __int64 result; // rax

  if ( a2 )
  {
    CurrentPrcb = (_KDPC *)KeGetCurrentPrcb();
    if ( (char)*a2 < a1->BasePriority )
    {
      if ( a1->AbOwnedEntryCount )
      {
        p_IoSelfBoostsEntry = &a1->IoSelfBoostsEntry;
        if ( a1->IoSelfBoostsEntry.Next == (struct _SINGLE_LIST_ENTRY *)1 )
        {
          p_SystemArgument2 = (struct _SINGLE_LIST_ENTRY **)&CurrentPrcb[581].SystemArgument2;
          if ( CurrentPrcb != (_KDPC *)-37232LL )
          {
            p_IoSelfBoostsEntry->Next = *p_SystemArgument2;
            *p_SystemArgument2 = p_IoSelfBoostsEntry;
            _InterlockedAdd16(&a1->KeReferenceCount, 1u);
            KiAbQueueAutoBoostDpc(CurrentPrcb);
          }
        }
      }
    }
    a1->BasePriority = *(_BYTE *)a2;
  }
  result = 61455LL;
  a1->DecayBoost = 0;
  a1->PriorityDecrement &= 0xF00Fu;
  return result;
}

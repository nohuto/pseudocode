/*
 * XREFs of KiAddProcessorToSoftwareInterruptBatch
 * Callers:
 *     KiGroupSchedulingGenerationEnd
 * Callees:
 *     KeAddGroupAffinityEx
 *     KeAddProcessorAffinityEx
 */

char __fastcall KiAddProcessorToSoftwareInterruptBatch(_KSOFTWARE_INTERRUPT_BATCH *a1, _KPRCB *a2)
{
  unsigned int Number; // eax
  unsigned int SingleTargetIndex; // edx
  _KAFFINITY_EX *p_MultipleTargetAffinity; // rdi

  LOBYTE(Number) = a1->TargetType;
  if ( (_BYTE)Number )
  {
    if ( (_BYTE)Number == 1 )
    {
      SingleTargetIndex = a1->SingleTargetIndex;
      if ( SingleTargetIndex == a2->Number )
      {
        return Number;
      }
      p_MultipleTargetAffinity = &a1->MultipleTargetAffinity;
      a1->TargetType = 2;
      KeAddProcessorAffinityEx(&a1->MultipleTargetAffinity.Count, SingleTargetIndex);
    }
    else
    {
      p_MultipleTargetAffinity = &a1->MultipleTargetAffinity;
    }
    LOBYTE(Number) = KeAddGroupAffinityEx(&p_MultipleTargetAffinity->Count, a2->Group, a2->GroupSetMember);
  }
  else
  {
    a1->TargetType = 1;
    Number = a2->Number;
    a1->SingleTargetIndex = Number;
  }
  return Number;
}

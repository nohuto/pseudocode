/*
 * XREFs of VfPtMmAllocateContiguousMemorySpecifyCache_Exit
 * Callers:
 *     <none>
 * Callees:
 *     VfIsKernelVerificationOn
 *     VfPtMiscPoolNotification
 */

void __fastcall VfPtMmAllocateContiguousMemorySpecifyCache_Exit(__int64 a1)
{
  __int64 v2; // rcx

  if ( !VfIsKernelVerificationOn() )
  {
    v2 = *(_QWORD *)(a1 + 48);
    if ( v2 )
    {
      VfPtMiscPoolNotification(v2, *(_QWORD *)(a1 + 40), 1416523587, 0);
    }
  }
}

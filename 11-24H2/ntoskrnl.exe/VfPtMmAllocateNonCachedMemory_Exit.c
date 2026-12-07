/*
 * XREFs of VfPtMmAllocateNonCachedMemory_Exit
 * Callers:
 *     <none>
 * Callees:
 *     VfIsKernelVerificationOn
 *     VfPtMiscPoolNotification
 */

void __fastcall VfPtMmAllocateNonCachedMemory_Exit(__int64 a1)
{
  __int64 v2; // rcx

  if ( !VfIsKernelVerificationOn() )
  {
    v2 = *(_QWORD *)(a1 + 16);
    if ( v2 )
    {
      VfPtMiscPoolNotification(v2, *(_QWORD *)(a1 + 8), 1768189261, 0);
    }
  }
}

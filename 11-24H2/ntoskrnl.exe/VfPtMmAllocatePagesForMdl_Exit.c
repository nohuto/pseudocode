/*
 * XREFs of VfPtMmAllocatePagesForMdl_Exit
 * Callers:
 *     <none>
 * Callees:
 *     VfIsKernelVerificationOn
 *     VfPtMiscPoolNotification
 */

void __fastcall VfPtMmAllocatePagesForMdl_Exit(__int64 a1)
{
  __int64 v2; // rcx

  if ( !VfIsKernelVerificationOn() )
  {
    v2 = *(_QWORD *)(a1 + 40);
    if ( v2 )
    {
      VfPtMiscPoolNotification(v2, *(__int16 *)(v2 + 8), 1768189261, 0);
    }
  }
}

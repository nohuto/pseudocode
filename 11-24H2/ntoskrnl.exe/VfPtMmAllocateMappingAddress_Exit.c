/*
 * XREFs of VfPtMmAllocateMappingAddress_Exit
 * Callers:
 *     <none>
 * Callees:
 *     VfIsKernelVerificationOn
 *     VfPtMiscPoolNotification
 */

void __fastcall VfPtMmAllocateMappingAddress_Exit(__int64 a1)
{
  __int64 v2; // rcx

  if ( !VfIsKernelVerificationOn() )
  {
    v2 = *(_QWORD *)(a1 + 24);
    if ( v2 )
    {
      VfPtMiscPoolNotification(v2, *(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 8), 0);
    }
  }
}

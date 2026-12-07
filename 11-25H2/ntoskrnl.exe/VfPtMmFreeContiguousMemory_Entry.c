/*
 * XREFs of VfPtMmFreeContiguousMemory_Entry
 * Callers:
 *     <none>
 * Callees:
 *     VfIsKernelVerificationOn
 *     VfPtMiscPoolNotification
 */

void __fastcall VfPtMmFreeContiguousMemory_Entry(__int64 a1)
{
  __int64 v2; // rcx

  if ( !VfIsKernelVerificationOn() )
  {
    v2 = *(_QWORD *)(a1 + 8);
    if ( v2 )
    {
      VfPtMiscPoolNotification(v2, 0LL, 1416523587, 1);
    }
  }
}

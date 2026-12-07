/*
 * XREFs of VfPtIoAllocateMdl_Exit
 * Callers:
 *     <none>
 * Callees:
 *     VfIsKernelVerificationOn
 *     VfPtMiscPoolNotification
 */

void __fastcall VfPtIoAllocateMdl_Exit(__int64 a1)
{
  __int64 v2; // rcx

  if ( !VfIsKernelVerificationOn() )
  {
    v2 = *(_QWORD *)(a1 + 40);
    if ( v2 )
    {
      if ( (VfRuleClasses & 1) == 0 )
      {
        VfPtMiscPoolNotification(v2, *(__int16 *)(v2 + 8), 543974477, 0);
      }
    }
  }
}

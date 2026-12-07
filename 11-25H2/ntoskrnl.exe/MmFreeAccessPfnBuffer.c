/*
 * XREFs of MmFreeAccessPfnBuffer
 * Callers:
 *     PfpFlushBuffers
 *     PfpReturnAccessBuffer
 *     PfTAccessTracingCleanup
 * Callees:
 *     ExFreePoolWithTag
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObfDereferenceObjectWithTag
 */

void __fastcall MmFreeAccessPfnBuffer(_QWORD *P, char a2)
{
  void *v3; // rcx

  if ( !*((_DWORD *)P + 2) )
  {
    v3 = (void *)P[7];
    if ( (unsigned __int64)v3 > 1 )
    {
      if ( a2 )
      {
        ObDereferenceObjectDeferDeleteWithTag(v3, 'LAmM');
      }
      else
      {
        ObfDereferenceObjectWithTag(v3, 'LAmM');
      }
    }
  }
  ExFreePoolWithTag(P, 0);
}

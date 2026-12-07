/*
 * XREFs of PnpiClearAllocatedMemory
 * Callers:
 *     PnpBiosResourcesToNtResources
 * Callees:
 *     <none>
 */

void __fastcall PnpiClearAllocatedMemory(_QWORD *P, unsigned int a2)
{
  __int64 i; // rbx
  void *v5; // rcx

  if ( P )
  {
    for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
    {
      v5 = (void *)P[i];
      if ( v5 )
      {
        ExFreePoolWithTag(v5, 0);
      }
    }
    ExFreePoolWithTag(P, 0);
  }
}

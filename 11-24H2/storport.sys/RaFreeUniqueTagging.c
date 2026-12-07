/*
 * XREFs of RaFreeUniqueTagging
 * Callers:
 *     RaidDeleteAdapter
 * Callees:
 *     <none>
 */

void __fastcall RaFreeUniqueTagging(__int64 a1)
{
  __int64 i; // rdi
  void *v3; // rcx

  *(_BYTE *)(a1 + 111) &= ~4u;
  if ( *(_QWORD *)(a1 + 6168) )
  {
    for ( i = 0LL; (unsigned int)i < g_MaximumProcessorCount; i = (unsigned int)(i + 1) )
    {
      v3 = *(void **)(*(_QWORD *)(a1 + 6168) + 8 * i);
      if ( v3 )
      {
        ExFreePoolWithTag(v3, 'MTaR');
        *(_QWORD *)(*(_QWORD *)(a1 + 6168) + 8 * i) = 0LL;
      }
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 6168), 'MTaR');
    *(_QWORD *)(a1 + 6168) = 0LL;
  }
}

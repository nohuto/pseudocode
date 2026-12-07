/*
 * XREFs of IppDeleteMfeSetUnderLock
 * Callers:
 *     IppUpdateCompartment
 * Callees:
 *     IppRemoveMfeUnderLock
 */

void __fastcall IppDeleteMfeSetUnderLock(__int64 a1)
{
  __int64 v1; // rsi
  unsigned int i; // edi
  __int64 *j; // rbx

  v1 = *(_QWORD *)(a1 + 808);
  for ( i = 0; i < *(_DWORD *)(v1 + 4); ++i )
  {
    for ( j = (__int64 *)(*(_QWORD *)(v1 + 8) + 16LL * i); (__int64 *)*j != j; IppRemoveMfeUnderLock(*j) )
    {
      ;
    }
  }
}

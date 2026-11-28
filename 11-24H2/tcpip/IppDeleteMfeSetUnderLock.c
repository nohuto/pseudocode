/*
 * XREFs of IppDeleteMfeSetUnderLock @ 0x140184AF0
 * Callers:
 *     IppUpdateCompartment @ 0x14012CB20 (IppUpdateCompartment.c)
 * Callees:
 *     IppRemoveMfeUnderLock @ 0x14013F3F8 (IppRemoveMfeUnderLock.c)
 */

__int64 __fastcall IppDeleteMfeSetUnderLock(__int64 a1)
{
  __int64 v1; // rsi
  unsigned int i; // edi
  __int64 *j; // rbx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 808);
  for ( i = 0; i < *(_DWORD *)(v1 + 4); ++i )
  {
    for ( j = (__int64 *)(*(_QWORD *)(v1 + 8) + 16LL * i); (__int64 *)*j != j; result = IppRemoveMfeUnderLock(*j) )
      ;
  }
  return result;
}

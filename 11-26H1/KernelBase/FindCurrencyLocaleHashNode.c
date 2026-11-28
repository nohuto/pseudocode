/*
 * XREFs of FindCurrencyLocaleHashNode @ 0x1801402C4
 * Callers:
 *     GetCurrencyPrototype @ 0x18013CDE8 (GetCurrencyPrototype.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180022EA0 (GetNamedLocaleHashNode.c)
 *     CompareStringOrdinal @ 0x18008FD40 (CompareStringOrdinal.c)
 */

__int64 __fastcall FindCurrencyLocaleHashNode(LPCWCH lpString2)
{
  int i; // ebx
  __int64 v3; // rdi

  for ( i = 0; i < (unsigned __int16)word_1803AFC68; ++i )
  {
    v3 = 328LL * i;
    if ( CompareStringOrdinal(
           (LPCWCH)(qword_1803AFC90 + 2 + 2LL * *(unsigned int *)(v3 + qword_1803AFC78 + 160)),
           -1,
           lpString2,
           3,
           1) == 2 )
      return GetNamedLocaleHashNode((_WORD *)(qword_1803AFC90 + 2 + 2LL * *(unsigned int *)(v3 + qword_1803AFC78)), 0LL);
  }
  return 0LL;
}

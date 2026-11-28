/*
 * XREFs of GetUpperCase @ 0x180095F50
 * Callers:
 *     FindStringOrdinal @ 0x180095920 (FindStringOrdinal.c)
 *     MinSortGetSortKey @ 0x1801413B0 (MinSortGetSortKey.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetUpperCase(int a1)
{
  if ( (unsigned __int16)a1 >= 0x61u )
  {
    if ( (unsigned __int16)a1 <= 0x7Au )
      return (unsigned int)(a1 - 32);
    if ( (unsigned __int16)a1 >= 0xC0u )
    {
      if ( (_QWORD)xmmword_1803AFD10 )
        LOWORD(a1) = *(_WORD *)(xmmword_1803AFD10
                              + 2LL
                              * ((a1 & 0xF)
                               + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10
                                                                   + 2LL
                                                                   * (((unsigned __int8)a1 >> 4)
                                                                    + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10 + 2LL * BYTE1(a1))))))
                   + a1;
    }
  }
  return (unsigned __int16)a1;
}

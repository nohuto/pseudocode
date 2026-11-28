/*
 * XREFs of NtfsCheckViewIndexEntries @ 0x1400B8008
 * Callers:
 *     NtfsCheckIndexBuffer @ 0x140148050 (NtfsCheckIndexBuffer.c)
 *     NtfsCheckIndexRoot @ 0x1401585B0 (NtfsCheckIndexRoot.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsCheckViewIndexEntries(unsigned int *a1, _DWORD *a2)
{
  unsigned __int16 *i; // r8
  unsigned __int16 v3; // r9
  __int64 v4; // r11

  for ( i = (unsigned __int16 *)((char *)a1 + *a1); ; i = (unsigned __int16 *)((char *)i + i[4]) )
  {
    v3 = i[6];
    if ( (v3 & 2) != 0 )
      return 1;
    v4 = *i;
    if ( (unsigned int)v4 < 0x10
      || (_WORD)v4 != ((i[5] + 3) & 0xFFFC) + 16
      || v4 + (unsigned __int64)i[1] > i[4] - 8 * (unsigned __int64)(v3 & 1) )
    {
      break;
    }
  }
  if ( a2 )
    *a2 = (_DWORD)i - (_DWORD)a1;
  return 0;
}

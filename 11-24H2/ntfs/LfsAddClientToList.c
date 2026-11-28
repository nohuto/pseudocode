/*
 * XREFs of LfsAddClientToList @ 0x140126348
 * Callers:
 *     LfsOpenLogFile @ 0x140289644 (LfsOpenLogFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LfsAddClientToList(__int64 a1, unsigned __int16 a2, unsigned __int16 *a3)
{
  __int64 v3; // r9
  __int64 result; // rax

  v3 = 160LL * a2;
  *(_WORD *)(v3 + a1 + 16) = -1;
  *(_WORD *)(v3 + a1 + 18) = *a3;
  result = *a3;
  if ( (_WORD)result != 0xFFFF )
    *(_WORD *)(160 * result + a1 + 16) = a2;
  *a3 = a2;
  return result;
}

/*
 * XREFs of LfsRemoveClientFromList @ 0x140128268
 * Callers:
 *     LfsOpenLogFile @ 0x140289564 (LfsOpenLogFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LfsRemoveClientFromList(__int64 a1, __int64 a2, _WORD *a3)
{
  __int64 v3; // rax
  __int16 v4; // r9
  __int64 result; // rax
  __int64 v7; // rcx

  v3 = *(unsigned __int16 *)(a2 + 16);
  v4 = *(_WORD *)(a2 + 18);
  if ( (_WORD)v3 == 0xFFFF )
    *a3 = v4;
  else
    *(_WORD *)(160 * v3 + a1 + 18) = v4;
  result = *(unsigned __int16 *)(a2 + 18);
  if ( (_WORD)result != 0xFFFF )
  {
    v7 = 5 * result;
    result = *(unsigned __int16 *)(a2 + 16);
    *(_WORD *)(32 * v7 + a1 + 16) = result;
  }
  return result;
}

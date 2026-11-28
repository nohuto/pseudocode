/*
 * XREFs of ?PathIsRelativeWorkerA@@YAHPEBD@Z @ 0x180038360
 * Callers:
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x180037BEC (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180039220 (IsDBCSLeadByte.c)
 */

__int64 __fastcall PathIsRelativeWorkerA(BYTE *a1)
{
  unsigned int v2; // ebx

  if ( *a1 == 92 )
    return 0LL;
  v2 = 0;
  if ( IsDBCSLeadByte(*a1) || !isalpha(*a1) )
    return 1LL;
  LOBYTE(v2) = a1[1] != 58;
  return v2;
}

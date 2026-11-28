/*
 * XREFs of PciMsiXInterface_GetTableSize @ 0x14002C620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciMsiXInterface_GetTableSize(_DWORD *a1, _DWORD *a2)
{
  if ( *a1 != 1147757392 || a1[294] != 3 )
    return 3221225485LL;
  *a2 = a1[329];
  return 0LL;
}

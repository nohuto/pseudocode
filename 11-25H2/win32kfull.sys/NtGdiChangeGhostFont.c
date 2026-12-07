/*
 * XREFs of NtGdiChangeGhostFont
 * Callers:
 *     <none>
 * Callees:
 *     ?GreChangeGhostFont@@YAHPEAXH@Z
 */

__int64 __fastcall NtGdiChangeGhostFont(__int64 *a1, int a2)
{
  unsigned int v2; // ebx

  v2 = 1;
  if ( a1 + 1 < a1 || (unsigned __int64)(a1 + 1) > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  if ( !(unsigned int)GreChangeGhostFont(*a1, a2) )
  {
    return 0;
  }
  return v2;
}

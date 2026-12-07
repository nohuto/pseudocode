/*
 * XREFs of _Feraise
 * Callers:
 *     _FXp_addh
 *     _FXp_mulh
 *     _LXp_addh
 *     _LXp_mulh
 *     _Xp_addh
 *     _Xp_mulh
 * Callees:
 *     <none>
 */

void __cdecl Feraise(int a1)
{
  if ( (a1 & 5) != 0 )
  {
    *_errno() = 33;
  }
  else if ( (a1 & 0x18) != 0 )
  {
    *_errno() = 34;
  }
}

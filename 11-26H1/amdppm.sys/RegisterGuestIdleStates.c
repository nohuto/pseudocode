/*
 * XREFs of RegisterGuestIdleStates
 * Callers:
 *     <none>
 * Callees:
 *     RegisterVmIdleStates
 */

__int64 __fastcall RegisterGuestIdleStates(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 280) & 0x200LL) != 0 )
  {
    return RegisterVmIdleStates(a1);
  }
  else
  {
    return 0LL;
  }
}

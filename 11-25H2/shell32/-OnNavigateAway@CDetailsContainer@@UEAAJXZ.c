/*
 * XREFs of ?OnNavigateAway@CDetailsContainer@@UEAAJXZ @ 0x18037E170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDetailsContainer::OnNavigateAway(CDetailsContainer *this)
{
  if ( *((_BYTE *)this + 32) )
    *((_BYTE *)this + 32) = 0;
  return 0LL;
}

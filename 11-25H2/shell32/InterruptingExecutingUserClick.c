/*
 * XREFs of InterruptingExecutingUserClick @ 0x1804B0A20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall InterruptingExecutingUserClick(__int64 a1)
{
  return *(_DWORD *)(a1 + 4) == 2 && *(_DWORD *)(a1 + 12) == 7;
}

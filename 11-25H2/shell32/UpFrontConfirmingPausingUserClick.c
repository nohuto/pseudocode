/*
 * XREFs of UpFrontConfirmingPausingUserClick @ 0x1804B0B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall UpFrontConfirmingPausingUserClick(__int64 a1)
{
  return *(_DWORD *)(a1 + 4) == 4 && *(_DWORD *)(a1 + 12) == 6;
}

/*
 * XREFs of UserIsInVideoPnpCallout
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall UserIsInVideoPnpCallout(__int64 a1)
{
  return *(_BYTE *)(W32GetUserGdiSessionState(a1) + 20) != 0;
}

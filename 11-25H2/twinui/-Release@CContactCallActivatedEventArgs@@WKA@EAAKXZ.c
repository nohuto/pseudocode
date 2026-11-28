/*
 * XREFs of ?Release@CContactCallActivatedEventArgs@@WKA@EAAKXZ @ 0x180163280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactCallActivatedEventArgs::Release(__int64 a1)
{
  return CContactPostActivatedEventArgs::Release(a1 - 160);
}

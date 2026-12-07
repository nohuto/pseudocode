/*
 * XREFs of ?Release@CContactCallActivatedEventArgs@@WCA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CContactPostActivatedEventArgs@@UEAAKXZ
 */

__int64 __fastcall CContactCallActivatedEventArgs::Release(__int64 a1)
{
  return CContactPostActivatedEventArgs::Release(a1 - 32);
}

/*
 * XREFs of ?AddRef@CBaseBar@@WCA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CBaseBar@@UEAAKXZ
 */

__int64 __fastcall CBaseBar::AddRef(__int64 a1)
{
  return CBaseBar::AddRef((CBaseBar *)(a1 - 32));
}

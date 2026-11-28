/*
 * XREFs of ?GetID@CAutoplayHandler@@UEAAJPEAPEAG@Z @ 0x180400CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayHandler::GetID(const WCHAR **this, char **a2)
{
  return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, this[2], a2);
}

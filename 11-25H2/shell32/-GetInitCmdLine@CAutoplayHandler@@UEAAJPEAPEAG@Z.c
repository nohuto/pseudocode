/*
 * XREFs of ?GetInitCmdLine@CAutoplayHandler@@UEAAJPEAPEAG@Z @ 0x180401000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayHandler::GetInitCmdLine(const WCHAR **this, char **a2)
{
  return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, this[10], a2);
}

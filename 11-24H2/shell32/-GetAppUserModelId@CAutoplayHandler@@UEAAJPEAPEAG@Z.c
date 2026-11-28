/*
 * XREFs of ?GetAppUserModelId@CAutoplayHandler@@UEAAJPEAPEAG@Z @ 0x1803F7EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayHandler::GetAppUserModelId(const WCHAR **this, char **a2)
{
  return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, this[16], a2);
}

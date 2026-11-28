/*
 * XREFs of ?SetDisplayObjectID@CAutoplayHandler@@UEAAJPEBG@Z @ 0x1803FAF60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayHandler::SetDisplayObjectID(LPVOID *this, const unsigned __int16 *a2)
{
  char **v2; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx

  v2 = (char **)(this + 12);
  CoTaskMemFree(this[12]);
  return _AllocString<CTCoAllocPolicy>(v5, v4, a2, v2);
}

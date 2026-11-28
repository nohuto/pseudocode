/*
 * XREFs of ?GetCurFile@CShellCmdFileIcon@@UEAAJPEAPEAG@Z @ 0x1803EE410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellCmdFileIcon::GetCurFile(const WCHAR *this, char **a2)
{
  return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, this + 6, a2);
}

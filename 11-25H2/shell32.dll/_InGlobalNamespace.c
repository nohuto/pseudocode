/*
 * XREFs of ?_InGlobalNamespace@@YAHPEBG@Z
 * Callers:
 *     _CreateNamedMutex
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall _InGlobalNamespace(const unsigned __int16 *a1)
{
  return StrCmpNICW(a1, L"Global\\", 7) == 0;
}

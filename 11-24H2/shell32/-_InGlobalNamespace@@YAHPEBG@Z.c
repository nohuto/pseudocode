/*
 * XREFs of ?_InGlobalNamespace@@YAHPEBG@Z @ 0x18001C1E4
 * Callers:
 *     _CreateNamedMutex @ 0x18001C164 (_CreateNamedMutex.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall _InGlobalNamespace(const unsigned __int16 *a1)
{
  return StrCmpNICW(a1, L"Global\\", 7) == 0;
}

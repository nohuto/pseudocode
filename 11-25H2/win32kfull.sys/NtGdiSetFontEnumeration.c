/*
 * XREFs of NtGdiSetFontEnumeration
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 NtGdiSetFontEnumeration()
{
  __int64 v0; // rcx

  EngSetLastError(0x32u);
  return *(unsigned int *)(*(_QWORD *)(W32GetSessionState(v0) + 96) + 20372LL);
}

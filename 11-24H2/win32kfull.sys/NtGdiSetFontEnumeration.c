/*
 * XREFs of NtGdiSetFontEnumeration
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 NtGdiSetFontEnumeration()
{
  int v0; // edx
  int v1; // ecx

  EngSetLastError(0x32u);
  return *(unsigned int *)(*(_QWORD *)(W32GetSessionState(v1, v0) + 96) + 20372LL);
}

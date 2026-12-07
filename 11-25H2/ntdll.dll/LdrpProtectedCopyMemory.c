/*
 * XREFs of LdrpProtectedCopyMemory
 * Callers:
 *     LdrpGetModuleName
 *     LdrpReadMemory
 *     LdrQueryInLoadOrderModuleList32
 *     LdrQueryModuleInfoFromLdrEntry
 *     LdrQueryNextListEntry
 *     LdrQueryProcessModuleInformationEx2
 * Callees:
 *     LdrpGenericExceptionFilter
 *     memmove
 */

__int64 __fastcall LdrpProtectedCopyMemory(__int64 a1, const void *a2, void *a3, size_t a4, size_t *a5)
{
  memmove(a3, a2, a4);
  *a5 = a4;
  return 0LL;
}

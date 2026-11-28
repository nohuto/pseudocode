/*
 * XREFs of wcscmp_0 @ 0x1801993FB
 * Callers:
 *     QueryDosDeviceW @ 0x18001A050 (QueryDosDeviceW.c)
 *     ?CheckBuiltInAccountUser@@YAJAEA_N@Z @ 0x180074B08 (-CheckBuiltInAccountUser@@YAJAEA_N@Z.c)
 *     ?WerpValidateHeapSignature@@YAJPEAUWER_HEAP_MAIN_HEADER@@@Z @ 0x18008B3BC (-WerpValidateHeapSignature@@YAJPEAUWER_HEAP_MAIN_HEADER@@@Z.c)
 *     BasepGetPersistedRegistryValue @ 0x180138318 (BasepGetPersistedRegistryValue.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return wcscmp(String1, String2);
}

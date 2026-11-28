/*
 * XREFs of wcscmp_0 @ 0x180198209
 * Callers:
 *     ?CheckBuiltInAccountUser@@YAJAEA_N@Z @ 0x180004490 (-CheckBuiltInAccountUser@@YAJAEA_N@Z.c)
 *     ?WerpValidateHeapSignature@@YAJPEAUWER_HEAP_MAIN_HEADER@@@Z @ 0x1800A79DC (-WerpValidateHeapSignature@@YAJPEAUWER_HEAP_MAIN_HEADER@@@Z.c)
 *     QueryDosDeviceW @ 0x1800BB9F0 (QueryDosDeviceW.c)
 *     BasepGetPersistedRegistryValue @ 0x180141660 (BasepGetPersistedRegistryValue.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return wcscmp(String1, String2);
}

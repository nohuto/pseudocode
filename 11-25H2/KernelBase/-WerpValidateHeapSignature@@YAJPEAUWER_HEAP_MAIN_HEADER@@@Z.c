/*
 * XREFs of ?WerpValidateHeapSignature@@YAJPEAUWER_HEAP_MAIN_HEADER@@@Z @ 0x18008B3BC
 * Callers:
 *     WerpGetHeapHandle @ 0x18008AD90 (WerpGetHeapHandle.c)
 * Callees:
 *     wcscmp_0 @ 0x1801993FB (wcscmp_0.c)
 */

__int64 __fastcall WerpValidateHeapSignature(const wchar_t *a1)
{
  if ( a1 )
    return wcscmp_0(a1, L"HEAP_SIGNATURE") != 0 ? 0x80004005 : 0;
  DbgPrintEx(0x96u, 0, "WER/Heap/%u:%u: ERROR Invalid args\n", LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), 162);
  return 2147942487LL;
}

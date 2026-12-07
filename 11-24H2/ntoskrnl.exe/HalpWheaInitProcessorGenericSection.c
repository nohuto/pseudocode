/*
 * XREFs of HalpWheaInitProcessorGenericSection
 * Callers:
 *     <none>
 * Callees:
 *     HaliWheaInitProcessorGenericSection
 *     memset_0
 */

__int64 __fastcall HalpWheaInitProcessorGenericSection(__int64 a1, _QWORD *a2)
{
  memset_0((void *)a1, 0, 0x48uLL);
  *(_WORD *)(a1 + 8) = 768;
  *(_DWORD *)(a1 + 4) = 192;
  *(GUID *)(a1 + 16) = PROCESSOR_GENERIC_ERROR_SECTION_GUID;
  *(_DWORD *)(a1 + 48) = 3;
  return HaliWheaInitProcessorGenericSection(a2);
}

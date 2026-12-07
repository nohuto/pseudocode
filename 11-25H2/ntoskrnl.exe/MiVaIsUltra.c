/*
 * XREFs of MiVaIsUltra
 * Callers:
 *     MiClearMappingAndDereferenceIoSpace
 *     MiPrefetchVirtualMemory
 *     MiTranslatePageForCopy
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiVaIsUltra(unsigned __int64 a1)
{
  return qword_140E36168 && a1 >= qword_140E36168 && a1 < qword_140E36168 + (qword_140E36178 << 30);
}

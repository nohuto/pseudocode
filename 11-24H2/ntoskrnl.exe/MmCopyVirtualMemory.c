/*
 * XREFs of MmCopyVirtualMemory
 * Callers:
 *     KiTpWriteUmMemory
 *     PsQueryProcessCommandLine
 * Callees:
 *     MiCopyVirtualMemory
 */

__int64 __fastcall MmCopyVirtualMemory(
        __int64 a1,
        char *a2,
        __int64 a3,
        void *a4,
        unsigned __int64 a5,
        KPROCESSOR_MODE a6,
        unsigned __int64 *a7)
{
  return MiCopyVirtualMemory(a1, a2, a3, a4, a5, a6, a7, 0);
}

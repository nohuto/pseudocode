/*
 * XREFs of EditionCreateWindowStationEntryPoint
 * Callers:
 *     <none>
 * Callees:
 *     EditionCreateWindowStationEntryPointEx
 */

HANDLE __fastcall EditionCreateWindowStationEntryPoint(
        struct _OBJECT_ATTRIBUTES *a1,
        ACCESS_MASK a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        volatile void *Source,
        ULONG64 a7,
        int a8)
{
  return EditionCreateWindowStationEntryPointEx(a1, a2, a3, a4, a5, Source, a7, a8, 0);
}

/*
 * XREFs of MmMapViewOfSectionEx
 * Callers:
 *     MiMapImageForEnclaveUse
 *     MiMapProcessExecutable
 *     MiMapSecurePureReserveView
 *     PspMapSystemDll
 *     VmMapSectionExecuteNoAcg
 * Callees:
 *     MiMapViewOfSectionExCommon
 */

__int64 __fastcall MmMapViewOfSectionEx(
        ULONG_PTR a1,
        __int64 a2,
        __int64 *a3,
        _QWORD *a4,
        __int64 *a5,
        int a6,
        int a7,
        unsigned __int64 *a8,
        unsigned int a9,
        int a10,
        __int64 a11,
        __int64 a12,
        int a13)
{
  return MiMapViewOfSectionExCommon(a1, a2, 1, a3, a4, a5, a6, a7, a8, a9, a10, a11, 0, a13);
}

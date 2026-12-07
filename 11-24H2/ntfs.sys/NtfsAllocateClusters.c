/*
 * XREFs of NtfsAllocateClusters
 * Callers:
 *     NtfsAddAllocation
 *     NtfsAllocateAttribute
 *     NtfsEncryptDecryptOnline
 *     NtfsReallocateRange
 * Callees:
 *     NtfsAllocateClustersPriv
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsAllocateClusters(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        LONGLONG a4,
        unsigned __int8 a5,
        __int64 a6,
        LONGLONG *a7,
        unsigned __int8 a8,
        char a9,
        unsigned __int8 a10,
        __int64 *a11)
{
  return NtfsAllocateClustersPriv(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
}

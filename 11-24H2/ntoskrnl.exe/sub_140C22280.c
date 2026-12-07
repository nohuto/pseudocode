/*
 * XREFs of sub_140C22280
 * Callers:
 *     <none>
 * Callees:
 *     PsQueryThreadStartAddress
 *     PsReferenceSiloContext
 */

__int64 __fastcall sub_140C22280(__int64 a1, void *a2, __int64 a3)
{
  if ( !*(_QWORD *)(a3 + 2528)
    && (void (__noreturn *)())PsQueryThreadStartAddress((__int64)a2, 0) == PopIrpWorkerControl )
  {
    PsReferenceSiloContext(a2);
    *(_QWORD *)(a3 + 2528) = a2;
  }
  return 0LL;
}

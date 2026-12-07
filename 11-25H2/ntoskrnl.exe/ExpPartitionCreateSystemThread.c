/*
 * XREFs of ExpPartitionCreateSystemThread
 * Callers:
 *     ExpWorkQueueManagerStart
 * Callees:
 *     ExpNodeCreateSystemThread
 */

__int64 __fastcall ExpPartitionCreateSystemThread(
        __int64 a1,
        USHORT *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        _WORD *a8,
        __int64 a9)
{
  int v10; // [rsp+20h] [rbp-38h]

  return ExpNodeCreateSystemThread(a2, (__int64)a2, a3, *(_QWORD *)(*(_QWORD *)a1 + 128LL), v10, a6, a7, a8, a9);
}

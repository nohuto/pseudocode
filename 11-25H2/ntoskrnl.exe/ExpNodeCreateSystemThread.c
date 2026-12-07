/*
 * XREFs of ExpNodeCreateSystemThread
 * Callers:
 *     ExpCreateWorkerThread
 *     ExpPartitionCreateSystemThread
 * Callees:
 *     __security_check_cookie
 *     KeQueryNodeActiveAffinity
 *     KeSelectIdealProcessor
 *     PsCreateSystemThreadEx
 */

__int64 __fastcall ExpNodeCreateSystemThread(
        USHORT *a1,
        __int64 a2,
        __int64 a3,
        ULONG_PTR a4,
        int a5,
        __int64 a6,
        __int64 a7,
        _WORD *a8,
        __int64 a9)
{
  USHORT v9; // cx
  int v12; // [rsp+50h] [rbp-38h] BYREF
  _GROUP_AFFINITY Affinity; // [rsp+58h] [rbp-30h] BYREF

  v9 = *a1;
  Affinity = 0LL;
  KeQueryNodeActiveAffinity(v9, &Affinity, 0LL);
  v12 = (unsigned __int16)KeSelectIdealProcessor((__int64)&Affinity, a8, 0LL, 0);
  return PsCreateSystemThreadEx(a9, 0x1FFFFF, 0LL, a4, 0LL, a6, a7, (__int128 *)&Affinity, &v12);
}

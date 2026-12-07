/*
 * XREFs of RtlpHpLfhSubsegmentReformatAsSingle
 * Callers:
 *     RtlpHpLfhBucketGetSubsegment
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlpHpLfhContextUpdateFreeCommitCount
 *     RtlpHpLfhSubsegmentReformatCheck
 *     RtlpHpSegLfhVsCommit
 */

__int64 __fastcall RtlpHpLfhSubsegmentReformatAsSingle(__int64 a1, unsigned __int8 *a2)
{
  int v4; // edx
  unsigned int v5; // eax
  __int64 result; // rax
  unsigned __int8 v7; // cl
  int v8; // r8d
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 *v11; // rcx
  __int64 v12; // [rsp+20h] [rbp-18h]
  int v13; // [rsp+50h] [rbp+18h] BYREF
  int v14; // [rsp+58h] [rbp+20h] BYREF

  v13 = 0;
  v14 = 0;
  if ( !(unsigned int)RtlpHpLfhSubsegmentReformatCheck(a1, (unsigned __int64)a2, &v13, &v14, v12) )
  {
    return 3221226614LL;
  }
  v4 = a2[39];
  if ( (_BYTE)v4 == 1 )
  {
    return 0LL;
  }
  if ( !v13
    || ((v7 = a2[38],
         v8 = v4 - v13,
         v9 = (__int64)&a2[v13 << 12 << v7],
         v10 = (unsigned int)(v8 << 12 << v7),
         v11 = *(__int64 **)a1,
         (__int64 (__fastcall *)(__int64 *, __int64, unsigned int, _DWORD *))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 24)) != RtlpHpSegLfhVsCommit)
      ? (result = guard_dispatch_icall_no_overrides((__int64)v11, v9, v10, 0LL))
      : (result = RtlpHpSegLfhVsCommit(v11, v9, v10, 0LL)),
        (int)result >= 0) )
  {
    if ( v14 )
    {
      RtlpHpLfhContextUpdateFreeCommitCount((__int64 *)a1, (__int64)a2, ((-4096 * v14) << a2[38]) / 4096);
    }
    _BitScanForward(&v5, (unsigned int)(HIBYTE(*((unsigned __int16 *)a2 + 19)) << 12 << *((_WORD *)a2 + 19)) >> 12);
    HIWORD(v13) = HIWORD(v5);
    LOBYTE(v13) = v5;
    BYTE1(v13) = 1;
    *((_WORD *)a2 + 19) = v13;
    *(_WORD *)&a2[8 * a2[24]] = 1;
    return 0LL;
  }
  return result;
}

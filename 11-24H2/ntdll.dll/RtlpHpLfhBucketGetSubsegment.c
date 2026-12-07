/*
 * XREFs of RtlpHpLfhBucketGetSubsegment
 * Callers:
 *     RtlpHpLfhSlotAllocateSlow
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpLfhBucketAddSubsegment
 *     RtlpHpLfhOwnerGetSubsegment
 *     RtlpHpLfhOwnerMoveSubsegment
 *     RtlpHpLfhOwnerRunMaintenance
 *     RtlpHpLfhSubsegmentReformatAsSingle
 *     RtlReleaseSRWLockExclusive
 */

__int64 *__fastcall RtlpHpLfhBucketGetSubsegment(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v3; // rdi
  __int64 *Subsegment; // rax
  __int64 *v9; // r15
  int v10; // eax
  unsigned __int64 v11[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 *v12[5]; // [rsp+40h] [rbp-28h] BYREF

  v3 = (_QWORD *)(a2 + 24);
  if ( (_QWORD *)*v3 == v3 && !*(_QWORD *)(a2 + 8) )
  {
    return 0LL;
  }
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a2 + 16));
  while ( 1 )
  {
    Subsegment = (__int64 *)RtlpHpLfhOwnerGetSubsegment(a1, a2);
    v9 = Subsegment;
    if ( Subsegment )
    {
      break;
    }
    v11[1] = (unsigned __int64)v11;
    v11[0] = (unsigned __int64)v11;
    RtlpHpLfhOwnerRunMaintenance(a1, a2, v11, 0);
    if ( (_QWORD *)*v3 == v3 )
    {
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a2 + 16));
      return 0LL;
    }
  }
  RtlpHpLfhOwnerMoveSubsegment(a1, (char *)a2, Subsegment, 3, 0);
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a2 + 16));
  if ( a3 != 2 && (a3 < 1 || *((_BYTE *)v9 + 39) <= 1u) )
  {
    return v9;
  }
  v10 = RtlpHpLfhSubsegmentReformatAsSingle(a1, (unsigned __int8 *)v9);
  if ( a3 != 2 )
  {
    return v9;
  }
  if ( v10 >= 0 )
  {
    *((_BYTE *)v9 + 51) |= 1u;
    return v9;
  }
  v12[1] = v9;
  *v9 = (__int64)v12;
  v12[0] = v9;
  v9[1] = (__int64)v12;
  RtlpHpLfhBucketAddSubsegment(a1, a2, v12, 0);
  return 0LL;
}

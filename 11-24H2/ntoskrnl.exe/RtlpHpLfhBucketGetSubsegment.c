/*
 * XREFs of RtlpHpLfhBucketGetSubsegment
 * Callers:
 *     RtlpHpLfhSlotAllocateSlow
 * Callees:
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpLfhBucketAddSubsegment
 *     RtlpHpLfhOwnerGetSubsegment
 *     RtlpHpLfhOwnerMoveSubsegment
 *     RtlpHpLfhOwnerRunMaintenance
 *     RtlpHpLfhSubsegmentReformatAsSingle
 *     RtlpHpReleaseLockExclusive
 */

__int64 *__fastcall RtlpHpLfhBucketGetSubsegment(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v3; // rbp
  char v7; // r15
  __int64 *Subsegment; // rax
  __int64 *v9; // rbx
  int v10; // eax
  unsigned __int64 v12[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 *v13[2]; // [rsp+40h] [rbp-28h] BYREF

  v3 = (_QWORD *)(a2 + 24);
  if ( (_QWORD *)*v3 == v3 && !*(_QWORD *)(a2 + 8) )
  {
    return 0LL;
  }
  v7 = RtlpHpAcquireLockExclusive((int *)(a2 + 16), *(unsigned __int8 *)(a1 + 65));
  while ( 1 )
  {
    Subsegment = (__int64 *)RtlpHpLfhOwnerGetSubsegment(a1, a2);
    v9 = Subsegment;
    if ( Subsegment )
    {
      break;
    }
    v12[1] = (unsigned __int64)v12;
    v12[0] = (unsigned __int64)v12;
    RtlpHpLfhOwnerRunMaintenance((__int64 *)a1, a2, v12, 0);
    if ( (_QWORD *)*v3 == v3 )
    {
      RtlpHpReleaseLockExclusive(a2 + 16, *(unsigned __int8 *)(a1 + 65), v7);
      return v9;
    }
  }
  RtlpHpLfhOwnerMoveSubsegment(a1, (char *)a2, Subsegment, 3, 0);
  RtlpHpReleaseLockExclusive(a2 + 16, *(unsigned __int8 *)(a1 + 65), v7);
  if ( a3 == 2 || a3 >= 1 && *((_BYTE *)v9 + 39) > 1u )
  {
    v10 = RtlpHpLfhSubsegmentReformatAsSingle(a1, (unsigned __int8 *)v9);
    if ( a3 == 2 )
    {
      if ( v10 < 0 )
      {
        v13[1] = v9;
        *v9 = (__int64)v13;
        v13[0] = v9;
        v9[1] = (__int64)v13;
        RtlpHpLfhBucketAddSubsegment(a1, a2, v13, 0);
        return 0LL;
      }
      *((_BYTE *)v9 + 51) |= 1u;
    }
  }
  return v9;
}

/*
 * XREFs of RtlpHpLfhContextSlotStandbyProcess
 * Callers:
 *     RtlpHpLfhContextCleanup
 *     RtlpHpLfhContextSlotAllocate
 *     RtlpHpLfhSlotAllocateSlow
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpLfhBucketAddSubsegment
 *     RtlpHpLfhContextMetadataFree
 *     RtlpHpLfhHeatMapQuery
 *     RtlpHpLfhOwnerFreeListProcess
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall RtlpHpLfhContextSlotStandbyProcess(__int64 a1, char a2)
{
  _QWORD *v2; // rbx
  _QWORD *v5; // r14
  _RTL_SRWLOCK *v6; // rcx
  unsigned __int8 *v7; // r15
  char v8; // r9
  int v9; // eax
  _QWORD *v10; // rcx
  _QWORD *v11; // rax
  __int64 *v12[2]; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0LL;
  v12[1] = (__int64 *)v12;
  v12[0] = (__int64 *)v12;
  if ( *(_QWORD *)(a1 + 160) )
  {
    while ( 1 )
    {
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 128));
      v5 = *(_QWORD **)(a1 + 160);
      v6 = (_RTL_SRWLOCK *)(a1 + 128);
      if ( !v5 )
      {
        break;
      }
      *(_QWORD *)(a1 + 160) = *v5;
      RtlReleaseSRWLockExclusive(v6);
      v7 = (unsigned __int8 *)(a1 + ((unsigned __int64)*((unsigned __int16 *)v5 - 7) << 6));
      RtlpHpLfhOwnerFreeListProcess(a1, (__int64)(v5 - 2), (unsigned __int64 *)v12, 0);
      if ( (a2 & 1) != 0 )
      {
        v8 = 8;
      }
      else
      {
        v9 = RtlpHpLfhHeatMapQuery(a1, (volatile signed __int32 *)(a1 + 192), v7);
        v8 = 4;
        if ( v9 >= 1 )
        {
          v8 = 8;
        }
      }
      RtlpHpLfhBucketAddSubsegment(a1, (__int64)v7, v12, v8);
      if ( (_QWORD *)v5[3] == v5 + 3 )
      {
        RtlpHpLfhContextMetadataFree((_RTL_SRWLOCK *)a1, v5 - 2, 2);
      }
      else
      {
        *v5 = v2;
        v2 = v5;
      }
      if ( !*(_QWORD *)(a1 + 160) )
      {
        goto LABEL_13;
      }
    }
    RtlReleaseSRWLockExclusive(v6);
LABEL_13:
    if ( v2 )
    {
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 128));
      v10 = *(_QWORD **)(a1 + 160);
      do
      {
        v11 = v2;
        v2 = (_QWORD *)*v2;
        *v11 = v10;
        v10 = v11;
        *(_QWORD *)(a1 + 160) = v11;
      }
      while ( v2 );
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 128));
    }
  }
}

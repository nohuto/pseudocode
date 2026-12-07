/*
 * XREFs of KiRemoveAndFreeCpuPartitionAssignmentProcess
 * Callers:
 *     PspProcessDelete
 * Callees:
 *     ExFreePoolWithTag
 *     KiAcquireCpuPartitionAssignmentLock
 *     KiReleaseCpuPartitionAssignmentLock
 *     KiRemoveCpuPartitionAssignmentProcess
 *     PsDereferenceCpuPartition
 */

void __fastcall KiRemoveAndFreeCpuPartitionAssignmentProcess(__int64 a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rax
  _QWORD *v4; // r8
  _QWORD *v5; // rdi
  _QWORD *v6; // rdx
  _QWORD p1[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int8 v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = 0;
  p1[1] = p1;
  p1[0] = p1;
  KiAcquireCpuPartitionAssignmentLock(&v8);
  KiRemoveCpuPartitionAssignmentProcess(a1, (__int64)p1);
  KiReleaseCpuPartitionAssignmentLock(v8);
  v2 = (_QWORD *)p1[0];
  while ( v2 )
  {
    v3 = v2;
    if ( v2 == p1 )
    {
      break;
    }
    v4 = (_QWORD *)*v2;
    v5 = v2 - 2;
    v2 = v4;
    if ( (_QWORD *)v4[1] != v3 || (v6 = (_QWORD *)v3[1], (_QWORD *)*v6 != v3) )
    {
      __fastfail(3u);
    }
    *v6 = v4;
    v4[1] = v6;
    PsDereferenceCpuPartition(*(void **)(v5[1] + 32LL), 0x7543694Bu);
    ExFreePoolWithTag(v5, 0);
  }
}

/*
 * XREFs of ExpPartitionStart
 * Callers:
 *     ExpWorkerInitialization
 *     PspAllocatePartition
 * Callees:
 *     ExpWorkQueueManagerStart
 *     KeQueryNodeActiveAffinity
 */

__int64 __fastcall ExpPartitionStart(__int64 a1)
{
  unsigned __int16 i; // bx
  USHORT *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 result; // rax
  _GROUP_AFFINITY Affinity; // [rsp+20h] [rbp-18h] BYREF

  for ( i = 0; i < (unsigned __int16)KeNumberNodes; ++i )
  {
    Affinity = 0LL;
    v3 = 0LL;
    if ( *((_UNKNOWN **)&KeNodeBlock + i) != (_UNKNOWN *)((char *)&KiNodeInit + 824 * i) )
    {
      v3 = (USHORT *)*((_QWORD *)&KeNodeBlock + i);
    }
    KeQueryNodeActiveAffinity(*v3, &Affinity, 0LL);
    if ( Affinity.Mask )
    {
      result = ExpWorkQueueManagerStart(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL * i), v4, v5, v6);
      if ( (int)result < 0 )
      {
        return result;
      }
    }
  }
  return 0LL;
}

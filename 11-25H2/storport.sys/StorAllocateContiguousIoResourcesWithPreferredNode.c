/*
 * XREFs of StorAllocateContiguousIoResourcesWithPreferredNode
 * Callers:
 *     RaAttemptHighWaterMarkIncrease
 *     RaInitializeRaidResources
 * Callees:
 *     _guard_dispatch_icall
 *     IsDmarEnabled
 */

char *__fastcall StorAllocateContiguousIoResourcesWithPreferredNode(
        SIZE_T NumberOfBytes,
        __int64 a2,
        _QWORD *a3,
        NODE_REQUIREMENT a4)
{
  PHYSICAL_ADDRESS v4; // rdx
  __int64 v6; // r15
  PHYSICAL_ADDRESS v8; // r8
  PHYSICAL_ADDRESS v9; // rbx
  SIZE_T v10; // rsi
  PHYSICAL_ADDRESS v11; // rdx
  PHYSICAL_ADDRESS v12; // r8
  int v13; // r9d
  char *ContiguousNodeMemory; // rax
  char *v15; // rcx
  NODE_REQUIREMENT v16; // edx
  char *v17; // rax
  PHYSICAL_ADDRESS LowestAcceptableAddress; // [rsp+50h] [rbp-10h] BYREF
  __int64 v20; // [rsp+58h] [rbp-8h] BYREF
  PHYSICAL_ADDRESS HighestAcceptableAddress; // [rsp+A0h] [rbp+40h] BYREF

  v4 = (PHYSICAL_ADDRESS)a3[539];
  v6 = a3[110];
  v8 = (PHYSICAL_ADDRESS)a3[540];
  v20 = 0LL;
  v9 = (PHYSICAL_ADDRESS)a3[538];
  v10 = (unsigned int)NumberOfBytes;
  LowestAcceptableAddress = v4;
  HighestAcceptableAddress = v8;
  if ( IsDmarEnabled((__int64)a3) )
  {
    ContiguousNodeMemory = (char *)(*(__int64 (__fastcall **)(__int64, PHYSICAL_ADDRESS *, PHYSICAL_ADDRESS *, _QWORD, _DWORD, _QWORD, int, __int64 *))(*(_QWORD *)(v6 + 8) + 272LL))(
                                     v6,
                                     &LowestAcceptableAddress,
                                     &HighestAcceptableAddress,
                                     (unsigned int)v10,
                                     0,
                                     0LL,
                                     v13,
                                     &v20);
  }
  else
  {
    ContiguousNodeMemory = (char *)MmAllocateContiguousNodeMemory(v10, v11, v12, v9, 4u, a4);
  }
  v15 = ContiguousNodeMemory;
  if ( ContiguousNodeMemory
    || a4 != 0x80000000
    && (!IsDmarEnabled((__int64)a3)
      ? (v17 = (char *)MmAllocateContiguousNodeMemory(
                         v10,
                         LowestAcceptableAddress,
                         HighestAcceptableAddress,
                         v9,
                         4u,
                         v16))
      : (v17 = (char *)(*(__int64 (__fastcall **)(__int64, PHYSICAL_ADDRESS *, PHYSICAL_ADDRESS *, _QWORD, _DWORD, _QWORD, NODE_REQUIREMENT, __int64 *))(*(_QWORD *)(v6 + 8) + 272LL))(
                         v6,
                         &LowestAcceptableAddress,
                         &HighestAcceptableAddress,
                         (unsigned int)v10,
                         0,
                         0LL,
                         v16,
                         &v20)),
        (v15 = v17) != 0LL) )
  {
    *((_QWORD *)v15 + 105) = 0LL;
    if ( a3[702] )
    {
      *((_QWORD *)v15 + 105) = v15 + 856;
      *(_OWORD *)(v15 + 856) = 0LL;
      *((_QWORD *)v15 + 109) = 0LL;
    }
    *((_QWORD *)v15 + 3) = v20;
    *((_DWORD *)v15 + 4) = v10;
  }
  return v15;
}

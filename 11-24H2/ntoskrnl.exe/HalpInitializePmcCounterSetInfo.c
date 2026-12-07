/*
 * XREFs of HalpInitializePmcCounterSetInfo
 * Callers:
 *     HalpHwPerfCntInitSystem
 * Callees:
 *     HalpMmAllocatePerProcessorMemory
 *     HalQueryMaximumProcessorCount
 *     KeBugCheckEx
 *     memset_0
 */

void *__fastcall HalpInitializePmcCounterSetInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 MaximumProcessorCount; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  _QWORD *v11; // rcx
  void *PerProcessorMemory; // rax
  ULONG_PTR v13; // rbx

  MaximumProcessorCount = (unsigned int)HalQueryMaximumProcessorCount(a1, a2, a3, a4);
  HalpCounterSetInfo = (__int64)HalpMmAllocatePerProcessorMemory(24LL, v5, v6, v7);
  if ( !HalpCounterSetInfo )
  {
    KeBugCheckEx(
      0xACu,
      24 * MaximumProcessorCount,
      0x2200uLL,
      (ULONG_PTR)"minkernel\\hals\\lib\\hwperfcnt\\profile.c",
      0xBA3uLL);
  }
  if ( (_DWORD)MaximumProcessorCount )
  {
    v8 = 0LL;
    v10 = 0xFFFFF78000000008uLL;
    v9 = (unsigned int)MaximumProcessorCount;
    do
    {
      v11 = (_QWORD *)(v8 + HalpCounterSetInfo);
      v8 += 24LL;
      v11[1] = v11;
      *v11 = v11;
      v11[2] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      --v9;
    }
    while ( v9 );
  }
  PerProcessorMemory = HalpMmAllocatePerProcessorMemory(16LL, v8, v9, v10);
  v13 = 16LL * (unsigned int)MaximumProcessorCount;
  HalpProfileTimeInfo = (__int64)PerProcessorMemory;
  if ( !PerProcessorMemory )
  {
    KeBugCheckEx(0xACu, v13, 0x2200uLL, (ULONG_PTR)"minkernel\\hals\\lib\\hwperfcnt\\profile.c", 0xBB7uLL);
  }
  return memset_0(PerProcessorMemory, 0, v13);
}

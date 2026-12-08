/*
 * XREFs of ?KiUpdateProcessConcurrencyCounts@@YAXXZ
 * Callers:
 *     ?KiIdealProcessorRebalancerWorker@@YAXPEAX@Z
 * Callees:
 *     ?KiSetProcessConcurrencyCount@@YAXPEAU_KPROCESS@@T_KI_PROCESS_CONCURRENCY_COUNT@@PEAE@Z
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeQueryActiveProcessorCountEx
 *     KeQueryPerformanceCounter
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseProcessLockExclusive
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmAdjustWorkingSetSizeEx
 *     PsGetNextProcess
 */

void KiUpdateProcessConcurrencyCounts(void)
{
  __int64 *i; // rdi
  LARGE_INTEGER v1; // rbx
  unsigned __int64 v2; // rsi
  ULONG ActiveProcessorCount; // eax
  __int64 v4; // r11
  __int64 v5; // rbp
  __int64 v6; // r10
  unsigned int v7; // r9d
  unsigned int v8; // ecx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  LARGE_INTEGER PerformanceCounter; // rax
  LONGLONG v13; // rax
  LONGLONG v14; // rcx
  unsigned __int64 v15; // rax
  unsigned int *v16; // rsi
  unsigned __int64 v17; // r14
  unsigned __int8 CurrentIrql; // bl
  unsigned int v19; // eax
  unsigned int v20; // edx
  unsigned __int8 v21[8]; // [rsp+30h] [rbp-78h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+38h] [rbp-70h] BYREF
  _OWORD v23[3]; // [rsp+48h] [rbp-60h] BYREF

  for ( i = PsGetNextProcess(0LL); i; i = PsGetNextProcess(i) )
  {
    PerformanceFrequency.QuadPart = 0LL;
    if ( i[50] )
    {
      v1 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v2 = 0LL;
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      if ( ActiveProcessorCount )
      {
        v4 = 0LL;
        v5 = ActiveProcessorCount;
        do
        {
          v4 += 8LL;
          v6 = (*((_DWORD *)i + 100) >> 4) & 0x1FF;
          v7 = (*((_DWORD *)i + 100) >> 13) & 0x3FFFF;
          _BitScanReverse(&v8, v7);
          v9 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + ExSaPageArrays - 8) + 8LL * (v8 - 2))
                         + 8LL * (v7 ^ (1 << v8))
                         + 8);
          v10 = *(_QWORD *)(v9 + 8 * v6);
          v11 = *(_QWORD *)(v9 + 8 * v6 + 8);
          *(_QWORD *)(v9 + 8 * v6 + 8) = v10;
          v2 += 10000000
              * (v10 - v11)
              / (1000000
               * (unsigned __int64)*(unsigned int *)(*(_QWORD *)((char *)&KiProcessorBlock + v4 - 8) + 68LL));
          --v5;
        }
        while ( v5 );
      }
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      v21[0] = 0;
      v13 = v1.QuadPart + (PerformanceCounter.QuadPart - v1.QuadPart) / 2;
      v14 = v13 - i[49];
      i[49] = v13;
      v15 = v2;
      v16 = (unsigned int *)i[23];
      v17 = v15 / ((unsigned __int64)(10000000 * v14) / PerformanceFrequency.QuadPart + 1);
      if ( (v16[3] & 1) == 0 )
      {
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
        }
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)i + 16);
        if ( (v16[3] & 1) != 0 )
        {
          KiReleaseProcessLockExclusive((struct _KPROCESS *)i, CurrentIrql);
        }
        else
        {
          v19 = *v16;
          if ( (unsigned int)v17 > KeMaximumProcessors )
          {
            v20 = (KeMaximumProcessors << 18) - 1;
          }
          else
          {
            v20 = (_DWORD)v17 << 18;
          }
          if ( v20 < v19 )
          {
            v20 = v19 - ((v19 - v20) >> 4);
          }
          KiSetProcessConcurrencyCount((struct _KPROCESS *)i, (union _KI_PROCESS_CONCURRENCY_COUNT)v20, v21);
          ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)i + 16);
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
          }
          __writecr8(CurrentIrql);
          if ( v21[0] )
          {
            memset(v23, 0, sizeof(v23));
            KiStackAttachProcess((_KPROCESS *)i, 0, (__int64)v23);
            v21[0] = 0;
            MmAdjustWorkingSetSizeEx(0xFFFFFFFFFFFFFFFFuLL, 0xFFFFFFFFFFFFFFFFuLL, 0, 0, 0, v21);
            KiUnstackDetachProcess((__int64)v23, 0);
          }
        }
      }
    }
  }
}

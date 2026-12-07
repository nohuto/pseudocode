/*
 * XREFs of HalpHvTimerInitialize
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalMapIoSpace
 *     HalpHvTimerAcknowledgeInterrupt
 *     HalQueryMaximumProcessorCount
 *     HalSocRequestApi
 */

__int64 __fastcall HalpHvTimerInitialize(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  unsigned __int64 v5; // rax
  __int64 v6; // rax
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 MaximumProcessorCount; // rdi
  __int64 v13; // rax
  PVOID v14; // rax
  __int64 *v15; // rcx
  _QWORD *v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rax

  LODWORD(a3) = KeGetPcr()->Prcb.Number;
  v4 = 3 * a3;
  if ( !*(_QWORD *)(a1 + 24 * a3 + 8) )
  {
    if ( HalpHvCpuManager )
    {
      v5 = __readmsr(0x40000083u);
      *(_QWORD *)(a1 + 24 * a3 + 16) = ((unsigned __int64)HIDWORD(v5) << 32) | (unsigned int)v5 & 0xFFFFF000;
      v6 = guard_dispatch_icall_no_overrides((unsigned int)a3);
      *(_QWORD *)(a1 + 8 * v4 + 8) = v6;
      if ( v6 )
      {
        return 0LL;
      }
    }
    else
    {
      result = HalSocRequestApi(a1, 0LL, 4, 8u, &HalpHvPhysicalMemoryApi);
      if ( (int)result < 0 )
      {
        return result;
      }
      MaximumProcessorCount = (unsigned int)HalQueryMaximumProcessorCount(v9, v8, v10, v11);
      v13 = guard_dispatch_icall_no_overrides(-1LL, MaximumProcessorCount);
      if ( v13 )
      {
        *(_QWORD *)(a1 + 16) = v13;
        v14 = HalMapIoSpace((LARGE_INTEGER)v13, (unsigned __int64)(unsigned int)MaximumProcessorCount << 12, MmCached);
        v15 = (__int64 *)(a1 + 8);
        *(_QWORD *)(a1 + 8) = v14;
        if ( v14 )
        {
          if ( (unsigned int)MaximumProcessorCount > 1 )
          {
            v16 = (_QWORD *)(a1 + 32);
            v17 = (unsigned int)(MaximumProcessorCount - 1);
            do
            {
              v16[1] = v15[1] + 4096;
              v18 = *v15;
              v15 += 3;
              *v16 = v18 + 4096;
              v16 += 3;
              --v17;
            }
            while ( v17 );
          }
          return 0LL;
        }
      }
    }
    return 3221225626LL;
  }
  HalpHvTimerAcknowledgeInterrupt(a1);
  return 0LL;
}

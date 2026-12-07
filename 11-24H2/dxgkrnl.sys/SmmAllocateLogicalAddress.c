/*
 * XREFs of ?SmmAllocateLogicalAddress@@YAJPEAUSYSMM_LOGICAL_ALLOCATOR@@_KPEBXPEAPEAUSYSMM_LOGICAL_BLOCK@@@Z
 * Callers:
 *     ?SmmOpenPhysicalObject@@YAJPEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADAPTER@@@Z
 *     ?SysMmAllocateLogicalMemory@@YAJPEAUSYSMM_ADAPTER@@_KPEBXPEAPEAX@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     SmmAcquireBlock
 */

__int64 __fastcall SmmAllocateLogicalAddress(
        struct SYSMM_LOGICAL_ALLOCATOR *a1,
        unsigned __int64 a2,
        __int64 a3,
        struct SYSMM_LOGICAL_BLOCK **a4)
{
  unsigned __int64 *v4; // rbx
  unsigned int v9; // edi
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  __int64 v13; // r15
  __int64 v14; // rbp
  __int64 *v15; // rax

  v4 = (unsigned __int64 *)((char *)a1 + 1320);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)a1 + 165, 0);
  v9 = 0;
  v10 = (a2 + 4095) >> 12;
  if ( v10 < 2 )
  {
    v12 = 1LL;
  }
  else
  {
    _BitScanReverse64(&v11, v10 - 1);
    v12 = 1LL << ((unsigned __int8)v11 + 1);
  }
  _BitScanReverse64((unsigned __int64 *)&v13, v12);
  v14 = 4096LL << v13;
  if ( 4096LL << v13 < a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1303;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"BlockSize >= Size", 1303LL, 0LL, 0LL, 0LL, 0LL);
  }
  v15 = SmmAcquireBlock((__int64)a1, v13, 0LL, 0LL);
  if ( v15 )
  {
    v15[2] = a3;
    v15[4] |= 0x10000000000000uLL;
    v15[3] = a2;
    *a4 = (struct SYSMM_LOGICAL_BLOCK *)v15;
    *((_QWORD *)a1 + 161) += v14;
    *((_QWORD *)a1 + 162) -= v14;
    *((_QWORD *)a1 + 163) += a2;
    *((_QWORD *)a1 + 164) += v14 - a2;
  }
  else
  {
    WdLogSingleEntry3(3LL, (__int64)a1, a2, a3);
    WdLogGlobalForLineNumber = 1311;
    v9 = -1073741801;
  }
  ExReleasePushLockExclusiveEx(v4, 0);
  return v9;
}

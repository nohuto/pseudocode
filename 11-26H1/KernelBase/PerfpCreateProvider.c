/*
 * XREFs of PerfpCreateProvider @ 0x18009110C
 * Callers:
 *     PerfStartProviderEx @ 0x1800912C0 (PerfStartProviderEx.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PerfpCreateProvider(_QWORD *a1, __int128 *a2, _QWORD *a3)
{
  PVOID (__fastcall *v6)(SIZE_T); // rsi
  __int64 v7; // rbp
  BOOL (__stdcall *v8)(LPWCH); // r14
  __int64 v9; // rax
  _QWORD *TableContext; // rbx
  __int128 v11; // xmm0
  __int64 v12; // rax
  _QWORD *v13; // rax
  __int64 result; // rax

  if ( a3 && (v6 = (PVOID (__fastcall *)(SIZE_T))a3[2]) != 0LL )
  {
    v8 = (BOOL (__stdcall *)(LPWCH))a3[3];
    v7 = a3[4];
  }
  else
  {
    v6 = PerfpAllocate;
    v7 = 0LL;
    v8 = FreeEnvironmentStringsW;
  }
  v9 = ((__int64 (__fastcall *)(__int64, __int64))v6)(184LL, v7);
  TableContext = (_QWORD *)v9;
  if ( !v9 )
    return 14LL;
  v11 = *a2;
  *(_QWORD *)(v9 + 32) = v6;
  *(_QWORD *)(v9 + 40) = v8;
  *(_QWORD *)(v9 + 48) = v7;
  *(_OWORD *)(v9 + 16) = v11;
  if ( a3 )
    v12 = a3[1];
  else
    v12 = 0LL;
  TableContext[7] = v12;
  RtlInitializeSRWLock((PRTL_SRWLOCK)TableContext + 8);
  RtlInitializeSRWLock((PRTL_SRWLOCK)TableContext + 9);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(TableContext + 10),
    PerfpCompareCounterSets,
    PerfpAllocateMemory,
    PerfpFreeMemory,
    TableContext);
  RtlAcquireSRWLockExclusive(&PerfProviderLock);
  v13 = off_1803ADF10;
  if ( *off_1803ADF10 != (_UNKNOWN *)&PerfProviderList )
    __fastfail(3u);
  *TableContext = &PerfProviderList;
  TableContext[1] = v13;
  *v13 = TableContext;
  off_1803ADF10 = (_UNKNOWN **)TableContext;
  RtlReleaseSRWLockExclusive(&PerfProviderLock);
  result = 0LL;
  *a1 = TableContext;
  return result;
}

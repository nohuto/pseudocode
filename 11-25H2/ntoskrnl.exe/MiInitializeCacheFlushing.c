/*
 * XREFs of MiInitializeCacheFlushing
 * Callers:
 *     MiInitSystem
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KeInvalidateAllCaches
 *     KeQueryPerformanceCounter
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiAllocatePool
 *     MiFinalizePageAttribute
 *     MiFlushCacheForAttributeChange
 *     MiFlushEntireTbDueToAttributeChange
 *     MiGetPage
 *     MiInitializePageColorBase
 *     MiReleaseFreshPageAtDpc
 *     MiZeroPhysicalPage
 *     ZwQuerySystemInformation
 */

__int64 MiInitializeCacheFlushing()
{
  unsigned __int32 v0; // eax
  __int64 result; // rax
  _QWORD *v2; // rbx
  __int64 v3; // rsi
  __int64 v4; // rdi
  int v5; // edx
  __int64 CurrentIrql; // r12
  __int64 v7; // r14
  __int64 v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned __int8 v12; // r12
  unsigned int v13; // eax
  ULONG_PTR v14; // r13
  PVOID Pool; // r15
  LARGE_INTEGER v16; // rbx
  LARGE_INTEGER v17; // rax
  LARGE_INTEGER v18; // rcx
  signed __int32 v19[8]; // [rsp+8h] [rbp-59h] BYREF
  int v20; // [rsp+28h] [rbp-39h]
  unsigned __int64 v21; // [rsp+30h] [rbp-31h] BYREF
  int v22; // [rsp+38h] [rbp-29h] BYREF
  int v23; // [rsp+3Ch] [rbp-25h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+40h] [rbp-21h] BYREF
  LARGE_INTEGER v25; // [rsp+48h] [rbp-19h] BYREF
  __int64 v26; // [rsp+50h] [rbp-11h]
  __int128 v27; // [rsp+58h] [rbp-9h] BYREF
  _OWORD SystemInformation[2]; // [rsp+68h] [rbp+7h] BYREF

  v27 = 0LL;
  memset(SystemInformation, 0, sizeof(SystemInformation));
  if ( ZwQuerySystemInformation(SystemFlushInformation, SystemInformation, 0x20u, 0LL) >= 0
    && (BYTE8(SystemInformation[0]) & 1) != 0 )
  {
    byte_140E2DDC0 = 1;
  }
  MiInitializePageColorBase(0LL, 3, 0, (__int64)&v27);
  v0 = _InterlockedExchangeAdd((volatile signed __int32 *)v27, 1u);
  result = MiGetPage(
             (__int64)&MiSystemPartition,
             DWORD2(v27) ^ (unsigned int)(unsigned __int8)(BYTE8(v27) ^ (v0
                                                                       % dword_140E2DE40[(*((_QWORD *)&v27 + 1) >> 16) & 3LL])),
             0);
  v2 = (_QWORD *)result;
  if ( result != -1 )
  {
    v21 = 0LL;
    v3 = 0LL;
    v4 = 48 * result - 0x220000000000LL;
    MiFinalizePageAttribute(v4, 1, 0LL);
    CurrentIrql = KeGetCurrentIrql();
    v26 = CurrentIrql;
    v7 = 2LL;
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v5) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v5);
    }
    v8 = 4LL;
    do
    {
      MiZeroPhysicalPage(0LL, (__int64)v2, 2, 0);
      v22 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v22);
        }
        while ( *(__int64 *)(v4 + 24) < 0 );
      }
      v20 = *(_DWORD *)(v4 + 32);
      BYTE2(v20) &= 0x3Fu;
      *(_DWORD *)(v4 + 32) = v20;
      _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      MiFlushCacheForAttributeChange(v2, 1LL, 0LL, &v21);
      v23 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v23);
        }
        while ( *(__int64 *)(v4 + 24) < 0 );
      }
      v20 = *(_DWORD *)(v4 + 32);
      BYTE2(v20) = BYTE2(v20) & 0x3F | 0x40;
      *(_DWORD *)(v4 + 32) = v20;
      _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      MiFlushEntireTbDueToAttributeChange(v10, v9, v11);
      --v8;
    }
    while ( v8 );
    v12 = v26;
    v21 >>= 2;
    if ( v21 )
    {
      v13 = dword_140E2DDB0;
      if ( !dword_140E2DDB0 )
      {
        v13 = 256;
      }
      v14 = 3 * (v13 >> 2);
      Pool = MiAllocatePool(0x40uLL, v14, 538996045);
      if ( Pool )
      {
        do
        {
          memset_0(Pool, 0, v14);
          PerformanceFrequency.QuadPart = 0LL;
          v16 = KeQueryPerformanceCounter(&PerformanceFrequency);
          if ( PerformanceFrequency.QuadPart != 10000000 )
          {
            v16.QuadPart = 10000000 * v16.QuadPart / PerformanceFrequency.QuadPart;
          }
          _InterlockedOr(v19, 0);
          ++dword_140E2DDD4;
          KeInvalidateAllCaches();
          _InterlockedOr(v19, 0);
          v25.QuadPart = 0LL;
          v17 = KeQueryPerformanceCounter(&v25);
          if ( v25.QuadPart != 10000000 )
          {
            v17.QuadPart = 10000000 * v17.QuadPart / v25.QuadPart;
          }
          _InterlockedOr(v19, 0);
          v18 = v16;
          if ( v17.QuadPart >= (unsigned __int64)v16.QuadPart )
          {
            v18 = v17;
          }
          v3 += v18.QuadPart - v16.QuadPart;
          --v7;
        }
        while ( v7 );
        ExFreePoolWithTag(Pool, 0);
        dword_140E2DDDC = (v3 & 0xFFFFFFFFFFFFFFFEuLL) / v21;
      }
    }
    MiReleaseFreshPageAtDpc(v4);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v12);
    }
    result = v12;
    __writecr8(v12);
  }
  return result;
}

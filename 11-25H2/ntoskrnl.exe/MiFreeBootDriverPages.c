/*
 * XREFs of MiFreeBootDriverPages
 * Callers:
 *     MiFreeInitializationCode
 *     MiHandleBootImage
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiDecommitPages
 *     MiFlushTbList
 *     MiFreeLargePageMemory
 *     MiGetProcessorFlushList
 *     MiInitializeTbFlushList
 *     MiInsertLargeTbFlushEntry
 *     MiLockAndDecrementShareCount
 *     MiReleaseProcessorFlushList
 *     MiSectionControlArea
 *     MiUnmapReturnCharges
 */

void __fastcall MiFreeBootDriverPages(__int64 a1, void *a2, unsigned __int64 a3, __int64 a4)
{
  __int64 v5; // rbx
  unsigned __int64 v6; // rbp
  PVOID v8; // r15
  int v9; // r9d
  _QWORD *v10; // rdi
  unsigned __int64 v11; // rbp
  __int64 v12; // r15
  unsigned int v13; // r14d
  __int64 v14; // rbx
  ULONG_PTR v15; // rcx
  __int64 v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r13
  unsigned __int8 CurrentIrql; // r12
  _BYTE *v22; // rsi
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  int v25; // r14d
  PVOID v26; // rt1
  int v27; // [rsp+40h] [rbp-98h] BYREF
  ULONG_PTR v28; // [rsp+48h] [rbp-90h]
  ULONG_PTR BugCheckParameter2; // [rsp+50h] [rbp-88h]
  _OWORD v30[3]; // [rsp+60h] [rbp-78h] BYREF
  __int64 v31; // [rsp+90h] [rbp-48h]
  __int64 *ProcessorFlushList; // [rsp+F0h] [rbp+18h]
  int v34; // [rsp+F0h] [rbp+18h]
  __int64 v35; // [rsp+F8h] [rbp+20h]

  memset(v30, 0, sizeof(v30));
  v31 = 0LL;
  v5 = a4;
  v6 = a3 + 8 * (a4 - 1);
  v8 = a2;
  if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS((__int64)(a3 << 25) >> 16) )
  {
    ProcessorFlushList = MiGetProcessorFlushList();
    MiInitializeTbFlushList(
      (__int64)ProcessorFlushList,
      (__int64)&unk_140E37FC0,
      *((_DWORD *)ProcessorFlushList + 3),
      8,
      1);
    v10 = (_QWORD *)(((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    v11 = ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v5 = 0LL;
    if ( (unsigned __int64)v10 <= v11 )
    {
      v12 = (__int64)ProcessorFlushList;
      v13 = v9 - 2;
      v35 = (((v11 - (unsigned __int64)v10) >> 3) + 1) << 9;
      v14 = (unsigned int)(v9 - 7);
      do
      {
        v15 = (*v10 >> 12) & 0xFFFFFFFFFFLL;
        *v10 = CLFS_LSN_NULL_EXT;
        v28 = v15;
        v16 = 48 * v15 - 0x220000000000LL;
        BugCheckParameter2 = 48 * (*(_QWORD *)(v16 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
        MiInsertLargeTbFlushEntry(v12, v14, (unsigned __int64)v10);
        MiFlushTbList(v12, v17, v18);
        v20 = 512LL;
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          LOBYTE(v19) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v19);
        }
        v22 = (_BYTE *)(v16 + 35);
        do
        {
          v27 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v22 - 11), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v27);
            }
            while ( *(__int64 *)(v22 - 11) < 0 );
          }
          v34 = *(_DWORD *)(v22 - 3);
          LOWORD(v34) = v14 + v34;
          *(_DWORD *)(v22 - 3) = v34;
          *v22 &= ~8u;
          _InterlockedAnd64((volatile signed __int64 *)(v22 - 11), 0x7FFFFFFFFFFFFFFFuLL);
          v22 += 48;
          v20 -= v14;
        }
        while ( v20 );
        if ( KiIrqlFlags )
        {
          LOBYTE(v19) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v19);
        }
        __writecr8(CurrentIrql);
        MiFreeLargePageMemory(v28, v14, v13);
        MiLockAndDecrementShareCount(BugCheckParameter2, 4);
        ++v10;
      }
      while ( (unsigned __int64)v10 <= v11 );
      v5 = v35;
      v8 = a2;
    }
    MiReleaseProcessorFlushList();
  }
  else
  {
    v23 = 0LL;
    if ( a1 )
    {
      v24 = *(_QWORD *)(a1 + 112);
      v25 = 0;
      if ( v24 )
      {
        v23 = MiSectionControlArea(v24);
      }
    }
    else
    {
      v25 = 6;
    }
    MiDecommitPages(a3, v5, v23, 0LL, 0LL, v25, 0LL, (__int64)v30);
    MiUnmapReturnCharges((__int64)&MiSystemPartition, (unsigned __int64 *)v30);
  }
  if ( v8 == PsNtosImageBase || (v26 = *(PVOID *)&KeNumberProcessorsGroup0[17], v8 == v26) )
  {
    _InterlockedAdd64(&qword_140E37858, -v5);
  }
  else
  {
    _InterlockedExchangeAdd(&dword_140E37870, -(int)v5);
  }
}

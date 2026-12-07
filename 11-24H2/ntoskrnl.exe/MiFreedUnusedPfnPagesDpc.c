/*
 * XREFs of MiFreedUnusedPfnPagesDpc
 * Callers:
 *     MiFreeUnusedPfnPagesDpc
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     MiGetNextNonGapPfnPage
 *     MiLockWorkingSetExclusiveAtDpc
 *     MiPfnRangeIsZero
 *     MiReleaseSpinLockExclusive
 *     MiSystemVaTypeToVm
 *     MiUnlockWorkingSetExclusive
 *     MmIsAddressValidEx
 *     RtlCompareMemoryUlong
 */

void __fastcall MiFreedUnusedPfnPagesDpc(__int64 a1)
{
  unsigned __int64 v1; // rbx
  unsigned __int64 *i; // rdx
  unsigned __int64 v3; // rcx
  __int64 v4; // rax
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // r12
  _QWORD *NextNonGapPfnPage; // rdi
  SIZE_T v10; // rsi
  SIZE_T v11; // r15
  unsigned __int64 v12; // r13
  _QWORD *v13; // rbp
  unsigned __int64 v14; // rbp
  void *v15; // r14
  unsigned __int64 v16; // rax
  char *v17; // [rsp+20h] [rbp-58h]
  __int64 v18; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int64 v19; // [rsp+88h] [rbp+10h] BYREF
  unsigned __int64 v20; // [rsp+90h] [rbp+18h]
  unsigned __int64 v21; // [rsp+98h] [rbp+20h]

  v18 = a1;
  v17 = MiSystemVaTypeToVm(3);
  MiLockWorkingSetExclusiveAtDpc((__int64)v17);
  ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E38E48);
  v1 = 0LL;
  while ( v1 != qword_140E2DD60 + 1 )
  {
    for ( i = (unsigned __int64 *)((char *)MmPhysicalMemoryBlock + 16);
          i < (unsigned __int64 *)((char *)MmPhysicalMemoryBlock + 16 * *(unsigned int *)MmPhysicalMemoryBlock + 16);
          i += 2 )
    {
      v3 = *i;
      if ( v1 >= *i )
      {
        v5 = i[1] + v3;
        if ( v1 < v5 )
        {
          v1 = v5;
        }
      }
      else
      {
        v4 = v3 - v1;
        if ( v3 - v1 >= 0x55 )
        {
          goto LABEL_12;
        }
        v1 = v3 + i[1];
      }
    }
    v4 = qword_140E2DD60 - v1 + 1;
    if ( qword_140E2DD60 - v1 == -1LL )
    {
      break;
    }
LABEL_12:
    v6 = 48 * v1 - 0x21FFFFFFF001LL;
    v1 += v4;
    v21 = v1;
    v7 = ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v19 = v7;
    v8 = (((48 * v1 - 0x220000000000LL) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v20 = v8;
    if ( v7 < v8 )
    {
      do
      {
        v18 = (__int64)(v8 - v7) >> 3 << 12;
        NextNonGapPfnPage = (_QWORD *)MiGetNextNonGapPfnPage(&v19, (unsigned __int64 *)&v18, 2, 1, (__int64)v17);
        if ( !NextNonGapPfnPage )
        {
          break;
        }
        v10 = v18 & 0xFFFFFFFFFFFFF000uLL;
        if ( (v18 & 0xFFFFFFFFFFFFF000uLL) == 0 )
        {
          break;
        }
        do
        {
          if ( *NextNonGapPfnPage || (v11 = RtlCompareMemoryUlong(NextNonGapPfnPage, v10, 0), v11 < 0x1000) )
          {
            v11 = 4096LL;
          }
          else
          {
            v12 = (unsigned __int64)NextNonGapPfnPage;
            v13 = (_QWORD *)(48 * ((unsigned __int64)(NextNonGapPfnPage + 0x44000000000LL) / 0x30) - 0x220000000000LL);
            if ( v13 != NextNonGapPfnPage
              && MmIsAddressValidEx((__int64)v13, 0LL)
              && RtlCompareMemoryUlong(v13, 0x30uLL, 0) != 48 )
            {
              v12 = (unsigned __int64)(NextNonGapPfnPage + 512);
            }
            v14 = (unsigned __int64)NextNonGapPfnPage + (v11 & 0xFFFFFFFFFFFFF000uLL);
            v15 = (void *)(48 * ((v14 + 0x220000000000LL) / 0x30) - 0x220000000000LL);
            if ( v15 != (void *)v14
              && MmIsAddressValidEx((__int64)v15 + 48, 0LL)
              && RtlCompareMemoryUlong(v15, 0x30uLL, 0) != 48 )
            {
              v14 -= 4096LL;
            }
            MiPfnRangeIsZero(v12, v14);
          }
          v16 = (v11 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          NextNonGapPfnPage = (_QWORD *)((char *)NextNonGapPfnPage + v16);
          v10 -= v16;
        }
        while ( v10 >= 0x1000 );
        v7 = v19;
        v8 = v20;
        v1 = v21;
      }
      while ( v19 < v20 );
    }
  }
  MiReleaseSpinLockExclusive(&dword_140E38E48, 0x11u);
  MiUnlockWorkingSetExclusive((__int64)v17, 0x11u);
}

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
  unsigned int *v2; // rax
  unsigned __int64 *v3; // rdx
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rcx
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r12
  _QWORD *NextNonGapPfnPage; // rdi
  SIZE_T v12; // rsi
  SIZE_T v13; // r15
  unsigned __int64 v14; // r13
  _QWORD *v15; // rbp
  unsigned __int64 v16; // rbp
  void *v17; // r14
  unsigned __int64 v18; // rax
  char *v19; // [rsp+20h] [rbp-58h]
  __int64 v20; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int64 v21; // [rsp+88h] [rbp+10h] BYREF
  unsigned __int64 v22; // [rsp+90h] [rbp+18h]
  unsigned __int64 v23; // [rsp+98h] [rbp+20h]

  v20 = a1;
  v19 = MiSystemVaTypeToVm(3);
  MiLockWorkingSetExclusiveAtDpc((__int64)v19);
  ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E38F48);
  v1 = 0LL;
  while ( v1 != qword_140E2DE60 + 1 )
  {
    v2 = *(unsigned int **)&KeNumberProcessorsGroup0[1];
    v3 = (unsigned __int64 *)(v2 + 4);
    v4 = (unsigned __int64)&v2[4 * *v2 + 4];
    while ( (unsigned __int64)v3 < v4 )
    {
      v5 = *v3;
      if ( v1 >= *v3 )
      {
        v7 = v3[1] + v5;
        if ( v1 < v7 )
        {
          v1 = v7;
        }
      }
      else
      {
        v6 = v5 - v1;
        if ( v5 - v1 >= 0x55 )
        {
          goto LABEL_12;
        }
        v1 = v5 + v3[1];
      }
      v3 += 2;
    }
    v6 = qword_140E2DE60 - v1 + 1;
    if ( qword_140E2DE60 - v1 == -1LL )
    {
      break;
    }
LABEL_12:
    v8 = 48 * v1 - 0x21FFFFFFF001LL;
    v1 += v6;
    v23 = v1;
    v9 = ((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v21 = v9;
    v10 = (((48 * v1 - 0x220000000000LL) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v22 = v10;
    if ( v9 < v10 )
    {
      do
      {
        v20 = (__int64)(v10 - v9) >> 3 << 12;
        NextNonGapPfnPage = (_QWORD *)MiGetNextNonGapPfnPage(&v21, (unsigned __int64 *)&v20, 2, 1, (__int64)v19);
        if ( !NextNonGapPfnPage )
        {
          break;
        }
        v12 = v20 & 0xFFFFFFFFFFFFF000uLL;
        if ( (v20 & 0xFFFFFFFFFFFFF000uLL) == 0 )
        {
          break;
        }
        do
        {
          if ( *NextNonGapPfnPage || (v13 = RtlCompareMemoryUlong(NextNonGapPfnPage, v12, 0), v13 < 0x1000) )
          {
            v13 = 4096LL;
          }
          else
          {
            v14 = (unsigned __int64)NextNonGapPfnPage;
            v15 = (_QWORD *)(48 * ((unsigned __int64)(NextNonGapPfnPage + 0x44000000000LL) / 0x30) - 0x220000000000LL);
            if ( v15 != NextNonGapPfnPage
              && MmIsAddressValidEx((__int64)v15, 0LL)
              && RtlCompareMemoryUlong(v15, 0x30uLL, 0) != 48 )
            {
              v14 = (unsigned __int64)(NextNonGapPfnPage + 512);
            }
            v16 = (unsigned __int64)NextNonGapPfnPage + (v13 & 0xFFFFFFFFFFFFF000uLL);
            v17 = (void *)(48 * ((v16 + 0x220000000000LL) / 0x30) - 0x220000000000LL);
            if ( v17 != (void *)v16
              && MmIsAddressValidEx((__int64)v17 + 48, 0LL)
              && RtlCompareMemoryUlong(v17, 0x30uLL, 0) != 48 )
            {
              v16 -= 4096LL;
            }
            MiPfnRangeIsZero(v14, v16);
          }
          v18 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          NextNonGapPfnPage = (_QWORD *)((char *)NextNonGapPfnPage + v18);
          v12 -= v18;
        }
        while ( v12 >= 0x1000 );
        v9 = v21;
        v10 = v22;
        v1 = v23;
      }
      while ( v21 < v22 );
    }
  }
  MiReleaseSpinLockExclusive(&dword_140E38F48, 0x11u);
  MiUnlockWorkingSetExclusive((__int64)v19, 0x11u);
}

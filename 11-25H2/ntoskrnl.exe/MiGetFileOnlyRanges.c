/*
 * XREFs of MiGetFileOnlyRanges
 * Callers:
 *     MiGetPhysicalMemoryRanges
 * Callees:
 *     ExFreePoolWithTag
 *     memmove
 *     MiAllocatePool
 *     MiGetNextNonGapPfnPage
 *     MiLockWorkingSetShared
 *     MiSystemVaTypeToVm
 *     MiUnlockWorkingSetShared
 */

char *__fastcall MiGetFileOnlyRanges(__int16 *a1, char a2, _QWORD *a3)
{
  char *v3; // rdi
  __int64 v4; // r14
  __int64 v5; // r15
  unsigned __int64 v6; // r13
  char v7; // r12
  _KPROCESS *v9; // rbp
  char v10; // bl
  __int64 NextNonGapPfnPage; // rsi
  unsigned __int64 v12; // rbp
  unsigned __int64 v13; // rcx
  size_t v14; // rsi
  char *Pool; // rax
  char *v16; // r12
  unsigned __int64 v17; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v18; // [rsp+28h] [rbp-50h] BYREF
  _KPROCESS *v19; // [rsp+30h] [rbp-48h]
  __int16 v22; // [rsp+98h] [rbp+20h]

  v3 = 0LL;
  v4 = 0LL;
  *a3 = 0LL;
  v5 = 0LL;
  v6 = -1LL;
  v7 = a2;
  if ( (MiFlags & 0x30) == 0 )
  {
    return 0LL;
  }
  v22 = *a1;
  v18 = 0LL;
  v9 = (_KPROCESS *)MiSystemVaTypeToVm(3);
  v19 = v9;
LABEL_4:
  v10 = MiLockWorkingSetShared(v9);
  NextNonGapPfnPage = MiGetNextNonGapPfnPage(&v18, &v17, v10, 0, 0LL);
  MiUnlockWorkingSetShared((__int64)v9, v10);
  if ( NextNonGapPfnPage )
  {
    v12 = 48 * ((NextNonGapPfnPage + 0x220000000000LL) / 0x30uLL) - 0x220000000000LL;
    v13 = 48 * ((NextNonGapPfnPage + v17 + 0x220000000000LL) / 0x30) - 0x220000000000LL;
    v17 = v13;
    v14 = 16 * v5;
    while ( 1 )
    {
      if ( v12 >= v13 )
      {
        v9 = v19;
        goto LABEL_4;
      }
      if ( _bittest64((const signed __int64 *)(v12 + 40), 0x35u)
        && ((v7 & 2) != 0 || ((*(_QWORD *)(v12 + 40) >> 43) & 0x3FF) == v22) )
      {
        if ( v6 == -1LL || v6 + 1 != 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v12 + 0x220000000000LL) >> 4) )
        {
          if ( v5 == v4 )
          {
            if ( v4 )
            {
              v4 *= 2LL;
            }
            else
            {
              v4 = 16LL;
            }
            Pool = (char *)MiAllocatePool(0x40uLL, 16 * v4, 1716546893);
            v16 = Pool;
            if ( !Pool && v3 )
            {
              ExFreePoolWithTag(v3, 0);
              return 0LL;
            }
            if ( v5 )
            {
              memmove(Pool, v3, v14);
              ExFreePoolWithTag(v3, 0);
            }
            v13 = v17;
            v3 = v16;
            v7 = a2;
          }
          *(_QWORD *)&v3[v14 + 8] = 4096LL;
          ++v5;
          *(_QWORD *)&v3[v14] = 0xAAAAAAAAAAAAB000uLL * ((__int64)(v12 + 0x220000000000LL) >> 4);
          v14 += 16LL;
        }
        else
        {
          *(_QWORD *)&v3[v14 - 8] += 4096LL;
        }
        v6 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v12 + 0x220000000000LL) >> 4);
      }
      v12 += 48LL;
    }
  }
  *a3 = v5;
  return v3;
}

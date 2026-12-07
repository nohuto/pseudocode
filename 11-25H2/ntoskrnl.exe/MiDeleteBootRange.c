/*
 * XREFs of MiDeleteBootRange
 * Callers:
 *     MmFreeBootRegistry
 *     MmFreeLoaderBlock
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiDecommitPages
 *     MiDriverPdeOkToDelete
 *     MiGetAnyMultiplexedVm
 *     MiLockLowestValidPageTableEx
 *     MiLockNestedPageTable
 *     MiLockWorkingSetShared
 *     MiReturnSystemVa
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 *     MiUnmapReturnCharges
 */

void __fastcall MiDeleteBootRange(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 v4; // r15
  char *AnyMultiplexedVm; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 valid; // rdi
  ULONG_PTR v9; // rbx
  __int64 v10; // rdx
  char v11; // r12
  unsigned __int64 v12; // rbp
  __int64 v13; // rbp
  __int64 v14; // rdx
  _OWORD v15[3]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v16; // [rsp+70h] [rbp-38h]
  ULONG_PTR v17; // [rsp+B0h] [rbp+8h] BYREF

  memset(v15, 0, sizeof(v15));
  v16 = 0LL;
  v4 = (((a1 - 8 + 8 * a2) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(1);
  MiDecommitPages(a1, v6, 0LL, 0LL, 0LL, 32, 0LL, (__int64)v15);
  v7 = *(_QWORD *)&v15[0];
  if ( *(_QWORD *)&v15[0] != a2 )
  {
    v7 = a2;
  }
  *(_QWORD *)&v15[0] = v7;
  valid = 0LL;
  v9 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v11 = MiLockWorkingSetShared((__int64)AnyMultiplexedVm);
  if ( v9 <= v4 )
  {
    while ( 1 )
    {
      if ( (v9 & 0xFFF) != 0 )
      {
        if ( valid )
        {
          goto LABEL_10;
        }
      }
      else if ( valid )
      {
        MiUnlockPageTable((__int64)AnyMultiplexedVm, valid);
      }
      valid = MiLockLowestValidPageTableEx((__int64)AnyMultiplexedVm, v9, &v17, 0);
      if ( valid == ((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL )
      {
LABEL_10:
        if ( (MI_READ_PTE_LOCK_FREE(v9) & 1) != 0 )
        {
          MiLockNestedPageTable((__int64)AnyMultiplexedVm, v9);
          v12 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE(v9) >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
          v13 = (*(_DWORD *)(v12 + 36) & 0x4000000) != 0 ? HIDWORD(*(_QWORD *)v12) : *(_QWORD *)(v12 + 16) >> 16;
          MiUnlockPageTable((__int64)AnyMultiplexedVm, v9);
          if ( (v13 & 0x3FF) == 0 )
          {
            if ( (unsigned int)MiDriverPdeOkToDelete(v9) )
            {
              MiUnlockPageTable((__int64)AnyMultiplexedVm, valid);
              LOBYTE(v14) = v11;
              MiUnlockWorkingSetShared(AnyMultiplexedVm, v14);
              MiReturnSystemVa(
                (__int64)(v9 << 25) >> 16 << 25 >> 16,
                ((__int64)(v9 << 25) >> 16 << 25 >> 16) + 0x200000,
                11LL);
              valid = 0LL;
              v11 = MiLockWorkingSetShared((__int64)AnyMultiplexedVm);
            }
          }
        }
        v9 += 8LL;
        goto LABEL_18;
      }
      MiUnlockPageTable((__int64)AnyMultiplexedVm, valid);
      valid = 0LL;
      v9 = (v9 & 0xFFFFFFFFFFFFF000uLL) + 4096;
LABEL_18:
      if ( v9 > v4 )
      {
        if ( valid )
        {
          MiUnlockPageTable((__int64)AnyMultiplexedVm, valid);
        }
        break;
      }
    }
  }
  LOBYTE(v10) = v11;
  MiUnlockWorkingSetShared(AnyMultiplexedVm, v10);
  MiUnmapReturnCharges((__int64)&MiSystemPartition, (unsigned __int64 *)v15);
  _InterlockedAdd64(&qword_140E37858, -a2);
}

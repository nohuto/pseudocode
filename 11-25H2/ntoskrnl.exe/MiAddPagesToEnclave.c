/*
 * XREFs of MiAddPagesToEnclave
 * Callers:
 *     MiCommitEnclavePages
 * Callees:
 *     KeAddEnclavePage
 *     KeShouldYieldProcessor
 *     MI_READ_PTE_LOCK_FREE
 *     MiGetPageForEnclave
 *     MiInitializeEnclavePfn
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiMakeValidPte
 *     MiMapPageInHyperSpaceWorker
 *     MiPageTableLockIsContended
 *     MiReserveEnclavePages
 *     MiReturnEnclavePage
 *     MiReturnReservedEnclavePages
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 *     MiWorkingSetIsContended
 *     MiWriteEnclavePte
 */

__int64 __fastcall MiAddPagesToEnclave(__int64 a1, unsigned __int64 a2, ULONG_PTR a3, ULONG_PTR a4, unsigned int a5)
{
  ULONG_PTR v5; // rbp
  unsigned __int64 v6; // rbx
  __int64 v8; // r14
  struct _LIST_ENTRY **p_Blink; // rsi
  __int64 v10; // rcx
  unsigned __int64 v11; // rax
  int v12; // r9d
  unsigned int v13; // r10d
  void *v14; // rcx
  char v15; // cl
  char v16; // al
  unsigned __int64 v17; // rdi
  __int64 v18; // r12
  unsigned __int8 v19; // r13
  int v20; // r12d
  __int64 result; // rax
  unsigned __int64 v22; // rbx
  ULONG_PTR v23; // rcx
  ULONG_PTR ValidPte; // rax
  int v25; // [rsp+30h] [rbp-88h] BYREF
  unsigned int v26; // [rsp+34h] [rbp-84h]
  __int64 v27; // [rsp+38h] [rbp-80h]
  ULONG_PTR BugCheckParameter2; // [rsp+40h] [rbp-78h]
  __int64 v29; // [rsp+48h] [rbp-70h]
  __int64 v30; // [rsp+50h] [rbp-68h]
  __int64 v31; // [rsp+58h] [rbp-60h]
  char v32; // [rsp+C0h] [rbp+8h]
  unsigned __int64 v33; // [rsp+C8h] [rbp+10h]

  v25 = 0;
  v5 = a3;
  v6 = a2;
  if ( (*(_DWORD *)(a1 + 64) & 2) != 0 && (*(_DWORD *)(a1 + 72) & 1) == 0 )
  {
    return 3221225496LL;
  }
  v8 = 0LL;
  p_Blink = &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
  v10 = *((_QWORD *)qword_140E30208 + *((unsigned __int16 *)p_Blink + 87));
  v11 = *(_QWORD *)(a1 + 112);
  v29 = v10;
  if ( a2 <= v11 || (v8 = a2 - v11, result = MiReserveEnclavePages(a1, v10, a2 - v11), (int)result >= 0) )
  {
    v12 = *(_DWORD *)(a1 + 64);
    v13 = 4;
    v14 = 0LL;
    if ( (v12 & 2) == 0 )
    {
      v14 = qword_140E375E0;
    }
    v30 = (__int64)v14;
    v15 = (a5 >> 1) & 2 | 0x35;
    if ( (a5 & 2) == 0 )
    {
      v15 = (a5 >> 1) & 2 | 0x31;
    }
    if ( (v12 & 2) == 0 )
    {
      v13 = a5;
    }
    v26 = v13;
    v16 = v15 | 0x40;
    if ( (v12 & 2) == 0 )
    {
      v16 = v15;
    }
    v32 = v16;
    v17 = 0LL;
    v31 = (__int64)(*(_QWORD *)(a1 + 80) << 25) >> 16;
    v18 = (__int64)(v5 << 25) >> 16;
    v27 = v18;
    v19 = MiLockWorkingSetShared((_KPROCESS *)p_Blink);
    while ( 1 )
    {
      if ( v5 > a4 )
      {
        if ( v17 )
        {
          MiUnlockPageTable((__int64)p_Blink, v17);
        }
        v20 = 0;
        goto LABEL_16;
      }
      if ( (v5 & 0x78) != 0 || v5 == a3 )
      {
        if ( !v17 )
        {
          goto LABEL_22;
        }
      }
      else
      {
        if ( (unsigned int)MiWorkingSetIsContended((__int64)p_Blink, 0) || KeShouldYieldProcessor() )
        {
          if ( v17 )
          {
LABEL_45:
            MiUnlockPageTable((__int64)p_Blink, v17);
          }
          MiUnlockWorkingSetShared((__int64)p_Blink, v19);
          MiLockWorkingSetShared((_KPROCESS *)p_Blink);
LABEL_22:
          v17 = ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          MiMakeSystemAddressValid(v5, (*(_DWORD *)(a1 + 48) >> 12) & 0x7F, v19, 0);
          goto LABEL_23;
        }
        if ( !v17 )
        {
          goto LABEL_22;
        }
        if ( (unsigned int)MiPageTableLockIsContended((__int64)p_Blink, v17) )
        {
          goto LABEL_45;
        }
      }
      if ( (v5 & 0xFFF) == 0 )
      {
        MiUnlockPageTable((__int64)p_Blink, v17);
        goto LABEL_22;
      }
LABEL_23:
      if ( (MI_READ_PTE_LOCK_FREE(v5) & 1) == 0 )
      {
        if ( v8 == v6 )
        {
          --v8;
        }
        v33 = v6 - 1;
        BugCheckParameter2 = MiGetPageForEnclave(a1, v29);
        v22 = MiMapPageInHyperSpaceWorker(BugCheckParameter2, 0LL, 0x80000000);
        v20 = KeAddEnclavePage(v31, v30, v22, v18, v32, &v25);
        *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
        v23 = BugCheckParameter2;
        *(_QWORD *)(((v22 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = CLFS_LSN_NULL_EXT;
        if ( v20 < 0 )
        {
          MiReturnEnclavePage(v23);
          if ( v20 == -1073740657 )
          {
            v20 = -1073741823;
          }
          if ( v17 )
          {
            MiUnlockPageTable((__int64)p_Blink, v17);
          }
LABEL_16:
          MiUnlockWorkingSetShared((__int64)p_Blink, v19);
          if ( v8 )
          {
            MiReturnReservedEnclavePages(a1, v8);
          }
          return (unsigned int)v20;
        }
        MiInitializeEnclavePfn(v23, v5, v26, 1);
        ValidPte = MiMakeValidPte(v5, BugCheckParameter2, v26 | 0x80000000);
        MiWriteEnclavePte(v5, ValidPte, a1, 0, 0);
        v6 = v33;
        v18 = v27;
      }
      v5 += 8LL;
      v18 += 4096LL;
      v27 = v18;
    }
  }
  return result;
}

/*
 * XREFs of MiGetNextPageTablePte
 * Callers:
 *     MiWalkPageTablesRecursively
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExReleaseSpinLockRegardlessFromDpcLevel
 *     KeBugCheckEx
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     MI_READ_PTE_LOCK_FREE
 *     MiFlushAllFilesystemPages
 *     MiFlushTbList
 *     MiIsLazyStampedPte
 *     MiIsPdeOrAboveAccessible
 *     MiLockNestedPageTable
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetExclusive
 *     MiUnlockWorkingSetShared
 *     MmAccessFault
 */

__int64 __fastcall MiGetNextPageTablePte(__int64 a1, unsigned __int64 *a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rsi
  unsigned __int64 v6; // rdi
  unsigned __int64 v8; // r10
  __int64 v9; // rcx
  int v10; // ecx
  unsigned __int64 v11; // rdx
  _MMSUPPORT_FULL *v12; // rsi
  unsigned __int8 v13; // dl
  __int64 BugCheckParameter4; // rdi
  unsigned __int64 i; // rax
  int v16; // eax
  ULONG_PTR v17; // rbx
  unsigned __int64 j; // rdx
  __int64 result; // rax
  int v20; // ecx
  int v21; // eax
  unsigned __int64 v22; // rcx
  struct _KPRCB *CurrentPrcb; // rdx
  char v24; // al
  __int64 v25; // rcx
  __int64 v26; // r14
  unsigned __int64 v27; // rdi
  __int16 v28; // r10
  __int64 v29; // rdx
  _OWORD v30[2]; // [rsp+30h] [rbp-98h] BYREF
  __int128 v31; // [rsp+50h] [rbp-78h]
  __int128 v32; // [rsp+60h] [rbp-68h]
  __int128 v33; // [rsp+70h] [rbp-58h]
  __int128 v34; // [rsp+80h] [rbp-48h]
  __int128 v35; // [rsp+90h] [rbp-38h]
  __int64 v36; // [rsp+A0h] [rbp-28h]

  v4 = (int)a3;
  memset(v30, 0, sizeof(v30));
  v6 = (unsigned __int64)a2;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v36 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  if ( (_DWORD)a3 == 3 )
  {
    v8 = MI_READ_PTE_LOCK_FREE((unsigned __int64)a2);
  }
  else
  {
    v8 = *a2;
  }
  if ( !v8 )
  {
    if ( (_DWORD)v4 || (*(_DWORD *)a1 & 1) == 0 )
    {
      return 1LL;
    }
    return 2LL;
  }
  if ( (v8 & 1) == 0 )
  {
    if ( (int)v4 < 1 )
    {
      if ( (_DWORD)v4 )
      {
        goto LABEL_7;
      }
      return 2LL;
    }
    if ( MiIsPdeOrAboveAccessible(v6) )
    {
LABEL_7:
      if ( (*(_DWORD *)a1 & 0x80u) == 0 )
      {
        v9 = *(_QWORD *)(a1 + 24);
        if ( v9 )
        {
          MiFlushTbList(v9);
        }
        if ( *(_QWORD *)(a1 + 176) )
        {
          guard_dispatch_icall_no_overrides(a1);
        }
        v10 = *(_DWORD *)(a1 + 4);
        if ( (v10 & 0x1C) == 0 && a4 != 3 )
        {
          *(_QWORD *)(a1 + 72) = v6;
          v21 = v10 ^ ((unsigned __int8)v10 ^ (unsigned __int8)(4 * v4)) & 0x1C;
          LOBYTE(v10) = v10 ^ (v10 ^ (4 * v4)) & 0x1C;
          *(_DWORD *)(a1 + 4) = v21;
        }
        if ( (v10 & 1) != 0 )
        {
LABEL_18:
          BugCheckParameter4 = (__int64)(v6 << 25) >> 16;
          for ( i = BugCheckParameter4; i >= 0xFFFFF68000000000uLL; i = (__int64)(i << 25) >> 16 )
          {
            if ( i > 0xFFFFF6FFFFFFFFFFuLL )
            {
              break;
            }
          }
          DWORD2(v31) = *(_DWORD *)(a1 + 16);
          v16 = MmAccessFault(2uLL, BugCheckParameter4, 0, (ULONG_PTR)v30 + 1);
          v17 = v16;
          if ( v16 < 0 )
          {
            for ( j = BugCheckParameter4; j >= 0xFFFFF68000000000uLL; j = (__int64)(j << 25) >> 16 )
            {
              if ( j > 0xFFFFF6FFFFFFFFFFuLL )
              {
                break;
              }
            }
            if ( j >= 0xFFFF800000000000uLL || !BYTE12(v31) )
            {
              MiFlushAllFilesystemPages(1);
              KeBugCheckEx(0x7Au, 1uLL, v17, (ULONG_PTR)KeGetCurrentThread()->ApcState.Process, BugCheckParameter4);
            }
            return 1LL;
          }
          return 2LL;
        }
        v11 = *(_QWORD *)(a1 + 56);
        v12 = *(_MMSUPPORT_FULL **)(a1 + 32);
        if ( !v11 )
        {
LABEL_15:
          v13 = *(_BYTE *)(a1 + 9);
          if ( (*(_DWORD *)a1 & 4) != 0 )
          {
            MiUnlockWorkingSetShared((__int64)v12, v13);
          }
          else
          {
            MiUnlockWorkingSetExclusive(v12, v13);
          }
          *(_DWORD *)(a1 + 4) |= 1u;
          goto LABEL_18;
        }
        if ( (*(_DWORD *)a1 & 0x1000) != 0 )
        {
          if ( v11 == 0xFFFFF6FB7DBEDF68uLL )
          {
LABEL_38:
            *(_QWORD *)(a1 + 56) = 0LL;
            goto LABEL_15;
          }
        }
        else if ( v11 == 0xFFFFF6FB7DBEDF68uLL )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v24 = v12->Instance.Flags.EntireFlags & 0xF;
          if ( v24 )
          {
            if ( v24 == 7 )
            {
              v25 = 1LL;
            }
            else
            {
              v25 = 3LL;
              if ( v24 == 5 )
              {
                v25 = 0LL;
              }
            }
          }
          else
          {
            v25 = 2LL;
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&CurrentPrcb->SelfmapLockHandle[v25]);
          *(_QWORD *)(a1 + 56) = 0LL;
          goto LABEL_15;
        }
        if ( (v12->Instance.Flags.EntireFlags & 0xF) == 0
          && v11 >= 0xFFFFF6FB7DBED000uLL
          && v11 <= 0xFFFFF6FB7DBEDFFFuLL )
        {
          v22 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7];
          if ( v22 )
          {
            ExReleaseSpinLockRegardlessFromDpcLevel((volatile signed __int32 *)(v22 + 4 * ((v11 >> 3) & 0x1FF)));
            *(_QWORD *)(a1 + 56) = 0LL;
            goto LABEL_15;
          }
        }
        if ( (v12->Instance.Flags.EntireFlags & 0xF) != 0
          && v11 >= 0xFFFFF6FB7DBED000uLL
          && v11 <= 0xFFFFF6FB7DBEDFFFuLL )
        {
          _InterlockedAnd(
            (volatile signed __int32 *)&MiState
          + ((unsigned __int64)(2 * (unsigned int)((__int64)(v11 + 0x90482413000LL) >> 3)) >> 5)
          + 2459,
            ~(2 << ((2 * ((__int64)(v11 + 0x90482413000LL) >> 3)) & 0x1F)) & ~(1 << ((2
                                                                                    * ((__int64)(v11 + 0x90482413000LL) >> 3)) & 0x1F)));
          *(_QWORD *)(a1 + 56) = 0LL;
          goto LABEL_15;
        }
        _InterlockedAnd64((volatile signed __int64 *)v11, 0xCFFFFFFFFFFFFFFFuLL);
        goto LABEL_38;
      }
      return 1LL;
    }
    if ( MiIsLazyStampedPte(v28) )
    {
      return 2LL;
    }
    goto LABEL_72;
  }
  if ( v6 == 0xFFFFF6FB7DBEDF68uLL )
  {
    return 1LL;
  }
  if ( (v8 & 0x80u) != 0LL )
  {
LABEL_72:
    if ( (*(_DWORD *)a1 & 0x40) == 0 )
    {
      return 2LL;
    }
    v29 = *(_QWORD *)(a1 + 184);
    for ( *(_DWORD *)v29 = v4; (_DWORD)v4; LODWORD(v4) = v4 - 1 )
    {
      v6 = (__int64)(v6 << 25) >> 16;
    }
    result = 4LL;
    if ( v6 < ((*(_QWORD *)(a1 + 40) >> 9) & 0x7FFFFFFFF8uLL) - 0x98000000000LL )
    {
      v6 = ((*(_QWORD *)(a1 + 40) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    }
    *(_QWORD *)(v29 + 8) = v6;
    return result;
  }
  v20 = *(_DWORD *)a1;
  if ( (*(_DWORD *)a1 & 0x200) != 0
    && qword_140E375C0[0] != (PVOID)qword_140E375D8
    && ((v8 >> 12) & 0xFFFFFFFFFFLL) == *((_QWORD *)&MiState + v4 + 5408) )
  {
    return 1LL;
  }
  if ( (int)v4 > ((*(_DWORD *)(a1 + 4) >> 6) & 7) )
  {
    return a4;
  }
  if ( (v20 & 0x40) == 0 )
  {
    return 2LL;
  }
  v26 = *(_QWORD *)(a1 + 184);
  if ( (v20 & 4) != 0 )
  {
    MiLockNestedPageTable(*(_QWORD *)(a1 + 32), v6);
    MiUnlockPageTable(*(_QWORD *)(a1 + 32), ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    *(_QWORD *)(a1 + 56) = v6;
  }
  v27 = (__int64)(v6 << 25) >> 16;
  result = 4LL;
  if ( v27 < ((*(_QWORD *)(a1 + 40) >> 9) & 0x7FFFFFFFF8uLL) - 0x98000000000LL )
  {
    v27 = ((*(_QWORD *)(a1 + 40) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  }
  *(_QWORD *)(v26 + 8) = v27;
  return result;
}

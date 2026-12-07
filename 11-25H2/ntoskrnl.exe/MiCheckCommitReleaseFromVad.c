/*
 * XREFs of MiCheckCommitReleaseFromVad
 * Callers:
 *     MiReleaseOutSwappedProcessCommit
 * Callees:
 *     MI_PROTO_FORMAT_COMBINED
 *     MI_READ_PTE_LOCK_FREE
 *     MiComputeCommitChargeForZeroPteRange
 *     MiComputeImageVadCommitCharge
 *     MiGetNextPageTable
 *     MiIsPrototypePteVadLookup
 *     MiIsPteInStore
 *     MiLocateCloneAddress
 *     MiLockTransitionLeafPageEx
 *     MiLockWorkingSetShared
 *     MiRotatedToFrameBuffer
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiCheckCommitReleaseFromVad(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, _QWORD *a6)
{
  unsigned __int64 v6; // r10
  __int64 v7; // rsi
  __int64 v9; // rbp
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // r15
  char v13; // r12
  __int64 NextPageTable; // rax
  __int64 v15; // r9
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // r8
  __int64 v18; // rbp
  unsigned __int64 v19; // r12
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rbx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // r9
  __int64 v26; // rax
  bool v27; // zf
  unsigned __int64 v28; // rdx
  int v30; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v31; // [rsp+38h] [rbp-50h] BYREF
  __int64 v32; // [rsp+40h] [rbp-48h]
  unsigned __int64 v33; // [rsp+48h] [rbp-40h]
  char i; // [rsp+A8h] [rbp+20h]

  v6 = (unsigned __int64)*(unsigned __int8 *)(a4 + 32) << 32;
  v7 = 0LL;
  v31 = 0LL;
  v9 = a3;
  v11 = 8 * ((*(unsigned int *)(a4 + 24) | v6) & 0xFFFFFFFFFLL) - 0x98000000000LL;
  v12 = 8 * ((*(unsigned int *)(a4 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a4 + 33) << 32)) & 0xFFFFFFFFFLL)
      - 0x98000000000LL;
  v33 = v12;
  v13 = MiLockWorkingSetShared(a3);
  for ( i = v13; v11 <= v12; v13 = i )
  {
    NextPageTable = MiGetNextPageTable(v11, v12, v13, 0, &v30);
    v16 = NextPageTable;
    if ( NextPageTable != v11 )
    {
      v17 = NextPageTable ? (__int64)(NextPageTable - v11) >> 3 : ((__int64)(v12 - v11) >> 3) + 1;
      v7 += MiComputeCommitChargeForZeroPteRange(a4, v11, v17, v15);
      if ( !v16 )
      {
        break;
      }
    }
    v11 = v16;
    v18 = ((v16 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v19 = v12;
    v32 = v18;
    if ( (v16 & 0xFFFFFFFFFFFFF000uLL) + 4088 <= v12 )
    {
      v19 = (v16 & 0xFFFFFFFFFFFFF000uLL) + 4088;
    }
    if ( v16 <= v19 )
    {
      while ( 1 )
      {
        v20 = MI_READ_PTE_LOCK_FREE(v11);
        v21 = v20;
        if ( !v20 )
        {
          break;
        }
        if ( (v20 & 1) != 0 )
        {
          if ( (v20 & 0x200) == 0 || (*(_DWORD *)(a4 + 48) & 0x70) == 0x40 && (unsigned int)MiRotatedToFrameBuffer(v11) )
          {
            goto LABEL_49;
          }
          v23 = 48 * ((v21 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
          if ( (*(_QWORD *)(v23 + 40) & 0x10000000000LL) == 0 && *(__int64 *)(v23 + 8) > 0 )
          {
            goto LABEL_49;
          }
          if ( *(_QWORD *)(a2 + 640) && MiLocateCloneAddress(a2, *(_QWORD *)(v23 + 8) | 0x8000000000000000uLL) )
          {
            goto LABEL_49;
          }
LABEL_48:
          ++v7;
          goto LABEL_49;
        }
        if ( (v20 & 0x400) != 0 )
        {
          if ( MiIsPrototypePteVadLookup(v20) )
          {
            v24 = v7 + 1;
            if ( ((v21 >> 5) & 5) != 5 )
            {
              v24 = v7;
            }
            v7 = v24;
            goto LABEL_49;
          }
          if ( MI_PROTO_FORMAT_COMBINED(v21) )
          {
            goto LABEL_49;
          }
          if ( *(_QWORD *)(a2 + 640) != v25 )
          {
            if ( qword_140E2DE00 )
            {
              if ( (v21 & 0x10) != 0 )
              {
                v21 &= ~0x10uLL;
              }
              else
              {
                v21 &= ~qword_140E2DE00;
              }
            }
            if ( MiLocateCloneAddress(a2, (__int64)v21 >> 16) )
            {
              goto LABEL_49;
            }
          }
          v22 = MiComputeImageVadCommitCharge(a4, (unsigned __int64)((__int64)(v11 << 25) >> 16) >> 12, 1uLL, &v31);
          goto LABEL_34;
        }
        if ( (v20 & 0x800) != 0 )
        {
          v26 = MiLockTransitionLeafPageEx(v11, 0LL, 0);
          if ( v26 )
          {
            if ( (*(_BYTE *)(v26 + 34) & 0x10) == 0
              && (*(_DWORD *)(v26 + 16) & 4) == 0
              && !(unsigned __int16)*(_DWORD *)(v26 + 32) )
            {
              ++*a6;
            }
            _InterlockedAnd64((volatile signed __int64 *)(v26 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
          else
          {
            v11 -= 8LL;
          }
          goto LABEL_49;
        }
        if ( (v20 & 4) != 0 )
        {
          if ( !a5 )
          {
            goto LABEL_49;
          }
          v27 = !MiIsPteInStore(a1, v20);
        }
        else
        {
          v27 = ((v20 >> 5) & 0x1F) == 16;
        }
        if ( !v27 )
        {
          goto LABEL_48;
        }
LABEL_49:
        v11 += 8LL;
        if ( v11 > v19 )
        {
          v18 = v32;
          v12 = v33;
          goto LABEL_51;
        }
      }
      v22 = MiComputeCommitChargeForZeroPteRange(a4, v11, 1uLL, 0LL);
LABEL_34:
      v7 += v22;
      goto LABEL_49;
    }
LABEL_51:
    v28 = v18;
    v9 = a3;
    MiUnlockPageTable(a3, v28);
  }
  MiUnlockWorkingSetShared(v9, v13);
  return v7;
}

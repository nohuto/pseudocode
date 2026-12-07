/*
 * XREFs of MiDecommitSharedPageTail
 * Callers:
 *     MiDecommitFreePagesTail
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     memset_0
 *     MiBadShareCount
 *     MiCaptureDirtyBitToPfn
 *     MiChargeCommit
 *     MiCreateDecayPfn
 *     MiDecommitFreePage
 *     MiDecrementCloneBlockReference
 *     MiDeleteMergedPte
 *     MiFreeCombineBlock
 *     MiGetLeafVa
 *     MiGetPfnPriority
 *     MiLockCloneBlockAtDpc
 *     MiLogCombinedPteDelete
 *     MiPageChargedCommit
 *     MiReleasePageFileInfo
 *     MiReturnCloneCharges
 */

void __fastcall MiDecommitSharedPageTail(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  int v5; // r12d
  _QWORD *v6; // rsi
  __int64 v7; // rbp
  bool v8; // zf
  ULONG_PTR v9; // rcx
  unsigned __int64 v10; // rbx
  _QWORD *v11; // r15
  int v12; // r15d
  unsigned __int64 v13; // rbx
  unsigned int v14; // r13d
  __int64 v15; // r13
  int v16; // eax
  int v17; // eax
  int v18; // edi
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rsi
  char v22; // bp
  __int64 v23; // rdi
  __int64 v24; // rax
  unsigned __int64 v25; // [rsp+20h] [rbp-D8h]
  __int64 v26; // [rsp+28h] [rbp-D0h]
  ULONG_PTR v27; // [rsp+30h] [rbp-C8h]
  char v28[24]; // [rsp+40h] [rbp-B8h] BYREF
  unsigned __int64 v29; // [rsp+58h] [rbp-A0h]
  unsigned __int64 v30; // [rsp+60h] [rbp-98h]
  int v31; // [rsp+100h] [rbp+8h]
  __int64 v33; // [rsp+108h] [rbp+10h]
  unsigned __int64 v34; // [rsp+110h] [rbp+18h]
  unsigned __int64 BugCheckParameter3; // [rsp+118h] [rbp+20h]

  v26 = *(_QWORD *)(a1 + 32);
  v5 = 0;
  v34 = 0LL;
  BugCheckParameter3 = 0LL;
  v6 = 0LL;
  v7 = 48 * ((a3 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  v8 = *(_DWORD *)(a1 + 40) == 0;
  v25 = (__int64)(a2 << 25) >> 16;
  v9 = v26 - 1024;
  if ( !v8 )
  {
    v9 = 0LL;
  }
  v10 = *(_QWORD *)(v7 + 8) | 0x8000000000000000uLL;
  v27 = v9;
  if ( (*(_QWORD *)(v7 + 40) & 0x10000000000LL) != 0 || *(__int64 *)(v7 + 8) <= 0 )
  {
    if ( !*(_DWORD *)(a1 + 40) && a2 <= 0xFFFFF6BFFFFFFF78uLL && a2 >= 0xFFFFF68000000000uLL )
    {
      v11 = *(_QWORD **)(v9 + 640);
      if ( v11 )
      {
        BugCheckParameter3 = *(_QWORD *)(v7 + 8) | 0x8000000000000000uLL;
        memset_0(v28, 0, 0x70uLL);
        v29 = v10;
        v6 = v11;
        v30 = v10;
        do
        {
          if ( v10 > v6[4] )
          {
            v6 = (_QWORD *)v6[1];
          }
          else
          {
            if ( v10 >= v6[3] )
            {
              break;
            }
            v6 = (_QWORD *)*v6;
          }
        }
        while ( v6 );
        if ( !v6 || !v6[6] )
        {
          v6 = 0LL;
        }
      }
    }
  }
  else
  {
    v34 = *(_QWORD *)(v7 + 8) | 0x8000000000000000uLL;
  }
  v12 = *(_DWORD *)(a1 + 160);
  if ( (v12 & 4) != 0
    && !*(_QWORD *)(a1 + 120)
    && (a3 & 0x42) == 0
    && (*(_QWORD *)(v7 + 24) & 0x3FFFFFFFFFFFFFFFLL) == 1
    && *(__int64 *)(v7 + 40) < 0
    && (*(_BYTE *)(v7 + 34) & 0x10) == 0
    && (unsigned int)MiGetPfnPriority(48 * ((a3 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL) < 5 )
  {
    *(_QWORD *)(a1 + 120) = MiCreateDecayPfn();
  }
  *(_DWORD *)(a1 + 128) = 0;
  v13 = 0LL;
  v14 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v14 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v14);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v7 + 24) < 0 );
  }
  if ( (v12 & 0x91) == 0x81
    && (*(_QWORD *)(v7 + 24) & 0x3FFFFFFFFFFFFFFFLL) == 1
    && (unsigned int)MiGetPfnPriority(48 * ((a3 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL) - 3 <= 2 )
  {
    v31 = *(_DWORD *)(v7 + 32);
    HIBYTE(v31) = HIBYTE(v31) & 0xF8 | 2;
    *(_DWORD *)(v7 + 32) = v31;
  }
  v15 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v7 + 40) >> 43) & 0x3FFLL));
  if ( (a3 & 0x42) != 0 )
  {
    v13 = MiCaptureDirtyBitToPfn(48 * ((a3 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
  }
  if ( (*(_DWORD *)(a1 + 156) & 0x20) != 0 )
  {
    if ( (*(_BYTE *)(v7 + 34) & 7) != 6 )
    {
      goto LABEL_24;
    }
    if ( v25 >= 0xFFFFF68000000000uLL && v25 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      if ( !*(_DWORD *)(a1 + 40)
        && MiGetLeafVa(v25) <= 0x7FFFFFFEFFFFLL
        && (*(_QWORD *)(v7 + 24) & 0x3FFFFFFFFFFFFFFFuLL) >= 0x10000 )
      {
        *(_DWORD *)(a1 + 128) = 1;
      }
      goto LABEL_36;
    }
    if ( *(_DWORD *)(a1 + 40) != 3 )
    {
      goto LABEL_36;
    }
    ++*(_QWORD *)(*(_QWORD *)(a1 + 24) + 24LL);
    v17 = HIBYTE(*(_DWORD *)(v7 + 32));
    if ( (*(_DWORD *)(v7 + 32) & 0x8000000) == 0 )
    {
      goto LABEL_36;
    }
LABEL_33:
    *(_BYTE *)(v7 + 35) = v17 & 0xF7;
    goto LABEL_36;
  }
  v16 = *(_DWORD *)(a1 + 40);
  if ( v16 )
  {
    if ( v16 == 3 || MiPageChargedCommit(48 * ((a3 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, a3) )
    {
      ++*(_QWORD *)(*(_QWORD *)(a1 + 24) + 24LL);
    }
    v17 = HIBYTE(*(_DWORD *)(v7 + 32));
    if ( (*(_DWORD *)(v7 + 32) & 0x8000000) != 0 )
    {
      goto LABEL_33;
    }
  }
LABEL_36:
  if ( (*(_BYTE *)(v7 + 34) & 7) != 6 )
  {
LABEL_24:
    MiBadShareCount(48 * ((a3 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
  }
  v18 = MiDecommitFreePage(a1, a2, 48 * ((a3 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
  _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( v34 )
  {
    v20 = *(_QWORD *)(((v34 - 32) & 0xFFFFFFFFFFFFF000uLL) + 0x10);
    v21 = *(_QWORD *)v20;
    _InterlockedDecrement((volatile signed __int32 *)(v20 + 392));
    if ( v26 )
    {
      v22 = 0;
      v23 = *((_QWORD *)qword_140E30208 + *(unsigned __int16 *)(v26 + 174));
      MiLockCloneBlockAtDpc(v34);
      v33 = v23;
      if ( v23 != v21 )
      {
        v8 = (*(_QWORD *)(v34 + 8))-- == 1LL;
        v33 = v23;
        if ( v8 )
        {
          v22 = 5;
          v33 = v23;
        }
      }
    }
    else
    {
      v33 = v21;
      MiLockCloneBlockAtDpc(v34);
      v22 = 0;
    }
    v24 = *(_QWORD *)(v34 + 24) - 1LL;
    *(_QWORD *)(v34 + 24) = v24;
    _InterlockedAnd64((volatile signed __int64 *)(v34 + 16), 0x7FFFFFFFFFFFFFFFuLL);
    v18 = 4;
    if ( v24 || (v5 = 1, v18 = MiDeleteMergedPte(v21, (__int64 *)v34), v18 != 3) || v33 == v21 )
    {
      MiReturnCloneCharges(v21, v22);
      if ( !v5 )
      {
        goto LABEL_40;
      }
    }
    else
    {
      v18 = 4;
      MiReturnCloneCharges(v21, v22 & 0xFE);
    }
    if ( (BYTE4(PerfGlobalGroupMask) & 1) != 0 )
    {
      MiLogCombinedPteDelete(v34);
    }
    MiFreeCombineBlock(v34 - 32, 1);
  }
  else if ( v6 )
  {
    v18 = MiDecrementCloneBlockReference((ULONG_PTR)v6, BugCheckParameter3, v27);
  }
  else
  {
    v19 = *(_DWORD *)(a1 + 40);
    if ( v19 && (v19 == 3 || (*(_DWORD *)(a1 + 156) & 0x20) == 0) && v18 == 3 )
    {
      v18 = 4;
    }
  }
LABEL_40:
  if ( *(_DWORD *)(a1 + 128) )
  {
    MiChargeCommit(v15, 1uLL, 4);
  }
  else if ( v18 == 3 )
  {
    ++*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL);
  }
  if ( v13 )
  {
    MiReleasePageFileInfo(v15, v13, 1);
  }
  if ( v18 == 5 )
  {
    ++*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
  }
}

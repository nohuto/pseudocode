/*
 * XREFs of MiDecommitAddToList
 * Callers:
 *     MiDecommitHandleValidPte
 *     MiDecommitPages
 *     MiDeleteVa
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MI_IS_PTE_IN_WS_SWAP_SET
 *     MI_READ_PTE_LOCK_FREE
 *     MI_WRITE_INVALID_PTE_TB_FLUSH_NEEDED
 *     MI_WSLE_LOG_ACCESS
 *     MiGetWsleContents
 *     MiInitializeTbFlushStamps
 *     MiInsertTbFlushEntry
 *     MiIssueFlushTbEntire
 *     MiLogRemoveWsleEvent
 *     MiTerminateWsle
 *     MiTransferSoftwarePte
 *     MiUnlockWsle
 *     MiVmAccessLoggingEnabled
 *     MiWriteWsle
 */

void __fastcall MiDecommitAddToList(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rbx
  volatile signed __int64 *v4; // r13
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // rdi
  __int64 v8; // r11
  int v9; // r15d
  int v10; // r8d
  __int64 v11; // rsi
  unsigned __int8 v12; // bl
  int v13; // edx
  int v14; // eax
  int v15; // r12d
  unsigned __int64 v16; // r12
  int v17; // r14d
  __int64 v18; // r12
  int v19; // r8d
  int v20; // eax
  unsigned __int64 v21; // rdx
  int v22; // eax
  unsigned __int8 WsleContents; // al
  int v24; // r15d
  unsigned __int64 v25; // r12
  __int64 v26; // rdx
  char v27; // cl
  int v28; // eax
  unsigned __int64 v29; // rbx
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // rax
  int v32; // edx
  unsigned int v33; // r14d
  int v34; // eax
  int v35; // ecx
  __int64 v36; // r8
  unsigned int v37; // r14d
  __int64 v38; // r14
  unsigned int v39; // edi
  __int64 *v40; // rdi
  int v41; // eax
  char v42; // al
  char v43; // al
  __int64 v44; // r8
  __int64 v45; // rdx
  int v46; // [rsp+30h] [rbp-68h]
  __int64 v47; // [rsp+38h] [rbp-60h]
  __int64 v48; // [rsp+40h] [rbp-58h]
  int v49; // [rsp+A0h] [rbp+8h]
  unsigned __int64 v50; // [rsp+A8h] [rbp+10h] BYREF
  int v51; // [rsp+B0h] [rbp+18h] BYREF
  int v52; // [rsp+B8h] [rbp+20h]

  v2 = a2 & 0xFFFFFFFFFFFFF000uLL;
  v48 = *(_QWORD *)(a1 + 16);
  v50 = a2 & 0xFFFFFFFFFFFFF000uLL;
  v4 = (volatile signed __int64 *)((((a2 & 0xFFFFFFFFFFFFF000uLL) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v47 = *(_QWORD *)(a1 + 32);
  v5 = MI_READ_PTE_LOCK_FREE((unsigned __int64)v4);
  v6 = 0LL;
  v7 = v5;
  v8 = 1LL;
  if ( (v5 & 0x80u) != 0LL || v2 < 0xFFFFF68000000000uLL || (v9 = 1, v2 > 0xFFFFF6FFFFFFFFFFuLL) )
  {
    v9 = 0;
  }
  v46 = 0;
  v49 = 1;
  v10 = 1;
  v11 = 48 * ((v5 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  if ( v9 )
  {
    v12 = (*(_QWORD *)v11 >> 42) & 7;
  }
  else
  {
    v22 = *(_DWORD *)(a1 + 160);
    if ( (v22 & 0x100) != 0 )
    {
      v10 = 0;
      v49 = 0;
      v12 = 0;
    }
    else
    {
      if ( (v22 & 0x60) != 0 )
      {
        v12 = 74;
        v49 = 0;
        v10 = 0;
        v46 = 1;
        v52 = 1;
        goto LABEL_10;
      }
      if ( *(_DWORD *)(a1 + 40) != 6 )
      {
        WsleContents = MiGetWsleContents(0xFFFFFFFFFFLL, v2);
        v13 = v8;
        v12 = WsleContents;
        v10 = v8;
        goto LABEL_7;
      }
      v12 = 74;
    }
  }
  v13 = 1;
LABEL_7:
  if ( *(__int64 *)(v11 + 40) < 0 )
  {
    v13 = v6;
  }
  v52 = v13;
LABEL_10:
  v14 = *(_DWORD *)(a1 + 40);
  v15 = v10;
  if ( !v14 )
  {
    v16 = v50;
    goto LABEL_12;
  }
  if ( v9 )
  {
    goto LABEL_66;
  }
  if ( (v12 & 0xF) == 9 )
  {
    v16 = v50;
    v12 = v12 & 0xF0 | 0xA;
    MiWriteWsle(3LL, v50, v12);
    v6 = 0LL;
    v49 = 0;
    v8 = 1LL;
  }
  else
  {
    if ( ((v14 - 2) & 0xFFFFFFFD) == 0 && (unsigned int)MiVmAccessLoggingEnabled(v47) )
    {
      MI_WSLE_LOG_ACCESS(v36, (unsigned __int64)v4);
      v6 = 0LL;
      v8 = 1LL;
    }
    if ( *(_DWORD *)(a1 + 40) == 6 )
    {
      v49 = v6;
      if ( *(_DWORD *)(v48 + 12376) == (_DWORD)v6 )
      {
        *(_QWORD *)(a1 + 8) = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v11 + 40) >> 43) & 0x3FFLL));
      }
    }
    else
    {
      v49 = v15;
      if ( (v12 & 0xF) != 8 )
      {
        v49 = v15;
LABEL_66:
        v16 = v50;
        if ( (*(_DWORD *)(a1 + 156) & 0x20) == 0 || *(_DWORD *)(a1 + 40) == 3 )
        {
          goto LABEL_12;
        }
        goto LABEL_89;
      }
    }
    v16 = v50;
  }
LABEL_89:
  **(_QWORD **)(a1 + 24) += v8;
LABEL_12:
  v51 = v6;
  v17 = v6;
  if ( (v12 & 0xF) == 8 )
  {
    v21 = v16;
    v18 = v47;
    v17 = v8;
    v51 = MiUnlockWsle(v47, v21, 48 * ((v7 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, v8);
    v6 = 0LL;
  }
  else
  {
    v18 = v47;
  }
  v19 = v49;
  if ( v49 )
  {
    if ( !v17 )
    {
      v20 = MiTerminateWsle(v18, v50, *(_DWORD *)(a1 + 96), 6, &v51);
      v6 = 0LL;
      if ( !v20 )
      {
        return;
      }
      v19 = v49;
    }
    if ( v9 )
    {
      v37 = v6;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v37 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && (v42 = KiCheckVpBackingLongSpinWaitHypercall(), v6 = 0LL, v42) )
          {
            HvlNotifyLongSpinWait(v37);
            v6 = 0LL;
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v11 + 24) < 0 );
      }
      *(_QWORD *)(v11 + 24) |= 0x4000000000000000uLL;
      _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v19 = v49;
    }
    v24 = v52;
  }
  else
  {
    v24 = v52;
    v33 = v6;
    if ( v52 && v46 == (_DWORD)v6 )
    {
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v33 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && (v43 = KiCheckVpBackingLongSpinWaitHypercall(), v6 = 0LL, v43) )
          {
            HvlNotifyLongSpinWait(v33);
            v6 = 0LL;
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v11 + 24) < 0 );
      }
      v24 = v52;
      v19 = 0;
      v33 = 64;
      *(_QWORD *)(v11 + 24) |= 0x4000000000000000uLL;
    }
    if ( *(_DWORD *)(a1 + 40) == 6 )
    {
      v41 = *(_DWORD *)(v11 + 32);
      if ( (!(_WORD)v41 || (unsigned __int16)v41 > 2u && ((_WORD)v41 != 3 || (*(_BYTE *)(v11 + 34) & 8) == 0))
        && *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v11 + 40) >> 43) & 0x3FFLL)) != *(_QWORD *)(a1 + 8) )
      {
        KeBugCheckEx(
          0x1Au,
          0x406uLL,
          (ULONG_PTR)v4,
          0xAAAAAAAAAAAAAAABuLL * ((__int64)(48 * ((v7 >> 12) & 0xFFFFFFFFFFLL)) >> 4),
          (unsigned __int16)*(_DWORD *)(v11 + 32));
      }
      *v4 = CLFS_LSN_NULL_EXT;
    }
    else
    {
      v34 = MI_WRITE_INVALID_PTE_TB_FLUSH_NEEDED(v4, CLFS_LSN_NULL_EXT, v33);
      v35 = v51;
      v6 = 0LL;
      v19 = 0;
      if ( v34 )
      {
        v35 = 1;
      }
      v51 = v35;
    }
    if ( v33 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
  }
  v25 = v50;
  if ( *(_DWORD *)(v48 + 12376) == (_DWORD)v6 )
  {
    *(_QWORD *)(a1 + 104) = v50;
  }
  *(_QWORD *)(v48 + 8LL * (unsigned int)(*(_DWORD *)(v48 + 12376))++ + 12384) = v7;
  v26 = *(unsigned int *)(v48 + 16488);
  *(_DWORD *)(v48 + 8 * v26 + 16496) = 0;
  v27 = *(_BYTE *)(v48 + 8 * v26 + 16497) & 3;
  *(_BYTE *)(v48 + 8 * v26 + 16496) = v12;
  if ( v19 )
  {
    v27 |= 1u;
  }
  *(_BYTE *)(v48 + 8 * v26 + 16497) = (2 * v24) | v27 & 0xFD;
  *(_WORD *)(v48 + 8 * v26 + 16498) = ((unsigned int)v4 >> 3) & 0x1FF;
  v28 = *(_DWORD *)(v48 + 16488);
  if ( !v28 )
  {
    *(_QWORD *)(v48 + 16480) = v25;
  }
  *(_DWORD *)(v48 + 16488) = v28 + 1;
  v29 = *(_QWORD *)(a1 + 176);
  if ( v29 )
  {
    if ( v24 && v46 == (_DWORD)v6 )
    {
      v38 = *(_QWORD *)(a1 + 8);
      v39 = v6;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v39 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v39);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v11 + 24) < 0 );
      }
      v40 = (__int64 *)(v11 + 16);
      v25 = v50;
      if ( (*(_DWORD *)(v11 + 16) & 2) != 0
        && !(unsigned int)MI_IS_PTE_IN_WS_SWAP_SET(v38, v11 + 16)
        && (unsigned __int16)*(_DWORD *)(v11 + 32) == 1 )
      {
        v44 = *v40;
        *(_QWORD *)(v11 + 16) = *v40 & 0xFFFFFFFFFFFFFFFDuLL;
        if ( v44 )
        {
          v45 = *(_QWORD *)(v38 + 8LL * ((unsigned __int16)v44 >> 12) + 18528);
          if ( qword_140E2DD00 && (v44 & 0x10) == 0 )
          {
            v44 &= ~qword_140E2DD00;
          }
          v29 = MiTransferSoftwarePte(v29, v45, HIDWORD(v44), 2);
        }
      }
      _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    *v4 = v29;
  }
  else if ( (unsigned __int64)v4 < 0xFFFFF6FB7DBED000uLL || (unsigned __int64)v4 > 0xFFFFF6FB7DBEDFFFuLL )
  {
    ++*(_DWORD *)(a1 + 112);
    if ( (*(_DWORD *)(a1 + 156) & 0x10) != 0 && *(_DWORD *)(a1 + 96) == (_DWORD)v6 )
    {
      v50 = v6;
      MiInitializeTbFlushStamps(&v50);
      v30 = v50;
      v31 = v50;
      if ( qword_140E2DD00 && (v50 & 0x10) == 0 )
      {
        v31 = v50 & ~qword_140E2DD00;
      }
      if ( (v31 & 0xFFFFFFFF00000000uLL) != 0 )
      {
        v51 = 0;
      }
      else
      {
        MiIssueFlushTbEntire(2, 1);
        v30 = 0LL;
        v50 = 0LL;
      }
      *v4 = v30;
    }
  }
  if ( v51 )
  {
    MiInsertTbFlushEntry(*(_QWORD *)(a1 + 16), v25, 1LL, 0);
  }
  v32 = *(_DWORD *)(a1 + 40);
  if ( (v32 == 3 || (*(_DWORD *)(a1 + 156) & 0x20) == 0 && v32 && v32 != 6)
    && (DWORD1(PerfGlobalGroupMask) & 0x8000000) != 0 )
  {
    MiLogRemoveWsleEvent(v25, v32);
  }
}

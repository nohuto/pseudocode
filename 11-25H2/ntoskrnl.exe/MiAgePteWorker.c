/*
 * XREFs of MiAgePteWorker
 * Callers:
 *     MiAgePte
 *     MiAgeWorkingSetVpabCallback
 *     MiSimpleAgePte
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MI_READ_PTE_LOCK_FREE
 *     MiAcquirePrcbAgeTrimLists
 *     MiClearPteAccessed
 *     MiCompressTbFlushList
 *     MiFreeWsleList
 *     MiGetPfnSlabType
 *     MiSetVaAgeList
 *     qsort
 */

char __fastcall MiAgePteWorker(__int64 a1, ULONG_PTR a2, unsigned __int64 a3, unsigned __int64 a4, int *a5, char a6)
{
  __int64 v6; // rsi
  unsigned __int64 v8; // r13
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // r8
  __int64 v11; // rax
  unsigned __int8 v12; // al
  unsigned int v14; // ebx
  unsigned int v15; // ebx
  unsigned __int8 v16; // al
  unsigned __int8 v17; // r15
  int v18; // eax
  unsigned int v19; // ebx
  int v20; // eax
  unsigned int v21; // edi
  _KPROCESS *Process; // rdx
  unsigned __int8 v24; // al
  __int64 v25; // r9
  struct _KPRCB *CurrentPrcb; // r8
  __int64 *MmInternal; // rdx
  __int64 v28; // rax
  __int64 *v29; // rcx
  __int64 *v30; // r8
  __int64 *v31; // rdx
  BOOL v32; // ecx
  BOOL v33; // ecx
  ULONG *v34; // rax
  ULONG_PTR v35; // rdx
  char v36; // r8
  ULONG_PTR v37; // r14
  __int64 v38; // rdi
  int i; // r11d
  __int64 v40; // r9
  ULONG_PTR v41; // r10
  __int64 v42; // rax
  unsigned __int64 v43; // r8
  __int64 v44; // rcx
  __int64 v45; // rax
  unsigned __int64 *v46; // r10
  ULONG_PTR v47; // rdx
  __int64 v48; // rdx
  int v49; // r9d
  int v50; // ecx
  unsigned __int64 v51; // rcx
  int v54; // [rsp+88h] [rbp+30h]
  char v55; // [rsp+8Bh] [rbp+33h]

  v6 = *(_QWORD *)(a1 + 32);
  v8 = a3;
  v9 = 0xFFFFF6FB7DBED7F8uLL;
  if ( a3 < 0xFFFFF68000000000uLL || a3 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v10 = ((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v11 = *(_QWORD *)v10;
    if ( v10 >= 0xFFFFF6FB7DBED000uLL
      && v10 <= 0xFFFFF6FB7DBED7F8uLL
      && (v11 & 1) != 0
      && ((v11 & 0x42) == 0 || (v11 & 0x20) == 0)
      && (MiFlags & 0x600000) != 0 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process->AddressPolicy != 1 )
      {
        if ( Process[2].KernelWaitTime )
        {
          v10 = (v10 >> 3) & 0x1FF;
        }
      }
    }
    v12 = HIBYTE(v11) & 0xF;
  }
  else
  {
    v12 = (*(_QWORD *)(48
                     * (((unsigned __int64)MI_READ_PTE_LOCK_FREE(((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) >> 12) & 0xFFFFFFFFFFLL)
                     - 0x220000000000LL) >> 42) & 7;
  }
  if ( (a6 & 1) != 0 )
  {
    v19 = 0;
    if ( v12 )
    {
      if ( v12 >= 7u )
      {
        if ( v12 == 7 )
        {
LABEL_42:
          v25 = 0LL;
          if ( (a6 & 2) != 0 )
          {
            v25 = *((_QWORD *)a5 + 7);
            if ( !v25 )
            {
              CurrentPrcb = KeGetCurrentPrcb();
              MmInternal = (__int64 *)CurrentPrcb->MmInternal;
              if ( !MmInternal )
              {
                dword_141012694 = 512;
                MmInternal = MxTempPrcb;
                dword_141010620 = 1;
              }
              v28 = *((unsigned int *)MmInternal + 87);
              if ( (_DWORD)v28 == *((_DWORD *)MmInternal + 88) )
              {
                KeBugCheckEx(0x1Au, 0x440uLL, (ULONG_PTR)CurrentPrcb, *((unsigned int *)MmInternal + 87), 0LL);
              }
              v29 = &MmInternal[2575 * v28];
              v29[2622] = (__int64)KeGetCurrentThread();
              v30 = v29 + 48;
              ++*((_DWORD *)MmInternal + 87);
              v31 = v29 + 565;
              v29[49] = 0LL;
              v29[50] = 0LL;
              v29[51] = 0LL;
              v29[52] = 0LL;
              *((_DWORD *)v29 + 99) = 512;
              *(_OWORD *)(v29 + 565) = 0LL;
              *(_OWORD *)(v29 + 567) = 0LL;
              v29[569] = 0LL;
              *((_DWORD *)v29 + 1133) = 512;
              *((_DWORD *)v29 + 100) = 0;
              *((_DWORD *)v29 + 101) = 2;
              v29[48] = v6;
              *((_BYTE *)v29 + 408) = (*(_DWORD *)(v6 + 184) & 0x800) != 0;
              if ( (*(_DWORD *)(v6 + 184) & 0xF) != 0
                || (struct _LIST_ENTRY **)v6 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
              {
                v32 = (*(_DWORD *)(v6 + 184) & 0xF) == 0;
              }
              else
              {
                *((_DWORD *)v29 + 100) |= 9u;
                v32 = 0;
              }
              *((_DWORD *)v30 + 4) &= 0xFFFFFFDB;
              *((_DWORD *)v30 + 2) = v32;
              *(_WORD *)((char *)v30 + 25) = 0;
              *((_DWORD *)v30 + 7) = 0;
              v30[4] = 0LL;
              v30[5] = 0LL;
              *((_QWORD *)a5 + 7) = v30;
              *((_DWORD *)v31 + 4) = 2;
              *((_DWORD *)v31 + 5) = 1;
              *v31 = v6;
              *((_BYTE *)v31 + 24) = (*(_DWORD *)(v6 + 184) & 0x800) != 0;
              if ( (*(_DWORD *)(v6 + 184) & 0xF) != 0
                || (struct _LIST_ENTRY **)v6 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
              {
                v33 = (*(_DWORD *)(v6 + 184) & 0xF) == 0;
              }
              else
              {
                *((_DWORD *)v31 + 4) |= 9u;
                v33 = 0;
              }
              *((_DWORD *)v31 + 4) &= 0xFFFFFFDB;
              *((_DWORD *)v31 + 2) = v33;
              *(_WORD *)((char *)v31 + 25) = 0;
              *((_DWORD *)v31 + 7) = 0;
              v31[4] = 0LL;
              v31[5] = 0LL;
              *((_QWORD *)a5 + 8) = v31;
              if ( *((_QWORD *)a5 + 9) == 1LL )
              {
                *((_QWORD *)a5 + 9) = v30 + 1034;
              }
              v25 = *((_QWORD *)a5 + 7);
            }
          }
          else if ( (a6 & 4) != 0 )
          {
            v19 = 2;
          }
          if ( (*(_DWORD *)(v6 + 184) & 0xF) == 1 )
          {
            v34 = &MiSystemPartition;
          }
          else
          {
            v34 = (ULONG *)*((_QWORD *)qword_140E30208 + *(unsigned __int16 *)(v6 + 174));
          }
          if ( v34[4363] )
          {
            v19 |= 1u;
          }
          v18 = MiClearPteAccessed(v6, a4, a2, v25, v19);
          if ( v18 )
          {
            ++*((_QWORD *)a5 + 3);
          }
          return v18;
        }
      }
      else
      {
        MiSetVaAgeList(v6, v8, 1uLL, 0);
      }
    }
    v20 = *(_DWORD *)(a4 + 32);
    v55 = HIBYTE(v20);
    if ( (v20 & 0x8000000) == 0
      || a4 >= 0xFFFFDE0000000000uLL
      && a4 < 48 * qword_140E2DE60 - 0x21FFFFFFFFD0LL
      && ((v47 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a4 + 0x220000000000LL) >> 4), v47 < qword_140E35D80)
       || v47 >= qword_140E35D80 + 2048)
      && ((BYTE2(v20) & 7) == 6 || (unsigned int)MiGetPfnSlabType(a4, v47, v10, v9) != 9) )
    {
      if ( (v55 & 7u) < 5 )
      {
        v21 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(a4 + 24), 0x3FuLL) )
        {
          do
          {
            if ( (++v21 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v21);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(__int64 *)(a4 + 24) < 0 );
        }
        v54 = *(_DWORD *)(a4 + 32);
        HIBYTE(v54) = HIBYTE(v54) & 0xF8 | 5;
        *(_DWORD *)(a4 + 32) = v54;
        _InterlockedAnd64((volatile signed __int64 *)(a4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
    }
    goto LABEL_42;
  }
  v14 = *(_DWORD *)(a4 + 32);
  if ( (v14 & 0x8000000) == 0
    || a4 >= 0xFFFFDE0000000000uLL
    && a4 < 48 * qword_140E2DE60 - 0x21FFFFFFFFD0LL
    && ((v35 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a4 + 0x220000000000LL) >> 4), v35 < qword_140E35D80)
     || v35 >= qword_140E35D80 + 2048)
    && ((BYTE2(v14) & 7) == 6 || byte_140E3CD66
                              && (v36 = *(_BYTE *)(qword_140E3D3C0 + 2 * (v35 >> 9))) != 0
                              && v36 != 10) )
  {
    v15 = HIBYTE(v14) & 7;
  }
  else
  {
    v15 = 5;
  }
  if ( v12 < 6u )
  {
    if ( v15 < 5 )
    {
      v24 = 6;
    }
    else
    {
      if ( (*a5 & 1) == 0 )
      {
        goto LABEL_11;
      }
      v24 = v12 + 1;
    }
    MiSetVaAgeList(v6, v8, 1uLL, v24);
    ++*((_QWORD *)a5 + 2);
  }
LABEL_11:
  if ( *(__int64 *)(a4 + 40) >= 0 )
  {
    v16 = *((_BYTE *)a5 + 4);
  }
  else
  {
    v16 = *((_BYTE *)a5 + 5);
  }
  v17 = v16;
  if ( !v16 )
  {
    v17 = 7;
  }
  if ( (*(_DWORD *)(v6 + 184) & 0xF) == 2
    && ((*(_QWORD *)(a4 + 40) >> 60) & 7) == 4
    && (*(_QWORD *)(a4 + 24) & 0x3FFFFFFFFFFFFFFFLL) == 1
    && (unsigned __int16)*(_DWORD *)(a4 + 32) == 1
    || (v18 = *a5, (*a5 & 3) != 0)
    && (v8 < 0xFFFFF68000000000uLL || v8 > 0xFFFFF6FFFFFFFFFFuLL
      ? (LOBYTE(v18) = HIBYTE(*(_QWORD *)(((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL)) & 0xF)
      : (LOBYTE(v18) = (*(_QWORD *)(48
                                  * (((unsigned __int64)MI_READ_PTE_LOCK_FREE(((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) >> 12) & 0xFFFFFFFFFFLL)
                                  - 0x220000000000LL) >> 42) & 7),
        (unsigned __int8)v18 >= v17 || v15 < a5[2]) )
  {
    ++*((_QWORD *)a5 + 4);
    v37 = *((_QWORD *)a5 + 8);
    if ( !v37 )
    {
      MiAcquirePrcbAgeTrimLists(v6, (__int64 **)a5 + 7);
      v37 = *((_QWORD *)a5 + 8);
    }
    v38 = 1LL;
    if ( *(_DWORD *)(v37 + 8) != 1 )
    {
      v50 = *(_DWORD *)(v37 + 16);
      if ( (v50 & 4) == 0 && v8 >= 0xFFFFF68000000000uLL && v8 <= 0xFFFFF6FFFFFFFFFFuLL )
      {
        *(_DWORD *)(v37 + 16) = v50 | 4;
      }
    }
LABEL_79:
    for ( i = 0; ; i = 1 )
    {
      v40 = *(unsigned int *)(v37 + 28);
      if ( (_DWORD)v40 )
      {
        if ( (*(_DWORD *)(v37 + 16) & 2) == 0 )
        {
          v41 = v37 + 8LL * (unsigned int)(v40 - 1);
          v42 = *(_QWORD *)(v41 + 40);
          if ( (v42 & 0xC00) == 0 )
          {
            v43 = *(_QWORD *)(v41 + 40) & 0x3FFLL;
            if ( (v42 & 0xFFFFFFFFFFFFF000uLL) + ((v43 + 1) << 12) == v8 && v38 + v43 > v43 && v38 + v43 <= 0x3FF )
            {
              *(_QWORD *)(v37 + 32) += v38;
              *(_QWORD *)(v41 + 40) = (v42 + v38) ^ ((v42 + v38) ^ v42) & 0xFFFFFFFFFFFFFC00uLL;
              goto LABEL_113;
            }
            v44 = (unsigned int)(v40 - 1) + 5LL;
            v45 = *(_QWORD *)(v37 + 8 * v44);
            v46 = (unsigned __int64 *)(v37 + 8 * v44);
            if ( (v45 & 0xFFFFFFFFFFFFF000uLL) == (v38 << 12) + v8 )
            {
              v51 = v45 & 0x3FF;
              if ( v38 + v51 <= 0x3FF && v38 + v51 > v51 )
              {
                *(_QWORD *)(v37 + 32) += v38;
                *v46 = (v45 - (v38 << 12) + v38) ^ ((v45 - (v38 << 12) + v38) ^ (v45 - (v38 << 12))) & 0xFFFFFFFFFFFFFC00uLL;
                goto LABEL_113;
              }
            }
          }
        }
      }
      if ( (_DWORD)v40 != *(_DWORD *)(v37 + 12) )
      {
        break;
      }
      if ( i )
      {
        if ( !*(_BYTE *)(v37 + 25) )
        {
          *(_BYTE *)(v37 + 25) = 1;
        }
        goto LABEL_113;
      }
      if ( *(_BYTE *)(v37 + 25) )
      {
        goto LABEL_113;
      }
      qsort((void *)(v37 + 40), *(unsigned int *)(v37 + 28), 8uLL, MiTbFlushSort);
      MiCompressTbFlushList(v37);
    }
    while ( v38 )
    {
      v48 = 1024LL;
      if ( (unsigned __int64)(v38 - 1) <= 0x3FF )
      {
        v48 = v38;
      }
      *(_QWORD *)(v37 + 8 * v40 + 40) = v8 & 0xFFFFFFFFFFFFF000uLL | ((_WORD)v48 - 1) & 0x3FF;
      v49 = *(_DWORD *)(v37 + 28);
      *(_QWORD *)(v37 + 32) += v48;
      v40 = (unsigned int)(v49 + 1);
      v8 += v48 << 12;
      *(_DWORD *)(v37 + 28) = v40;
      v38 -= v48;
      if ( v38 && (_DWORD)v40 == *(_DWORD *)(v37 + 12) )
      {
        goto LABEL_79;
      }
    }
LABEL_113:
    v18 = *(_DWORD *)(v37 + 12);
    if ( *(_DWORD *)(v37 + 28) == v18 )
    {
      LOBYTE(v18) = MiFreeWsleList(v6, v37, 0);
    }
  }
  return v18;
}

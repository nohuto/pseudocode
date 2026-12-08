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
  unsigned __int8 v9; // al
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  unsigned __int8 v13; // al
  unsigned __int8 v14; // r15
  int v15; // eax
  unsigned int v16; // ebx
  int v17; // eax
  unsigned int v18; // edi
  unsigned __int8 v19; // al
  __int64 v20; // r9
  struct _KPRCB *CurrentPrcb; // r8
  __int64 *MmInternal; // rdx
  __int64 v23; // rax
  __int64 *v24; // rcx
  __int64 *v25; // r8
  __int64 *v26; // rdx
  BOOL v27; // ecx
  BOOL v28; // ecx
  ULONG *v29; // rax
  ULONG_PTR v30; // rdx
  char v31; // r8
  ULONG_PTR v32; // r14
  __int64 v33; // rdi
  int i; // r11d
  __int64 v35; // r9
  ULONG_PTR v36; // r10
  __int64 v37; // rax
  unsigned __int64 v38; // r8
  __int64 v39; // rcx
  __int64 v40; // rax
  unsigned __int64 *v41; // r10
  ULONG_PTR v42; // rdx
  __int64 v43; // rdx
  int v44; // r9d
  int v45; // ecx
  unsigned __int64 v46; // rcx
  int v49; // [rsp+88h] [rbp+30h]
  char v50; // [rsp+8Bh] [rbp+33h]

  v6 = *(_QWORD *)(a1 + 32);
  v8 = a3;
  if ( a3 < 0xFFFFF68000000000uLL || a3 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v9 = HIBYTE(*(_QWORD *)(((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL)) & 0xF;
  }
  else
  {
    v9 = (*(_QWORD *)(48
                    * (((unsigned __int64)MI_READ_PTE_LOCK_FREE(((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) >> 12) & 0xFFFFFFFFFFLL)
                    - 0x220000000000LL) >> 42) & 7;
  }
  if ( (a6 & 1) != 0 )
  {
    v16 = 0;
    if ( v9 )
    {
      if ( v9 >= 7u )
      {
        if ( v9 == 7 )
        {
LABEL_34:
          v20 = 0LL;
          if ( (a6 & 2) != 0 )
          {
            v20 = *((_QWORD *)a5 + 7);
            if ( !v20 )
            {
              CurrentPrcb = KeGetCurrentPrcb();
              MmInternal = (__int64 *)CurrentPrcb->MmInternal;
              if ( !MmInternal )
              {
                dword_141012694 = 512;
                MmInternal = MxTempPrcb;
                dword_141010620 = 1;
              }
              v23 = *((unsigned int *)MmInternal + 87);
              if ( (_DWORD)v23 == *((_DWORD *)MmInternal + 88) )
              {
                KeBugCheckEx(0x1Au, 0x440uLL, (ULONG_PTR)CurrentPrcb, *((unsigned int *)MmInternal + 87), 0LL);
              }
              v24 = &MmInternal[2575 * v23];
              v24[2622] = (__int64)KeGetCurrentThread();
              v25 = v24 + 48;
              ++*((_DWORD *)MmInternal + 87);
              v26 = v24 + 565;
              v24[49] = 0LL;
              v24[50] = 0LL;
              v24[51] = 0LL;
              v24[52] = 0LL;
              *((_DWORD *)v24 + 99) = 512;
              *(_OWORD *)(v24 + 565) = 0LL;
              *(_OWORD *)(v24 + 567) = 0LL;
              v24[569] = 0LL;
              *((_DWORD *)v24 + 1133) = 512;
              *((_DWORD *)v24 + 100) = 0;
              *((_DWORD *)v24 + 101) = 2;
              v24[48] = v6;
              *((_BYTE *)v24 + 408) = (*(_DWORD *)(v6 + 184) & 0x800) != 0;
              if ( (*(_DWORD *)(v6 + 184) & 0xF) != 0
                || (struct _LIST_ENTRY **)v6 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
              {
                v27 = (*(_DWORD *)(v6 + 184) & 0xF) == 0;
              }
              else
              {
                *((_DWORD *)v24 + 100) |= 9u;
                v27 = 0;
              }
              *((_DWORD *)v25 + 4) &= 0xFFFFFFDB;
              *((_DWORD *)v25 + 2) = v27;
              *(_WORD *)((char *)v25 + 25) = 0;
              *((_DWORD *)v25 + 7) = 0;
              v25[4] = 0LL;
              v25[5] = 0LL;
              *((_QWORD *)a5 + 7) = v25;
              *((_DWORD *)v26 + 4) = 2;
              *((_DWORD *)v26 + 5) = 1;
              *v26 = v6;
              *((_BYTE *)v26 + 24) = (*(_DWORD *)(v6 + 184) & 0x800) != 0;
              if ( (*(_DWORD *)(v6 + 184) & 0xF) != 0
                || (struct _LIST_ENTRY **)v6 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
              {
                v28 = (*(_DWORD *)(v6 + 184) & 0xF) == 0;
              }
              else
              {
                *((_DWORD *)v26 + 4) |= 9u;
                v28 = 0;
              }
              *((_DWORD *)v26 + 4) &= 0xFFFFFFDB;
              *((_DWORD *)v26 + 2) = v28;
              *(_WORD *)((char *)v26 + 25) = 0;
              *((_DWORD *)v26 + 7) = 0;
              v26[4] = 0LL;
              v26[5] = 0LL;
              *((_QWORD *)a5 + 8) = v26;
              if ( *((_QWORD *)a5 + 9) == 1LL )
              {
                *((_QWORD *)a5 + 9) = v25 + 1034;
              }
              v20 = *((_QWORD *)a5 + 7);
            }
          }
          else if ( (a6 & 4) != 0 )
          {
            v16 = 2;
          }
          if ( (*(_DWORD *)(v6 + 184) & 0xF) == 1 )
          {
            v29 = &MiSystemPartition;
          }
          else
          {
            v29 = (ULONG *)*((_QWORD *)qword_140E30108 + *(unsigned __int16 *)(v6 + 174));
          }
          if ( v29[4363] )
          {
            v16 |= 1u;
          }
          v15 = MiClearPteAccessed(v6, a4, a2, v20, v16);
          if ( v15 )
          {
            ++*((_QWORD *)a5 + 3);
          }
          return v15;
        }
      }
      else
      {
        MiSetVaAgeList(v6, v8, 1u, 0);
      }
    }
    v17 = *(_DWORD *)(a4 + 32);
    v50 = HIBYTE(v17);
    if ( (v17 & 0x8000000) == 0
      || a4 >= 0xFFFFDE0000000000uLL
      && a4 < 48 * qword_140E2DD60 - 0x21FFFFFFFFD0LL
      && ((v42 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a4 + 0x220000000000LL) >> 4), v42 < qword_140E35C80)
       || v42 >= qword_140E35C80 + 2048)
      && ((BYTE2(v17) & 7) == 6 || (unsigned int)MiGetPfnSlabType(a4) != 9) )
    {
      if ( (v50 & 7u) < 5 )
      {
        v18 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(a4 + 24), 0x3FuLL) )
        {
          do
          {
            if ( (++v18 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v18);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(__int64 *)(a4 + 24) < 0 );
        }
        v49 = *(_DWORD *)(a4 + 32);
        HIBYTE(v49) = HIBYTE(v49) & 0xF8 | 5;
        *(_DWORD *)(a4 + 32) = v49;
        _InterlockedAnd64((volatile signed __int64 *)(a4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
    }
    goto LABEL_34;
  }
  v11 = *(_DWORD *)(a4 + 32);
  if ( (v11 & 0x8000000) == 0
    || a4 >= 0xFFFFDE0000000000uLL
    && a4 < 48 * qword_140E2DD60 - 0x21FFFFFFFFD0LL
    && ((v30 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a4 + 0x220000000000LL) >> 4), v30 < qword_140E35C80)
     || v30 >= qword_140E35C80 + 2048)
    && ((BYTE2(v11) & 7) == 6 || byte_140E3CC66
                              && (v31 = *(_BYTE *)(qword_140E3D2C0 + 2 * (v30 >> 9))) != 0
                              && v31 != 10) )
  {
    v12 = HIBYTE(v11) & 7;
  }
  else
  {
    v12 = 5;
  }
  if ( v9 < 6u )
  {
    if ( v12 < 5 )
    {
      v19 = 6;
    }
    else
    {
      if ( (*a5 & 1) == 0 )
      {
        goto LABEL_7;
      }
      v19 = v9 + 1;
    }
    MiSetVaAgeList(v6, v8, 1u, v19);
    ++*((_QWORD *)a5 + 2);
  }
LABEL_7:
  if ( *(__int64 *)(a4 + 40) >= 0 )
  {
    v13 = *((_BYTE *)a5 + 4);
  }
  else
  {
    v13 = *((_BYTE *)a5 + 5);
  }
  v14 = v13;
  if ( !v13 )
  {
    v14 = 7;
  }
  if ( (*(_DWORD *)(v6 + 184) & 0xF) == 2
    && ((*(_QWORD *)(a4 + 40) >> 60) & 7) == 4
    && (*(_QWORD *)(a4 + 24) & 0x3FFFFFFFFFFFFFFFLL) == 1
    && (unsigned __int16)*(_DWORD *)(a4 + 32) == 1
    || (v15 = *a5, (*a5 & 3) != 0)
    && (v8 < 0xFFFFF68000000000uLL || v8 > 0xFFFFF6FFFFFFFFFFuLL
      ? (LOBYTE(v15) = HIBYTE(*(_QWORD *)(((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL)) & 0xF)
      : (LOBYTE(v15) = (*(_QWORD *)(48
                                  * (((unsigned __int64)MI_READ_PTE_LOCK_FREE(((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) >> 12) & 0xFFFFFFFFFFLL)
                                  - 0x220000000000LL) >> 42) & 7),
        (unsigned __int8)v15 >= v14 || v12 < a5[2]) )
  {
    ++*((_QWORD *)a5 + 4);
    v32 = *((_QWORD *)a5 + 8);
    if ( !v32 )
    {
      MiAcquirePrcbAgeTrimLists(v6, (__int64 **)a5 + 7);
      v32 = *((_QWORD *)a5 + 8);
    }
    v33 = 1LL;
    if ( *(_DWORD *)(v32 + 8) != 1 )
    {
      v45 = *(_DWORD *)(v32 + 16);
      if ( (v45 & 4) == 0 && v8 >= 0xFFFFF68000000000uLL && v8 <= 0xFFFFF6FFFFFFFFFFuLL )
      {
        *(_DWORD *)(v32 + 16) = v45 | 4;
      }
    }
LABEL_71:
    for ( i = 0; ; i = 1 )
    {
      v35 = *(unsigned int *)(v32 + 28);
      if ( (_DWORD)v35 )
      {
        if ( (*(_DWORD *)(v32 + 16) & 2) == 0 )
        {
          v36 = v32 + 8LL * (unsigned int)(v35 - 1);
          v37 = *(_QWORD *)(v36 + 40);
          if ( (v37 & 0xC00) == 0 )
          {
            v38 = *(_QWORD *)(v36 + 40) & 0x3FFLL;
            if ( (v37 & 0xFFFFFFFFFFFFF000uLL) + ((v38 + 1) << 12) == v8 && v33 + v38 > v38 && v33 + v38 <= 0x3FF )
            {
              *(_QWORD *)(v32 + 32) += v33;
              *(_QWORD *)(v36 + 40) = (v37 + v33) ^ ((v37 + v33) ^ v37) & 0xFFFFFFFFFFFFFC00uLL;
              goto LABEL_105;
            }
            v39 = (unsigned int)(v35 - 1) + 5LL;
            v40 = *(_QWORD *)(v32 + 8 * v39);
            v41 = (unsigned __int64 *)(v32 + 8 * v39);
            if ( (v40 & 0xFFFFFFFFFFFFF000uLL) == (v33 << 12) + v8 )
            {
              v46 = v40 & 0x3FF;
              if ( v33 + v46 <= 0x3FF && v33 + v46 > v46 )
              {
                *(_QWORD *)(v32 + 32) += v33;
                *v41 = (v40 - (v33 << 12) + v33) ^ ((v40 - (v33 << 12) + v33) ^ (v40 - (v33 << 12))) & 0xFFFFFFFFFFFFFC00uLL;
                goto LABEL_105;
              }
            }
          }
        }
      }
      if ( (_DWORD)v35 != *(_DWORD *)(v32 + 12) )
      {
        break;
      }
      if ( i )
      {
        if ( !*(_BYTE *)(v32 + 25) )
        {
          *(_BYTE *)(v32 + 25) = 1;
        }
        goto LABEL_105;
      }
      if ( *(_BYTE *)(v32 + 25) )
      {
        goto LABEL_105;
      }
      qsort((void *)(v32 + 40), *(unsigned int *)(v32 + 28), 8uLL, MiTbFlushSort);
      MiCompressTbFlushList(v32);
    }
    while ( v33 )
    {
      v43 = 1024LL;
      if ( (unsigned __int64)(v33 - 1) <= 0x3FF )
      {
        v43 = v33;
      }
      *(_QWORD *)(v32 + 8 * v35 + 40) = v8 & 0xFFFFFFFFFFFFF000uLL | ((_WORD)v43 - 1) & 0x3FF;
      v44 = *(_DWORD *)(v32 + 28);
      *(_QWORD *)(v32 + 32) += v43;
      v35 = (unsigned int)(v44 + 1);
      v8 += v43 << 12;
      *(_DWORD *)(v32 + 28) = v35;
      v33 -= v43;
      if ( v33 && (_DWORD)v35 == *(_DWORD *)(v32 + 12) )
      {
        goto LABEL_71;
      }
    }
LABEL_105:
    v15 = *(_DWORD *)(v32 + 12);
    if ( *(_DWORD *)(v32 + 28) == v15 )
    {
      LOBYTE(v15) = MiFreeWsleList(v6, v32, 0);
    }
  }
  return v15;
}

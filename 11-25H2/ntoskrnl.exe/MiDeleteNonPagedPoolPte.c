/*
 * XREFs of MiDeleteNonPagedPoolPte
 * Callers:
 *     MiClearNonPagedPtes
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MI_READ_PTE_LOCK_FREE
 *     MiBadRefCount
 *     MiDecommitLargePoolVa
 *     MiEvictPageTableLock
 *     MiGetLeafVa
 *     MiGetProcessorFlushList
 *     MiInitializeTbFlushList
 *     MiInsertRecursiveTbFlushEntries
 *     MiInsertTbFlushEntry
 */

__int64 __fastcall MiDeleteNonPagedPoolPte(__int64 a1, unsigned __int64 *a2, int a3)
{
  volatile unsigned __int64 v3; // rax
  int v8; // ecx
  ULONG_PTR BugCheckParameter4; // rbx
  __int64 v10; // rdi
  __int64 v11; // rsi
  _DWORD *v12; // r15
  int v13; // edx
  unsigned __int64 v14; // rbx
  unsigned int v15; // r12d
  __int64 v16; // rax
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // r14
  __int64 *v19; // rax
  __int64 v20; // r11
  __int64 *v21; // rax
  BOOL v22; // ecx
  ULONG_PTR LeafVa; // rax
  ULONG_PTR v24; // r10
  __int64 v25; // rsi
  __int64 *ProcessorFlushList; // rax
  signed __int32 v27[8]; // [rsp+0h] [rbp-78h] BYREF
  int v28; // [rsp+88h] [rbp+10h]
  unsigned __int64 v29; // [rsp+98h] [rbp+20h] BYREF

  v3 = *a2;
  v29 = v3;
  if ( (v3 & 1) != 0 && a3 <= 1 )
  {
    v8 = a3;
    for ( BugCheckParameter4 = 1LL; v8; --v8 )
    {
      BugCheckParameter4 <<= 9;
    }
    v10 = *(_QWORD *)(a1 + 184);
    if ( (v3 & 0x80u) != 0LL )
    {
      if ( (*(_DWORD *)(v10 + 60) & 1) != 0 )
      {
        LeafVa = MiGetLeafVa((unsigned __int64)a2);
        v25 = LeafVa;
        if ( LeafVa < *(_QWORD *)(v24 + 40) || LeafVa + (BugCheckParameter4 << 12) - 1 > *(_QWORD *)(v24 + 48) )
        {
          KeBugCheckEx(0x1Au, 0x5306uLL, v24, LeafVa, BugCheckParameter4);
        }
        if ( !*(_QWORD *)v10 )
        {
          ProcessorFlushList = MiGetProcessorFlushList();
          *(_QWORD *)v10 = ProcessorFlushList;
          MiInitializeTbFlushList(
            (__int64)ProcessorFlushList,
            (__int64)dword_140E38600,
            *((_DWORD *)ProcessorFlushList + 3),
            0,
            1);
        }
        MiDecommitLargePoolVa(v25, (volatile __int64 *)a2, BugCheckParameter4, *(_QWORD *)v10);
        *(_DWORD *)(v10 + 68) += 512;
      }
    }
    else
    {
      v11 = 48 * ((v3 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      if ( a3 == 1 )
      {
        if ( !(unsigned int)MiEvictPageTableLock((__int64)dword_140E38600, (unsigned __int64)a2, 1, CLFS_LSN_NULL_EXT) )
        {
          return 0LL;
        }
        v12 = (_DWORD *)(v10 + 60);
      }
      else
      {
        v12 = (_DWORD *)(v10 + 60);
        if ( (*(_DWORD *)(v10 + 60) & 1) == 0 )
        {
          return 0LL;
        }
        *a2 = CLFS_LSN_NULL_EXT;
        if ( (*(_BYTE *)(v11 + 35) & 0x10) == 0 )
        {
          ++*(_DWORD *)(v10 + 68);
        }
      }
      v13 = *(_DWORD *)(v10 + 64);
      if ( !v13 )
      {
        *(_QWORD *)(v10 + 72) = (((unsigned __int64)a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      }
      v14 = 0LL;
      *(_DWORD *)(v10 + 64) = v13 + 1;
      v15 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v15 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v15);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v11 + 24) < 0 );
      }
      if ( (*v12 & 2) == 0 )
      {
        if ( (unsigned __int16)*(_DWORD *)(v11 + 32) != 1 )
        {
          MiBadRefCount(v11);
        }
        v28 = *(_DWORD *)(v11 + 32);
        BYTE2(v28) = BYTE2(v28) & 0xF8 | 5;
        *(_DWORD *)(v11 + 32) = v28;
      }
      if ( a3 )
      {
        *(_QWORD *)v11 = *(_QWORD *)(v10 + 32);
        *(_QWORD *)(v10 + 32) = v11;
        if ( !*(_QWORD *)(v10 + 40) )
        {
          *(_QWORD *)(v10 + 40) = v11;
        }
        ++*(_QWORD *)(v10 + 48);
        _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( !*(_QWORD *)v10 )
        {
          v21 = MiGetProcessorFlushList();
          *(_QWORD *)v10 = v21;
          *((_DWORD *)v21 + 4) = 0;
          *((_DWORD *)v21 + 5) = 1;
          *v21 = (__int64)dword_140E38600;
          *((_BYTE *)v21 + 24) = (dword_140E386B8 & 0x800) != 0;
          if ( (dword_140E386B8 & 0xF) != 0
            || dword_140E38600 == (unsigned int *)&KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
          {
            v22 = (dword_140E386B8 & 0xF) == 0;
          }
          else
          {
            *((_DWORD *)v21 + 4) |= 9u;
            v22 = 0;
          }
          *((_DWORD *)v21 + 4) &= 0xFFFFFFDB;
          *((_DWORD *)v21 + 2) = v22;
          *(_WORD *)((char *)v21 + 25) = 0;
          *((_DWORD *)v21 + 7) = 0;
          v21[4] = 0LL;
          v21[5] = 0LL;
        }
        MiInsertRecursiveTbFlushEntries(*(_QWORD *)v10, a3, (unsigned __int64)a2);
      }
      else
      {
        if ( (*v12 & 2) == 0 )
        {
          *(_QWORD *)v11 = *(_QWORD *)(v10 + 8);
          *(_QWORD *)(v10 + 8) = v11;
          if ( !*(_QWORD *)(v10 + 16) )
          {
            *(_QWORD *)(v10 + 16) = v11;
          }
          ++*(_QWORD *)(v10 + 24);
        }
        _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        v29 = 0LL;
        if ( (*(_DWORD *)(v10 + 56) & 0x40000000) == 0 )
        {
          v16 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v29);
          _InterlockedOr(v27, 0);
          if ( v16 )
          {
            LODWORD(v14) = v16;
            if ( qword_140E2DE00 )
            {
              if ( (v16 & 0x10) != 0 )
              {
                LODWORD(v14) = v16 & 0xFFFFFFEF;
              }
              else
              {
                LODWORD(v14) = v16 & ~(_DWORD)qword_140E2DE00;
              }
            }
          }
          v17 = (unsigned int)v14 | ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 32);
          if ( qword_140E2DE00 )
          {
            if ( (qword_140E2DE00 & v17) != 0 )
            {
              v17 |= 0x10uLL;
            }
            else
            {
              v17 |= qword_140E2DE00;
            }
          }
          v29 = v17;
          v14 = v17;
          *a2 = v17;
        }
        if ( qword_140E2DE00 && (v14 & 0x10) == 0 )
        {
          v14 &= ~qword_140E2DE00;
        }
        if ( (v14 & 0xFFFFFFFF00000000uLL) == 0 )
        {
          v18 = (__int64)((_QWORD)a2 << 25) >> 16;
          if ( *(_QWORD *)v10 )
          {
            v20 = 1LL;
          }
          else
          {
            v19 = MiGetProcessorFlushList();
            *(_QWORD *)v10 = v19;
            MiInitializeTbFlushList((__int64)v19, (__int64)dword_140E38600, *((_DWORD *)v19 + 3), 0, 1);
          }
          MiInsertTbFlushEntry(*(_QWORD *)v10, v18, v20, 0);
        }
      }
    }
  }
  return 0LL;
}

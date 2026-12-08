/*
 * XREFs of MiTrimThisWsle
 * Callers:
 *     MiTrimPte
 *     MiTrimPteWorker
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiGetPagePrivilege
 *     MiGetPfnPriority
 *     MiLocateCloneAddress
 */

__int64 __fastcall MiTrimThisWsle(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        int *a4,
        unsigned __int8 a5,
        unsigned int *a6)
{
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // rsi
  int v12; // ebx
  unsigned int v13; // edi
  unsigned int v14; // r10d
  unsigned int v15; // ebx
  unsigned __int64 v16; // r11
  int v17; // ebx
  __int64 v18; // rax
  __int64 v19; // rax
  char PagePrivilege; // al
  __int64 v22; // r10
  int *v23; // rdx
  unsigned __int64 v24; // rcx
  int v25; // eax

  v10 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v11 = MI_READ_PTE_LOCK_FREE(v10);
  if ( a6 )
  {
    *a6 = 0;
  }
  v12 = *a4;
  if ( a2 < 0xFFFFF68000000000uLL || a2 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v13 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE(v10) >> 56) & 0xF;
  }
  else
  {
    v13 = (*(_QWORD *)(48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE(v10) >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL) >> 42) & 7;
  }
  v14 = 1;
  if ( (v12 & 0x600) != 0 )
  {
    if ( *(__int64 *)(a3 + 40) >= 0
      || ((v12 & 0x200) == 0
       || (*(_DWORD *)(a3 + 16) & 0x400LL) != 0
       || ((*(_QWORD *)(a3 + 40) & 0x10000000000LL) != 0 || *(__int64 *)(a3 + 8) <= 0)
       && !MiLocateCloneAddress(a1 - 1024, *(_QWORD *)(a3 + 8) | 0x8000000000000000uLL))
      && ((v12 & 0x400) == 0 || (*(_DWORD *)(a3 + 16) & 0x400LL) == 0) )
    {
      goto LABEL_9;
    }
  }
  else
  {
    v15 = v12 & 0xF;
    if ( v15 && (unsigned int)MiGetPfnPriority(a3) >= 5 )
    {
      if ( v13 < v15 )
      {
        goto LABEL_9;
      }
      if ( ((unsigned __int8)v14 & a5) != 0 )
      {
        if ( !*((_QWORD *)a4 + 10) )
        {
          goto LABEL_9;
        }
        if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 )
        {
          PagePrivilege = MiGetPagePrivilege(48 * ((v11 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 2, 0LL);
          v14 = 1;
          if ( (PagePrivilege & 0x41) == 0 )
          {
            v17 = 2;
            goto LABEL_10;
          }
        }
        else if ( a2 > v16 )
        {
          goto LABEL_9;
        }
        if ( a6 )
        {
          *a6 = v14;
          return 0LL;
        }
LABEL_9:
        v17 = 2;
        if ( ((unsigned __int8)v14 & a5) == 0 )
        {
LABEL_27:
          if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 && (unsigned __int16)*(_DWORD *)(a3 + 32) != (_WORD)v14
            || v13 >= 6
            || (unsigned int)MiGetPfnPriority(a3) >= 5 )
          {
            return 0LL;
          }
          v19 = v22;
          goto LABEL_32;
        }
LABEL_10:
        if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 )
        {
          if ( !_bittest64(&MiFlags, 0x24u) )
          {
            goto LABEL_13;
          }
          LODWORD(v18) = v14 & (*(_DWORD *)(a1 + 184) >> 11);
        }
        else
        {
          v18 = *(_QWORD *)(a1 + 624) != 0LL;
        }
        if ( !(_DWORD)v18 )
        {
          goto LABEL_13;
        }
        if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 )
        {
          if ( (MiGetPagePrivilege(48 * ((v11 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 2, 0LL) & 0x41) == 0 )
          {
            goto LABEL_13;
          }
        }
        else if ( a2 > 0x7FFFFFFEFFFFLL )
        {
          goto LABEL_13;
        }
        if ( a6 )
        {
          LOWORD(v14) = 1;
          goto LABEL_27;
        }
LABEL_13:
        v19 = 2LL;
        if ( v13 && v13 < 7 )
        {
          v17 = 0;
          v19 = 0LL;
        }
        if ( v17 == 2 )
        {
          return 0LL;
        }
        LOBYTE(v22) = 1;
LABEL_32:
        v23 = &a4[20 * v19];
        if ( !*((_BYTE *)v23 + 160) )
        {
          *((_BYTE *)v23 + 160) = v22;
          *((_QWORD *)v23 + 19) = a2;
        }
        v24 = (unsigned __int64)(((unsigned int)v10 >> 3) & 0x1FF) >> 3;
        v25 = *((char *)v23 + v24 + 88);
        _bittestandset(&v25, ((unsigned int)v10 >> 3) & 7);
        *((_BYTE *)v23 + v24 + 88) = v25;
        return 0LL;
      }
    }
  }
  return v14;
}

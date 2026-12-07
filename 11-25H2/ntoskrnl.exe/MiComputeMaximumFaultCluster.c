/*
 * XREFs of MiComputeMaximumFaultCluster
 * Callers:
 *     MiDispatchFault
 * Callees:
 *     KiIsTraceMemoryAccess
 *     KiRspInIstStack
 *     MiFaultListPagesRemaining
 *     MiGetAnyMultiplexedVm
 *     MiLocateAddress
 *     MiLockVadTree
 *     MiUnlockVadTree
 */

__int64 __fastcall MiComputeMaximumFaultCluster(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rbx
  char *v4; // rax
  unsigned __int64 v5; // rsi
  __int16 v7; // ax
  bool IsTraceMemoryAccess; // cl
  void *v9; // r15
  unsigned __int64 v10; // r11
  int v11; // ecx
  unsigned __int64 v13; // r15
  unsigned __int64 v14; // rbp
  unsigned __int64 v15; // r14
  struct _LIST_ENTRY *Address; // rbx
  char v17; // cl
  _QWORD *v18; // rdx
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // rsi

  v2 = *(_QWORD *)(a1 + 16);
  v4 = (char *)(v2 & 0xFFFFFFFFFFFFFFFEuLL);
  v5 = *(_QWORD *)a1 & 0xFFFFFFFFFFFFF000uLL;
  if ( v2 != (v2 & 0xFFFFFFFFFFFFFFFEuLL) )
  {
    v10 = MiFaultListPagesRemaining((unsigned __int64 *)a1);
    v11 = 1;
    goto LABEL_11;
  }
  if ( (v2 & 1) != 0 )
  {
    v17 = *v4;
    if ( *v4 == 1 || v17 == 3 || v17 == 6 )
    {
      return 1LL;
    }
  }
  else if ( v2 )
  {
    v7 = *(_WORD *)(v2 + 368);
    IsTraceMemoryAccess = 0;
    if ( v7 == 16 )
    {
      if ( (*(_DWORD *)(v2 + 376) & 0x200) != 0
        || (v13 = *(_QWORD *)(v2 + 384), !(unsigned int)KiRspInIstStack(3u, v13))
        && !(unsigned int)KiRspInIstStack(2u, v13) )
      {
        v9 = &ExpInterlockedPopEntrySListFault;
        IsTraceMemoryAccess = KiIsTraceMemoryAccess(*(_QWORD *)(v2 + 360));
        goto LABEL_7;
      }
    }
    else if ( v7 == 51 )
    {
      v9 = (void *)qword_140FC84C0;
LABEL_7:
      if ( *(void **)(v2 + 360) == v9 || IsTraceMemoryAccess )
      {
        return 1LL;
      }
    }
  }
  v10 = 1LL;
  if ( (unsigned __int8)((unsigned __int64)*(unsigned int *)(a1 + 80) >> 9) > 1uLL )
  {
    v10 = (unsigned __int8)((unsigned __int64)*(unsigned int *)(a1 + 80) >> 9);
  }
  v11 = 0;
LABEL_11:
  if ( v10 == 1 )
  {
    return 1LL;
  }
  if ( a2 )
  {
    if ( a2 > v10 )
    {
      a2 = v10;
    }
    v10 = a2;
  }
  v14 = 512LL - (((unsigned int)(v5 >> 9) >> 3) & 0x1FF);
  v15 = v14;
  if ( v10 <= v14 )
  {
    v15 = v10;
  }
  if ( v5 >= 0xFFFF800000000000uLL )
  {
    if ( !v11 )
    {
      v14 = 1LL;
      if ( *(char **)(a1 + 56) == MiGetAnyMultiplexedVm(2) )
      {
        v18 = P;
        if ( P )
        {
          do
          {
            v19 = v18[11] & 0xFFFFFFFFFFFFF000uLL;
            if ( v5 < v19 + v18[4] )
            {
              if ( v5 >= v19 )
              {
                break;
              }
              v18 = (_QWORD *)*v18;
            }
            else
            {
              v18 = (_QWORD *)v18[1];
            }
          }
          while ( v18 );
          if ( v18 )
          {
            v14 = 8LL;
            v20 = (v5 - (v18[11] & 0xFFFFFFFFFFFFF000uLL)) >> 12;
            if ( (v18[4] >> 12) - v20 < 8 )
            {
              v14 = (v18[4] >> 12) - v20;
            }
          }
        }
      }
    }
    goto LABEL_26;
  }
  Address = *(struct _LIST_ENTRY **)(a1 + 88);
  if ( Address || (MiLockVadTree(1), Address = MiLocateAddress(v5), MiUnlockVadTree(1, 0x11u), Address) )
  {
    v14 = (HIDWORD(Address[1].Blink) | ((unsigned __int64)BYTE1(Address[2].Flink) << 32)) - (v5 >> 12) + 1;
LABEL_26:
    if ( v15 > v14 )
    {
      return v14;
    }
    return v15;
  }
  if ( v15 > 1 )
  {
    return 1LL;
  }
  return v15;
}

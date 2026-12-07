/*
 * XREFs of NtfsPreAllocateClusters
 * Callers:
 *     NtfsAddAllocation
 *     NtfsDefragFileInternal
 * Callees:
 *     NtfsAddDelayedAllocation
 *     NtfsAllocateBitmapRun
 *     NtfsCheckForAvailableSpace
 *     NtfsRunIsClearOrSet
 *     NtfsSetTPMap
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsPreAllocateClusters(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        LONGLONG a4,
        LONGLONG Lbn,
        char a6,
        LONGLONG a7,
        __int64 a8)
{
  _QWORD *v8; // r15
  __int64 result; // rax
  LONGLONG v14; // rbx
  __int64 v15; // r12
  bool v16; // zf
  signed __int64 v17; // rsi
  unsigned int v18; // edx
  unsigned int v19; // r8d
  _LIST_ENTRY *v20; // rcx
  PLONGLONG SectorCountFromStartingLbn; // [rsp+28h] [rbp-50h]
  LONGLONG SectorCountFromLbn[2]; // [rsp+40h] [rbp-38h] BYREF

  v8 = (_QWORD *)Lbn;
  result = 0LL;
  if ( Lbn )
  {
    v14 = *(_QWORD *)Lbn;
  }
  else
  {
    v14 = a4;
  }
  v15 = a8;
LABEL_4:
  v16 = (_DWORD)result == 0;
  while ( v16 )
  {
LABEL_6:
    if ( v14 < 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_25:
        ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
      }
      v19 = 265951;
      v20 = (_LIST_ENTRY *)a1;
LABEL_24:
      NtfsStatusTraceAndDebugInternal(v20, 0xC0000183, v19);
      goto LABEL_25;
    }
    v17 = v14 + a3;
    if ( v14 + a3 < a3 )
    {
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_25;
      }
      v19 = 265956;
      v20 = 0LL;
      goto LABEL_24;
    }
    if ( v17 > *(_QWORD *)(a2 + 5368) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000021, 0x40EE8u);
      }
      goto LABEL_43;
    }
    v18 = NtfsCheckForAvailableSpace(a1, a2, v15, v14, 0);
    if ( NtfsStatusDebugFlags
      && v18
      && v18 != 294
      && v18 - 298 > 1
      && v18 < 0xFFFFFFED
      && v18 != -1073741608
      && v18 != -1073741802
      && v18 != -1073741807
      && v18 + 2147483643 > 1
      && v18 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v18, 0x40EECu);
    }
    result = NtfsCheckForAvailableSpace(a1, a2, v15, v14, 0);
    v16 = (_DWORD)result == 0;
    if ( (int)result >= 0 )
    {
      if ( v17 > *(_QWORD *)(a2 + 296) && v14 != a4 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000021, 0x40EFDu);
          result = 3221225505LL;
          goto LABEL_4;
        }
LABEL_43:
        result = 3221225505LL;
        goto LABEL_4;
      }
      Lbn = 0LL;
      SectorCountFromLbn[0] = 0LL;
      if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)(a2 + 1864), a3, &Lbn, SectorCountFromLbn, 0LL, 0LL, 0LL)
        && (Lbn != -1 || SectorCountFromLbn[0] < v14) )
      {
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_43;
        }
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000021, 0x40F06u);
        result = 3221225505LL;
        goto LABEL_4;
      }
      result = NtfsRunIsClearOrSet(a1, a2, a3, v14, 0, 0LL);
      v16 = (_DWORD)result == 0;
      if ( (int)result >= 0 )
      {
        if ( !*(_QWORD *)(a2 + 8144) )
        {
          goto LABEL_16;
        }
        result = NtfsSetTPMap(a1, a3, v14, 1);
        v16 = (_DWORD)result == 0;
        if ( (int)result >= 0 )
        {
          goto LABEL_16;
        }
      }
    }
  }
  if ( v14 != a4 )
  {
    if ( v14 - a4 <= 16 )
    {
      v14 = a4;
    }
    else
    {
      v14 += (v14 - a4) / -2;
    }
    goto LABEL_6;
  }
  if ( (int)result >= 0 )
  {
LABEL_16:
    if ( a6 )
    {
      NtfsAddDelayedAllocation(a1, v15, a7, v14, a3, (LONGLONG)SectorCountFromStartingLbn);
    }
    else
    {
      NtfsAllocateBitmapRun(a1, a2, a3, v14, 0);
    }
    if ( v8 )
    {
      *v8 = v14;
    }
    return 0LL;
  }
  return result;
}

/*
 * XREFs of NtfsCorruptLogCountRecords
 * Callers:
 *     NtfsCorruptLogDeleteRecords
 * Callees:
 *     NtfsCorruptLogSkipRecord
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsCorruptLogCountRecords(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4, int *a5)
{
  unsigned __int64 v6; // r11
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r10
  unsigned __int64 v11; // rcx
  unsigned int v12; // r8d
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  unsigned int v17; // ebx
  unsigned int v18; // r8d
  int v19; // edi
  __int64 v20; // [rsp+50h] [rbp+8h] BYREF

  v20 = 0LL;
  v6 = *(unsigned __int16 *)(a3 + 46);
  v7 = *(_QWORD *)(a3 + 56);
  v8 = (unsigned int)(*(_DWORD *)(a3 + 4) + 5);
  v9 = HIWORD(a4);
  v11 = v6 - HIWORD(a4);
  if ( HIWORD(a4) >= v6 )
  {
    v11 = HIWORD(a4) - v6;
  }
  if ( v11 <= v8 )
  {
    if ( v9 < v6 )
    {
      goto LABEL_5;
    }
  }
  else if ( v9 > v6 )
  {
LABEL_5:
    if ( !NtfsStatusDebugFlags )
    {
      return 3221226021LL;
    }
    v12 = 4395485;
LABEL_7:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, v12);
    return 3221226021LL;
  }
  if ( v9 == v6 && (a4 & 0xFFFFFFFFFFFFLL) < (*(_QWORD *)(a3 + 40) & 0xFFFFFFFFFFFFuLL) )
  {
    goto LABEL_5;
  }
  v14 = HIWORD(v7);
  if ( HIWORD(v7) >= v9 )
  {
    v15 = v14 - v9;
  }
  else
  {
    v15 = v9 - v14;
  }
  if ( v15 <= v8 )
  {
    if ( v14 < v9 )
    {
      goto LABEL_5;
    }
  }
  else if ( v14 > v9 )
  {
    goto LABEL_5;
  }
  if ( v14 == v9 )
  {
    v15 = v7 & 0xFFFFFFFFFFFFLL;
    if ( (v7 & 0xFFFFFFFFFFFFLL) < (a4 & 0xFFFFFFFFFFFFLL) )
    {
      goto LABEL_5;
    }
  }
  v17 = NtfsCorruptLogSkipRecord(v15, a2, (int *)a3, a4, &v20);
  if ( (v17 & 0x80000000) == 0 )
  {
    v19 = 1;
    while ( v20 != v7 )
    {
      v17 = NtfsCorruptLogSkipRecord(v16, a2, (int *)a3, v20, &v20);
      if ( (v17 & 0x80000000) != 0 )
      {
        if ( NtfsStatusDebugFlags
          && v17 < 0xFFFFFFED
          && v17 != -1073741802
          && v17 != -1073741807
          && v17 + 2147483643 > 1
          && v17 != -1073741608 )
        {
          v18 = 4395541;
          goto LABEL_32;
        }
        return v17;
      }
      ++v19;
    }
    *a5 = v19;
    if ( NtfsStatusDebugFlags && v17 != 294 && v17 && v17 - 298 > 1 && v17 != 259 )
    {
      v18 = 4395563;
      goto LABEL_32;
    }
  }
  else
  {
    if ( v17 == -1073739766 )
    {
      if ( !NtfsStatusDebugFlags )
      {
        return 3221226021LL;
      }
      v12 = 4395511;
      goto LABEL_7;
    }
    if ( NtfsStatusDebugFlags
      && v17 < 0xFFFFFFED
      && v17 != -1073741802
      && v17 != -1073741807
      && v17 + 2147483643 > 1
      && v17 != -1073741608 )
    {
      v18 = 4395515;
LABEL_32:
      NtfsStatusTraceAndDebugInternal(0LL, v17, v18);
    }
  }
  return v17;
}

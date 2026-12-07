/*
 * XREFs of NtfsAllocateRestartTableFromIndex
 * Callers:
 *     AnalysisPass
 *     NtfsAddOpenAttributeForScb
 *     OpenAttributeForRestart
 * Callees:
 *     memset
 *     NtfsExtendRestartTable
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTrackRestartTable
 */

_DWORD *__fastcall NtfsAllocateRestartTableFromIndex(_LIST_ENTRY *a1, __int64 a2, unsigned int a3)
{
  unsigned __int16 *v3; // rbx
  __int64 v4; // rbp
  int v7; // eax
  int v8; // r8d
  int v9; // eax
  unsigned __int64 v10; // rcx
  unsigned __int16 v11; // r9
  _DWORD *v12; // rsi
  __int64 v13; // r8
  _DWORD *v14; // r11
  int v15; // r10d
  int v16; // eax
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // ax

  v3 = *(unsigned __int16 **)(a2 + 208);
  v4 = a3;
  if ( (v3[3] & 1) == 0 )
  {
    if ( a3 >= 0x18 )
    {
      v10 = *v3;
      if ( a3 < (unsigned int)v10 * v3[1] + 24 && !(((unsigned __int64)a3 - 24) % v10) )
      {
        goto LABEL_12;
      }
    }
    v8 = *v3 * v3[1] + 24;
    v9 = ((int)v4 - v8) / (unsigned int)*v3 + 1;
    goto LABEL_11;
  }
  if ( !a3 || (v7 = 1, a3 > v3[1]) )
  {
    v7 = 0;
  }
  if ( !v7 )
  {
    v8 = v3[1];
    v9 = v4 - v8;
LABEL_11:
    NtfsExtendRestartTable(a2, v9, v8);
    v3 = *(unsigned __int16 **)(a2 + 208);
  }
LABEL_12:
  v11 = v3[3];
  if ( (v11 & 1) != 0 )
  {
    v12 = (_DWORD *)((char *)v3 + (unsigned int)*v3 * ((_DWORD)v4 - 1) + 24);
  }
  else
  {
    v12 = (_DWORD *)((char *)v3 + v4);
  }
  if ( *v12 != -1 )
  {
    v13 = *((unsigned int *)v3 + 4);
    if ( (v11 & 1) != 0 )
    {
      v12 = (_DWORD *)((char *)v3 + (unsigned int)*v3 * ((_DWORD)v13 - 1) + 24);
    }
    else
    {
      v12 = (_DWORD *)((char *)v3 + v13);
    }
    if ( (_DWORD)v13 == (_DWORD)v4 )
    {
      *((_DWORD *)v3 + 4) = *v12;
    }
    else
    {
      do
      {
        v14 = v12;
        v15 = v13;
        v13 = (unsigned int)*v12;
        if ( (v3[3] & 1) != 0 )
        {
          if ( !(_DWORD)v13 || (v16 = 1, (unsigned int)v13 > v3[1]) )
          {
            v16 = 0;
          }
          if ( !v16 )
          {
LABEL_50:
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 0x16190Cu);
            }
            ExRaiseStatus(STATUS_DISK_CORRUPT_ERROR);
          }
          v12 = (_DWORD *)((char *)v3 + (unsigned int)*v3 * ((_DWORD)v13 - 1) + 24);
        }
        else
        {
          if ( (unsigned int)v13 < 0x18
            || (unsigned int)v13 >= v3[1] * (unsigned int)*v3 + 24
            || (v13 - 24) % (unsigned __int64)*v3 )
          {
            goto LABEL_50;
          }
          v12 = (_DWORD *)((char *)v3 + v13);
        }
      }
      while ( (_DWORD)v13 != (_DWORD)v4 );
      *v14 = *v12;
      if ( *((_DWORD *)v3 + 5) == (_DWORD)v13 )
      {
        *((_DWORD *)v3 + 5) = v15;
      }
    }
    if ( !*((_DWORD *)v3 + 4) )
    {
      *((_DWORD *)v3 + 5) = 0;
    }
    if ( !*v3 || !v3[1] )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x16193Cu);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741774, 0, 0, 1448252LL);
      __debugbreak();
    }
    memset(v12, 0, *v3);
    *v12 = -1;
    if ( v3[2] != v3[5] )
    {
      KeBugCheckEx(0x24u, 0x2450016194AuLL, v3[2], v3[5], 0LL);
    }
    NtfsTrackRestartTable((__int64)a1, a2, 1);
    v17 = v3[2];
    if ( v17 == 0xFFFF || v17 > v3[1] )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x161952u);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741774, 0, 0, 1448274LL);
      __debugbreak();
    }
    v18 = v17 + 1;
    v3[2] = v18;
    v3[5] = v18;
  }
  return v12;
}

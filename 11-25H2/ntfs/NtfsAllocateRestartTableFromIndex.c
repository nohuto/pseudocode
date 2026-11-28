/*
 * XREFs of NtfsAllocateRestartTableFromIndex @ 0x14001DE24
 * Callers:
 *     AnalysisPass @ 0x1400ECA00 (AnalysisPass.c)
 *     NtfsAddOpenAttributeForScb @ 0x1401D7FF0 (NtfsAddOpenAttributeForScb.c)
 *     OpenAttributeForRestart @ 0x14020B3B8 (OpenAttributeForRestart.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsTrackRestartTable @ 0x14001E960 (NtfsTrackRestartTable.c)
 *     NtfsExtendRestartTable @ 0x14001EA68 (NtfsExtendRestartTable.c)
 *     memset @ 0x14005AF40 (memset.c)
 */

_DWORD *__fastcall NtfsAllocateRestartTableFromIndex(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned __int16 *v3; // rbx
  __int64 v4; // rbp
  int v7; // eax
  unsigned int v8; // eax
  unsigned __int64 v9; // rcx
  unsigned __int16 v10; // r9
  _DWORD *v11; // rsi
  __int64 v12; // r8
  _DWORD *v13; // r11
  int v14; // r10d
  int v15; // eax
  __int64 v16; // r8
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // ax

  v3 = *(unsigned __int16 **)(a2 + 208);
  v4 = a3;
  if ( (v3[3] & 1) == 0 )
  {
    if ( a3 >= 0x18 )
    {
      v9 = *v3;
      if ( a3 < (unsigned int)v9 * v3[1] + 24 && !(((unsigned __int64)a3 - 24) % v9) )
        goto LABEL_12;
    }
    v8 = (a3 - (*v3 * v3[1] + 24)) / *v3 + 1;
    goto LABEL_11;
  }
  if ( !a3 || (v7 = 1, a3 > v3[1]) )
    v7 = 0;
  if ( !v7 )
  {
    v8 = a3 - v3[1];
LABEL_11:
    NtfsExtendRestartTable(a2, v8);
    v3 = *(unsigned __int16 **)(a2 + 208);
  }
LABEL_12:
  v10 = v3[3];
  if ( (v10 & 1) != 0 )
    v11 = (_DWORD *)((char *)v3 + (unsigned int)*v3 * ((_DWORD)v4 - 1) + 24);
  else
    v11 = (_DWORD *)((char *)v3 + v4);
  if ( *v11 != -1 )
  {
    v12 = *((unsigned int *)v3 + 4);
    if ( (v10 & 1) != 0 )
      v11 = (_DWORD *)((char *)v3 + (unsigned int)*v3 * ((_DWORD)v12 - 1) + 24);
    else
      v11 = (_DWORD *)((char *)v3 + v12);
    if ( (_DWORD)v12 == (_DWORD)v4 )
    {
      *((_DWORD *)v3 + 4) = *v11;
    }
    else
    {
      do
      {
        v13 = v11;
        v14 = v12;
        v12 = (unsigned int)*v11;
        if ( (v3[3] & 1) != 0 )
        {
          if ( !(_DWORD)v12 || (v15 = 1, (unsigned int)v12 > v3[1]) )
            v15 = 0;
          if ( !v15 )
          {
LABEL_50:
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 0x16190Cu);
            ExRaiseStatus(-1073741774);
          }
          v11 = (_DWORD *)((char *)v3 + (unsigned int)*v3 * ((_DWORD)v12 - 1) + 24);
        }
        else
        {
          if ( (unsigned int)v12 < 0x18
            || (unsigned int)v12 >= v3[1] * (unsigned int)*v3 + 24
            || (v12 - 24) % (unsigned __int64)*v3 )
          {
            goto LABEL_50;
          }
          v11 = (_DWORD *)((char *)v3 + v12);
        }
      }
      while ( (_DWORD)v12 != (_DWORD)v4 );
      *v13 = *v11;
      if ( *((_DWORD *)v3 + 5) == (_DWORD)v12 )
        *((_DWORD *)v3 + 5) = v14;
    }
    if ( !*((_DWORD *)v3 + 4) )
      *((_DWORD *)v3 + 5) = 0;
    if ( !*v3 || !v3[1] )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x16193Cu);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1448252LL);
    }
    memset(v11, 0, *v3);
    *v11 = -1;
    if ( v3[2] != v3[5] )
      KeBugCheckEx(0x24u, 0x2450016194AuLL, v3[2], v3[5], 0LL);
    LOBYTE(v16) = 1;
    NtfsTrackRestartTable(a1, a2, v16);
    v17 = v3[2];
    if ( v17 == 0xFFFF || v17 > v3[1] )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x161952u);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1448274LL);
    }
    v18 = v17 + 1;
    v3[2] = v18;
    v3[5] = v18;
  }
  return v11;
}

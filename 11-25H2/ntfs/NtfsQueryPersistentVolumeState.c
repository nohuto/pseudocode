/*
 * XREFs of NtfsQueryPersistentVolumeState @ 0x140278658
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDD70 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireSharedVcb @ 0x14019F400 (NtfsAcquireSharedVcb.c)
 *     NtfsGetVolumeInformation @ 0x140285320 (NtfsGetVolumeInformation.c)
 */

__int64 __fastcall NtfsQueryPersistentVolumeState(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r14
  unsigned int *v7; // rbx
  __int16 v8; // r15
  __int16 v9; // cx
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v25; // ebx
  unsigned int v26; // r8d
  unsigned int v27; // [rsp+78h] [rbp+10h] BYREF
  __int64 v28; // [rsp+80h] [rbp+18h]

  LOWORD(v27) = 0;
  v4 = a2[23];
  v5 = *(_QWORD *)(*(_QWORD *)(v4 + 48) + 24LL);
  if ( v5 )
    v6 = *(_QWORD *)(v5 + 192);
  else
    v6 = 0LL;
  v28 = v6;
  v7 = (unsigned int *)a2[3];
  if ( *(_DWORD *)(v4 + 16) < 0x10u || *(_DWORD *)(v4 + 8) < 0x10u )
  {
    v25 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x126D1Du);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741789, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v25;
    v26 = 1207582;
    goto LABEL_62;
  }
  if ( v7[2] != 1 )
  {
    v25 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x126D23u);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741637, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v25;
    v26 = 1207588;
LABEL_62:
    NtfsStatusTraceAndDebugInternal(0LL, v25, v26);
    return v25;
  }
  NtfsAcquireSharedVcb(a1, v6, 1);
  if ( (*(_DWORD *)(v6 + 4) & 1) != 0 )
  {
    if ( (v7[1] & 0x1D7F) != 0 )
    {
      v8 = *((_WORD *)v7 + 2);
      *(_OWORD *)v7 = 0LL;
      NtfsGetVolumeInformation(a1, v6, 0LL, &v27);
      v9 = v27;
      if ( (v8 & 1) != 0 )
      {
        v10 = *v7;
        if ( (v27 & 0x80u) == 0 )
          v11 = v10 & 0xFFFFFFFE;
        else
          v11 = v10 | 1;
        *v7 = v11;
      }
      if ( (v8 & 2) != 0 )
      {
        v12 = *v7;
        if ( (v9 & 0x800) != 0 )
          v13 = v12 | 2;
        else
          v13 = v12 & 0xFFFFFFFD;
        *v7 = v13;
      }
      if ( (v8 & 0x10) != 0 )
      {
        v14 = *v7;
        if ( (v9 & 0x2000) != 0 )
          v15 = v14 | 0x10;
        else
          v15 = v14 & 0xFFFFFFEF;
        *v7 = v15;
      }
      if ( (v8 & 0x100) != 0 )
      {
        v16 = *v7;
        if ( (v9 & 0x400) != 0 )
          v17 = v16 | 0x100;
        else
          v17 = v16 & 0xFFFFFEFF;
        *v7 = v17;
      }
      if ( (v8 & 0x400) != 0 )
      {
        v18 = *v7;
        if ( (v9 & 0x4000) != 0 )
          v19 = v18 | 0x400;
        else
          v19 = v18 & 0xFFFFFBFF;
        *v7 = v19;
      }
      if ( (v8 & 0x800) != 0 )
      {
        v20 = *v7;
        if ( v9 >= 0 )
          v21 = v20 & 0xFFFFF7FF;
        else
          v21 = v20 | 0x800;
        *v7 = v21;
      }
      if ( (v8 & 0x1000) != 0 )
      {
        v22 = *v7;
        if ( (v9 & 1) != 0 )
          v23 = v22 | 0x1000;
        else
          v23 = v22 & 0xFFFFEFFF;
        *v7 = v23;
      }
      a2[7] = 16LL;
      v27 = 0;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x126D3Fu);
      v27 = -1073741811;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x126D32u);
    v27 = -1073741202;
  }
  NtfsReleaseVcb(a1, v6);
  if ( NtfsStatusDebugFlags && v27 )
    NtfsStatusTraceAndDebugInternal(a1, v27, 0x126DB2u);
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, v27, a2 != 0LL, (v27 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags )
  {
    if ( v27 )
      NtfsStatusTraceAndDebugInternal(0LL, v27, 0x126DB4u);
  }
  return v27;
}

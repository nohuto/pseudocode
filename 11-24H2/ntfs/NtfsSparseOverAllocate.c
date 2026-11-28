/*
 * XREFs of NtfsSparseOverAllocate @ 0x14029D7AC
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     McTemplateU0ppwwiwd_EtwWriteTransfer @ 0x14004A928 (McTemplateU0ppwwiwd_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsSparseOverAllocate(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // r13
  __int64 v9; // r10
  int v10; // eax
  int v11; // eax
  unsigned int v12; // r8d
  int v13; // r14d
  unsigned int v14; // ebx
  unsigned int v15; // r8d
  int v16; // r15d
  int v18; // ebx
  unsigned __int16 *v19; // r9
  __int64 v20; // rax
  unsigned __int16 v21; // dx
  int v22; // ecx
  signed int v23; // eax
  _DWORD *v24; // r8
  int v25; // eax
  unsigned int v26; // [rsp+48h] [rbp-60h]
  signed int v27; // [rsp+64h] [rbp-44h]

  v4 = a2[23];
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v5 + 32);
    v8 = *(_QWORD *)(v6 + 192);
    v9 = *(_QWORD *)(v6 + 184);
    v10 = *(_DWORD *)(v8 + 4);
    if ( (v10 & 1) == 0 && (!v7 || *(_BYTE *)(v7 + 88) != 4 || (v10 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v7 )
      v11 = *(unsigned __int8 *)(v7 + 88);
    else
      v11 = 5;
  }
  else
  {
    v8 = 0LL;
    v7 = 0LL;
    v9 = 0LL;
    v11 = 1;
  }
  if ( v11 == 2 )
  {
    v13 = *(_DWORD *)(v4 + 16);
    if ( (unsigned int)(v13 - 1) <= 2 )
    {
      v14 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12A87Eu);
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741789, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v14;
      v15 = 1222783;
LABEL_25:
      NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
      return v14;
    }
    v16 = *(_DWORD *)(v4 + 8);
    if ( (unsigned int)(v16 - 1) <= 2 )
    {
      v14 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12A88Bu);
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741789, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v14;
      v15 = 1222796;
      goto LABEL_25;
    }
    if ( v13 )
    {
      if ( !v7 || (*(_BYTE *)(v7 + 104) & 2) == 0 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        {
          if ( v7 )
            v18 = *(unsigned __int16 *)(v7 + 104);
          else
            v18 = 0;
          v19 = (unsigned __int16 *)(v7 + 16);
          if ( !v7 )
            v19 = 0LL;
          v20 = *(_QWORD *)(v8 + 248);
          v21 = *(_WORD *)(v20 + 6);
          if ( v21 > 0x40u || (v21 & 1) != 0 )
            v21 = 0;
          v26 = *v19 >> 1;
          McTemplateU0ppwwiwd_EtwWriteTransfer(
            v26,
            v21 >> 1,
            KeGetCurrentThread(),
            v8,
            *(unsigned __int16 *)(v8 + 7872) >> 1,
            *(_QWORD *)(v8 + 7880),
            v21 >> 1,
            v20 + 32,
            *(_QWORD *)(v9 + 8),
            v26,
            *((_QWORD *)v19 + 1),
            v18,
            0);
        }
        v14 = -1073741790;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12A8AEu);
        NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741790, a2 != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
          return v14;
        v15 = 1222831;
        goto LABEL_25;
      }
    }
    else if ( !v16 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12A896u);
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v12 = 1222807;
      goto LABEL_33;
    }
    if ( v13 )
      NtfsAcquireExclusiveScbEx(a1, v6, 0);
    else
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v6 + 184), v6, 0);
    v22 = *(_DWORD *)(v6 + 512);
    if ( (v22 & 0x10000) != 0 )
      v23 = -1073741202;
    else
      v23 = (v22 & 0x1000000) != 0 ? 0xC0000008 : 0;
    v27 = v23;
    if ( v23 >= 0 )
    {
      if ( (v22 & 0x4000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x12A8CDu);
        v27 = -1073741431;
      }
      else if ( (v22 & 0x40) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x12A8D3u);
        v27 = -1073741533;
      }
      else if ( *(__int16 *)(v6 + 460) < 0 )
      {
        v24 = (_DWORD *)a2[3];
        if ( v13 )
        {
          v25 = 0x400000;
          if ( (-*(_DWORD *)(v6 + 452) & (unsigned int)(*(_DWORD *)(v6 + 452) + *v24 - 1)) < 0x400000 )
            v25 = -*(_DWORD *)(v6 + 452) & (*(_DWORD *)(v6 + 452) + *v24 - 1);
          *(_DWORD *)(v6 + 456) = v25;
        }
        if ( v16 )
        {
          *v24 = *(_DWORD *)(v6 + 456);
          a2[7] = 4LL;
        }
        else
        {
          a2[7] = 0LL;
        }
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x12A8DDu);
        v27 = -1073741811;
      }
    }
    else if ( NtfsStatusDebugFlags && (unsigned int)(v23 + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v23, 0x12A8C7u);
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 184), 0);
    v14 = v27;
    if ( NtfsStatusDebugFlags
      && v27
      && v27 != 294
      && (unsigned int)(v27 - 298) > 1
      && (unsigned int)(v27 + 2147483643) > 1
      && v27 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v27, 0x12A907u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, v27, a2 != 0LL, v27 >= 0);
    return v14;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12A871u);
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
  if ( !NtfsStatusDebugFlags )
    return 3221225485LL;
  v12 = 1222770;
LABEL_33:
  NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v12);
  return 3221225485LL;
}

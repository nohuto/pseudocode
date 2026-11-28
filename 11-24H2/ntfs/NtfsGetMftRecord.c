/*
 * XREFs of NtfsGetMftRecord @ 0x1401CE060
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x14004DC1C (NtfsUserDataAccessExceptionFilter.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsMapStream @ 0x1401CE920 (NtfsMapStream.c)
 */

__int64 __fastcall NtfsGetMftRecord(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx
  int v4; // r15d
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // r13
  int v10; // edx
  unsigned int *v11; // r14
  unsigned int v12; // edx
  __int64 v13; // rdi
  int i; // eax
  unsigned int v15; // eax
  void *v16; // rcx
  int v17; // r9d
  unsigned int v18; // r12d
  unsigned int v19; // r14d
  PVOID v20; // rdx
  int v21; // ebx
  LARGE_INTEGER v22; // rdx
  __int64 v23; // r14
  ULONG v24; // edi
  __int64 v25; // r8
  LARGE_INTEGER v26; // rdx
  __int64 v27; // rdi
  unsigned int v28; // edi
  PVOID Bcb; // [rsp+48h] [rbp-D0h] BYREF
  PVOID v31; // [rsp+50h] [rbp-C8h] BYREF
  PVOID Src; // [rsp+58h] [rbp-C0h] BYREF
  _QWORD *v33; // [rsp+60h] [rbp-B8h]
  unsigned int v34; // [rsp+68h] [rbp-B0h]
  unsigned int v35; // [rsp+6Ch] [rbp-ACh]
  unsigned int v36; // [rsp+70h] [rbp-A8h]
  int v37; // [rsp+74h] [rbp-A4h]
  unsigned int Size; // [rsp+78h] [rbp-A0h]
  unsigned int Size_4; // [rsp+7Ch] [rbp-9Ch]
  __int64 v40; // [rsp+80h] [rbp-98h]
  int v41; // [rsp+88h] [rbp-90h]
  int v42; // [rsp+8Ch] [rbp-8Ch]
  int v43; // [rsp+90h] [rbp-88h]
  PVOID Buffer[2]; // [rsp+98h] [rbp-80h] BYREF
  __int64 QuadPart; // [rsp+A8h] [rbp-70h]
  _RTL_BITMAP BitMapHeader; // [rsp+B0h] [rbp-68h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+C0h] [rbp-58h] BYREF
  LARGE_INTEGER v48; // [rsp+C8h] [rbp-50h] BYREF
  _QWORD *v49; // [rsp+D0h] [rbp-48h]
  int v51; // [rsp+130h] [rbp+18h]
  int v52; // [rsp+130h] [rbp+18h]
  unsigned int v53; // [rsp+138h] [rbp+20h]

  v2 = a2;
  v49 = a2;
  v4 = 0;
  Src = 0LL;
  v31 = 0LL;
  Bcb = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  Buffer[0] = 0LL;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x1224D5u);
  v5 = v2[23];
  v6 = *(_QWORD *)(v5 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  if ( !v7 )
    goto LABEL_60;
  v8 = *(_QWORD *)(v6 + 32);
  v9 = *(_QWORD *)(v7 + 192);
  QuadPart = v9;
  v40 = v9;
  v10 = *(_DWORD *)(v9 + 4);
  if ( (v10 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v10 & 2) == 0) )
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
  if ( v8 && _bittest16((const signed __int16 *)(v8 + 104), 9u) )
  {
    v11 = (unsigned int *)v2[3];
    v33 = v11;
    v12 = *(_DWORD *)(v5 + 8);
    Buffer[1] = v11;
    if ( *(_DWORD *)(v5 + 16) < 8u || v12 < 0x10 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x1224F7u);
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)v2, -1073741789, v2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x1224F8u);
      return 3221225507LL;
    }
    else
    {
      Size_4 = v12 - 12;
      v13 = *v11;
      v51 = *v11;
      *(_DWORD *)(a1 + 12) |= 1u;
      for ( i = *(_DWORD *)(a1 + 288); i; i = *(_DWORD *)(a1 + 288) )
      {
        v15 = i - 1;
        *(_DWORD *)(a1 + 288) = v15;
        v16 = *(void **)(a1 + 16 * (v15 + 19LL));
        if ( v16 )
        {
          CcUnpinData(v16);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v9 + 2160), 1u) )
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901753LL);
      if ( (*(_DWORD *)(v9 + 4) & 1) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x122516u);
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 1189142LL);
      }
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 48) + 184LL), *(_QWORD *)(v9 + 48), 0);
      if ( v13 >= *(_QWORD *)(*(_QWORD *)(v9 + 48) + 40LL) / (__int64)*(unsigned int *)(v9 + 360) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122524u);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 1189156LL);
      }
      v11[2] = *(_DWORD *)(v9 + 360);
      v18 = *(_DWORD *)(v9 + 360);
      v36 = v18;
      if ( Size_4 < v18 )
        LODWORD(v13) = v51;
      v19 = v18;
      if ( Size_4 < v18 )
        v19 = Size_4;
      Size = v19;
      v34 = v19;
      v53 = Size_4 < v18 ? 0x80000005 : 0;
      v35 = v53;
      if ( (_DWORD)v13 )
      {
        v20 = Bcb;
        while ( (_DWORD)v13 )
        {
          v21 = v13 & 0x7FFF;
          v37 = v21;
          v52 = v13 - v21;
          v43 = v13 - v21;
          v22.QuadPart = ((unsigned int)v13 >> 3) & 0x1FFFF000;
          QuadPart = v22.QuadPart;
          v23 = *(_QWORD *)(v9 + 208);
          v24 = *(_DWORD *)(v23 + 40) - v22.LowPart;
          if ( v24 > 0x1000 )
            v24 = 4096;
          FileOffset = v22;
          if ( v22.QuadPart + v24 > *(_QWORD *)(v23 + 24) )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              328988,
              v17,
              (_DWORD *)(*(_QWORD *)(v23 + 184) + 8LL),
              *(_QWORD *)(v23 + 184),
              0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x620005051CLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x5051Cu);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v23 + 184) + 8, *(_QWORD *)(v23 + 184), 328988LL);
          }
          if ( !CcMapData(*(PFILE_OBJECT *)(v23 + 280), &FileOffset, v24, 1u, &Bcb, Buffer) )
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329015LL);
          RtlInitializeBitMap(&BitMapHeader, (PULONG)Buffer[0], 8 * v24);
          while ( v21 >= 0 )
          {
            if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer, (unsigned int)v21) )
            {
              v42 = 0;
              v25 = *(unsigned int *)(v9 + 360);
              v26.QuadPart = (__int64)(v21 + v52) << *(_DWORD *)(v9 + 492);
              v48 = v26;
              v27 = *(_QWORD *)(v9 + 48);
              if ( v26.QuadPart < 0 || v26.QuadPart + v25 > *(_QWORD *)(v27 + 24) )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  a1,
                  2,
                  328988,
                  v17,
                  (_DWORD *)(*(_QWORD *)(v27 + 184) + 8LL),
                  *(_QWORD *)(v27 + 184),
                  0);
                NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x620005051CLL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x5051Cu);
                NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v27 + 184) + 8, *(_QWORD *)(v27 + 184), 328988LL);
              }
              if ( !CcMapData(*(PFILE_OBJECT *)(v27 + 280), &v48, v25, 1u, &v31, &Src) )
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329015LL);
              v19 = Size;
              v28 = v53;
              memmove((char *)v33 + 12, Src, Size);
              *v33 = v21 + v52;
              v20 = Bcb;
              goto LABEL_39;
            }
            v37 = --v21;
          }
          v20 = Bcb;
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            v20 = 0LL;
            Bcb = 0LL;
          }
          LODWORD(v13) = v52 - 1;
          v19 = Size;
        }
        v28 = v53;
LABEL_39:
        v2 = a2;
      }
      else
      {
        v41 = 0;
        NtfsMapStream(a1, *(_QWORD *)(v9 + 48), 0LL, *(unsigned int *)(v9 + 360), &v31, &Src);
        v28 = v53;
        memmove((char *)v33 + 12, Src, v19);
        *v33 = 0LL;
        v20 = Bcb;
      }
      v2[7] = v19 + 12;
      if ( v20 )
      {
        CcUnpinData(v20);
        Bcb = 0LL;
      }
      if ( v31 )
      {
        CcUnpinData(v31);
        v31 = 0LL;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v9 + 48) + 184LL), 0);
      NtfsReleaseVcb(a1, v9);
      LOBYTE(v4) = Size_4 >= v18;
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)v2, v28, v49 != 0LL, v4);
      return v28;
    }
  }
  else
  {
LABEL_60:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x1224E2u);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)v2, -1073741790, v2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x1224E3u);
    return 3221225506LL;
  }
}

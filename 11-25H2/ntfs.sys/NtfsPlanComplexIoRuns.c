/*
 * XREFs of NtfsPlanComplexIoRuns
 * Callers:
 *     NtfsPrepareBuffers
 * Callees:
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCreateMdlAndBuffer
 *     NtfsDeleteMdlAndBuffer
 *     NtfsLookupAllocation
 *     NtfsRaiseStatusInternal
 *     NtfsSetupSubrequest
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsPlanComplexIoRuns(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        unsigned int *a7,
        __int64 a8)
{
  __int64 v10; // rax
  char v12; // r10
  __int64 v13; // r15
  __int64 v14; // r8
  unsigned int v15; // ebp
  __int64 v16; // rdx
  unsigned int v17; // r12d
  unsigned int v18; // r9d
  int v19; // edi
  __int64 v20; // r15
  unsigned int v21; // ecx
  ULONG *v22; // rbx
  __int64 v23; // rcx
  unsigned int v24; // edi
  LONGLONG v25; // rbx
  char v26; // r8
  __int64 v27; // rdx
  __int64 v28; // r10
  unsigned int v29; // ebx
  unsigned __int64 v30; // rdx
  _DWORD *v31; // r9
  unsigned int v32; // r8d
  LONGLONG v33; // rdx
  int v34; // r8d
  int v35; // ecx
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rcx
  unsigned int v39; // eax
  _MDL *v40; // r9
  unsigned int v41; // edx
  int Next; // eax
  int v44; // ecx
  unsigned int v45; // eax
  _OWORD *PoolWithTag; // rcx
  _OWORD *v47; // rax
  LONGLONG v48; // r9
  char v49; // cl
  __int64 v50; // [rsp+28h] [rbp-A0h]
  __int64 v51; // [rsp+30h] [rbp-98h]
  __int64 v52; // [rsp+38h] [rbp-90h]
  __int64 v53; // [rsp+40h] [rbp-88h]
  char v54; // [rsp+50h] [rbp-78h]
  __int16 v55; // [rsp+52h] [rbp-76h]
  unsigned int v56; // [rsp+54h] [rbp-74h]
  int v57; // [rsp+58h] [rbp-70h]
  __int64 v58; // [rsp+60h] [rbp-68h]
  _MDL *v59; // [rsp+68h] [rbp-60h] BYREF
  int v60; // [rsp+70h] [rbp-58h]
  unsigned __int64 v61; // [rsp+78h] [rbp-50h] BYREF
  LONGLONG v62; // [rsp+80h] [rbp-48h] BYREF
  __int64 v63; // [rsp+88h] [rbp-40h]
  char v64; // [rsp+D0h] [rbp+8h]
  bool v66; // [rsp+E0h] [rbp+18h]

  v62 = 0LL;
  v61 = 0LL;
  v10 = *(_QWORD *)(a3 + 184);
  v60 = 0;
  v12 = 0;
  v63 = 0LL;
  v13 = a4;
  v64 = 0;
  v14 = *(_QWORD *)(v10 + 96);
  v15 = 0;
  v58 = v14;
  v16 = *(unsigned __int8 *)(a1 + 28);
  v55 = (unsigned __int8)*(_WORD *)(a3 + 460);
  v66 = (_BYTE)v16 == 4 && (*(_WORD *)(a3 + 460) & 0x80FF) == 0x8000;
  v17 = *(_DWORD *)(a3 + 452);
  if ( !(unsigned __int8)*(_WORD *)(a3 + 460) )
  {
    v44 = *(_DWORD *)(a8 + 68);
    v59 = (_MDL *)(a8 + 68);
    v45 = *(_DWORD *)(a8 + 76) - v44;
    v57 = v44;
    v56 = 0;
    if ( a5 <= v45 )
    {
      v45 = a5;
    }
    a5 = v45;
    v24 = v45;
    goto LABEL_13;
  }
  v18 = a4 & (v17 - 1);
  v19 = *(_DWORD *)(a3 + 452);
  v20 = v13 - v18;
  v56 = v18;
  if ( (-v17 & (v17 + v18 + a5 - 1)) <= v17 )
  {
    v19 = -v17 & (v17 + v18 + a5 - 1);
  }
  if ( (_BYTE)v16 != 4 )
  {
    v21 = *(_DWORD *)(a8 + 40);
    v59 = 0LL;
    v22 = (ULONG *)(a8 + 40);
    if ( v17 <= v21 )
    {
      if ( *(_QWORD *)(a8 + 32) )
      {
LABEL_11:
        *(_DWORD *)(a8 + 76) = v17;
        goto LABEL_12;
      }
      v22 = (ULONG *)(a8 + 40);
    }
    if ( *(_QWORD *)(a8 + 48) )
    {
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 40LL) = v21;
      NtfsDeleteMdlAndBuffer(*(_QWORD *)(a3 + 192), *(_QWORD *)(a2 + 8), *(void **)(a8 + 32));
      *(_QWORD *)(a2 + 8) = *(_QWORD *)(a8 + 48);
      *(_QWORD *)(a2 + 112) = *(_QWORD *)(a8 + 56);
      *(_QWORD *)(a8 + 48) = 0LL;
      *(_QWORD *)(a8 + 32) = 0LL;
    }
    *v22 = v17;
    NtfsCreateMdlAndBuffer(
      a1,
      v16,
      2 - ((*(_DWORD *)(a3 + 512) & 8) != 0),
      NonPagedPoolNxCacheAligned,
      v22,
      &v59,
      (_QWORD *)(a8 + 32));
    v12 = 0;
    v14 = v58;
    *(_QWORD *)(a8 + 48) = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(a8 + 56) = *(_QWORD *)(a2 + 112);
    *(_QWORD *)(a2 + 8) = v59;
    *(_QWORD *)(a2 + 112) = *(_QWORD *)(a8 + 32);
    goto LABEL_11;
  }
LABEL_12:
  v23 = *(unsigned int *)(a8 + 68);
  v13 = v23 + v20;
  v59 = (_MDL *)(a8 + 68);
  v24 = v19 - v23;
  v57 = v23;
LABEL_13:
  *(_DWORD *)(*(_QWORD *)(a8 + 80) + 4LL) = 0;
  while ( v24 )
  {
    if ( v12 )
    {
      return v15;
    }
    v25 = v13 >> *(_BYTE *)(v14 + 488);
    v26 = NtfsLookupAllocation(a1, a3, v25, &v62, &v61);
    v54 = v26;
    if ( (*(_DWORD *)(a3 + 200) & 0x6000000) != 0
      && (v48 = *(_QWORD *)(a3 + 632), v25 << *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL) < v48) )
    {
      v27 = v61;
      v28 = v58;
      if ( (__int64)((v61 + v25) << *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL)) > v48 )
      {
        v49 = *(_BYTE *)(v58 + 488);
        if ( ((v48 + *(unsigned int *)(v58 + 480)) >> v49) - v25 < v61 )
        {
          v27 = ((v48 + *(unsigned int *)(v58 + 480)) >> v49) - v25;
          v61 = v27;
        }
      }
    }
    else
    {
      v27 = v61;
      v28 = v58;
    }
    v29 = v24;
    v30 = v27 << *(_BYTE *)(v28 + 488);
    if ( v30 < v24 )
    {
      v29 = v30;
    }
    if ( v26 )
    {
      v31 = a7;
      v32 = *a7;
      if ( *a7 >= 7 )
      {
        if ( v32 > 7
          && (v13 & -v17) != (-v17 & (*(unsigned int *)(*(_QWORD *)(a8 + 80) + 16LL * (v32 - 1) + 4) + v63 - 1)) )
        {
          return v15;
        }
        if ( v29 + ((v17 - 1) & (unsigned int)v13) >= v17 )
        {
          v64 = 1;
          v29 -= (v17 - 1) & (v13 + v29);
        }
      }
      if ( v32 == 8 && *(_DWORD *)(a8 + 88) == 8 )
      {
        PoolWithTag = ExAllocatePoolWithTag(
                        NonPagedPoolNx,
                        16LL * (((v17 + *(_DWORD *)(v28 + 480)) >> *(_DWORD *)(v28 + 488)) + 7),
                        'DFtN');
        if ( !PoolWithTag )
        {
          return v15;
        }
        v47 = *(_OWORD **)(a8 + 80);
        v31 = a7;
        v28 = v58;
        *PoolWithTag = *v47;
        PoolWithTag[1] = v47[1];
        PoolWithTag[2] = v47[2];
        PoolWithTag[3] = v47[3];
        PoolWithTag[4] = v47[4];
        PoolWithTag[5] = v47[5];
        PoolWithTag[6] = v47[6];
        PoolWithTag[7] = v47[7];
        *(_QWORD *)(a8 + 80) = PoolWithTag;
        *(_DWORD *)(a8 + 88) = ((v17 + *(_DWORD *)(v58 + 480)) >> *(_DWORD *)(v58 + 488)) + 7;
      }
      v33 = v62 << *(_BYTE *)(v28 + 488);
      if ( !v33 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          0x72000C146FLL,
          (__int64)v31,
          (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
          *(_QWORD *)(a3 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x72000C146FLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xC146Fu);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 184) + 8, *(_QWORD *)(a3 + 184), 791663LL);
        __debugbreak();
      }
      if ( v24 == v29 || v64 )
      {
        v34 = 256;
      }
      else
      {
        v34 = v60;
      }
      LODWORD(v53) = a6;
      v35 = v34 | 0x200;
      if ( !*v31 )
      {
        v35 = v34;
      }
      LODWORD(v52) = v35;
      LODWORD(v51) = v29;
      LODWORD(v50) = v57;
      v60 = v35;
      *(_QWORD *)(*(_QWORD *)(a8 + 80) + 16LL * *a7 + 8) = NtfsSetupSubrequest(
                                                             a1,
                                                             (_IRP *)a2,
                                                             a3,
                                                             v13,
                                                             v33,
                                                             v50,
                                                             v51,
                                                             v52,
                                                             v53);
      v36 = *(_QWORD *)(a8 + 80);
      if ( !*(_QWORD *)(v36 + 16LL * *a7 + 8) )
      {
        return v15;
      }
      *(_DWORD *)(v36 + 16LL * *a7) = v57;
      v37 = *(_QWORD *)(a8 + 80);
      v38 = 2LL * *a7;
      v63 = v13;
      *(_DWORD *)(v37 + 8 * v38 + 4) = v29;
      v39 = *a7 + 1;
      if ( v39 < *(_DWORD *)(a8 + 88) )
      {
        *(_DWORD *)(*(_QWORD *)(a8 + 80) + 16LL * v39 + 4) = 0;
      }
      ++*a7;
      v26 = v54;
      v57 += v29;
    }
    v40 = v59;
    v24 -= v29;
    v41 = v29;
    v13 += v29;
    if ( v55 )
    {
      if ( ((v17 - 1) & (unsigned int)v13) != 0 )
      {
        v29 = 0;
      }
      else
      {
        v29 += LODWORD(v59->Next) - v56;
        v56 = 0;
      }
    }
    Next = (int)v59->Next;
    *(_DWORD *)(a8 + 72) = v59->Next;
    if ( !v66 || v26 )
    {
      LODWORD(v40->Next) = v41 + Next;
    }
    if ( v29 > a5 - v15 )
    {
      v15 = a5;
    }
    else
    {
      v15 += v29;
    }
    if ( (**(_DWORD **)(a1 + 200) & 0x4000) != 0 )
    {
      if ( v24 )
      {
        return v15;
      }
      break;
    }
    v14 = v58;
    v12 = v64;
  }
  *(_QWORD *)(a8 + 72) = 0LL;
  *(_DWORD *)(a8 + 68) = 0;
  return v15;
}

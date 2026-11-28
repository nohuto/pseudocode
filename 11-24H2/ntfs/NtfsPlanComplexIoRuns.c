/*
 * XREFs of NtfsPlanComplexIoRuns @ 0x140016490
 * Callers:
 *     NtfsPrepareBuffers @ 0x1401F37F0 (NtfsPrepareBuffers.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetupSubrequest @ 0x140016AF0 (NtfsSetupSubrequest.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsDeleteMdlAndBuffer @ 0x14001B500 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupAllocation @ 0x140139430 (NtfsLookupAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateMdlAndBuffer @ 0x1402463B4 (NtfsCreateMdlAndBuffer.c)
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
  unsigned int *v22; // rbx
  __int64 v23; // rcx
  unsigned int v24; // edi
  __int64 v25; // rbx
  char v26; // r8
  __int64 v27; // rdx
  __int64 v28; // r10
  unsigned int v29; // ebx
  unsigned __int64 v30; // rdx
  _DWORD *v31; // r9
  unsigned int v32; // r8d
  __int64 v33; // rdx
  int v34; // r8d
  int v35; // ecx
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rcx
  unsigned int v39; // eax
  _DWORD *v40; // r9
  unsigned int v41; // edx
  int v42; // eax
  int v44; // ecx
  unsigned int v45; // eax
  _OWORD *PoolWithTag; // rcx
  _OWORD *v47; // rax
  __int64 v48; // r9
  char v49; // cl
  char v50; // [rsp+50h] [rbp-78h]
  __int16 v51; // [rsp+52h] [rbp-76h]
  unsigned int v52; // [rsp+54h] [rbp-74h]
  int v53; // [rsp+58h] [rbp-70h]
  __int64 v54; // [rsp+60h] [rbp-68h]
  _DWORD *v55; // [rsp+68h] [rbp-60h] BYREF
  int v56; // [rsp+70h] [rbp-58h]
  unsigned __int64 v57; // [rsp+78h] [rbp-50h] BYREF
  __int64 v58; // [rsp+80h] [rbp-48h] BYREF
  __int64 v59; // [rsp+88h] [rbp-40h]
  char v60; // [rsp+D0h] [rbp+8h]
  bool v62; // [rsp+E0h] [rbp+18h]

  v58 = 0LL;
  v57 = 0LL;
  v10 = *(_QWORD *)(a3 + 184);
  v56 = 0;
  v12 = 0;
  v59 = 0LL;
  v13 = a4;
  v60 = 0;
  v14 = *(_QWORD *)(v10 + 96);
  v15 = 0;
  v54 = v14;
  v16 = *(unsigned __int8 *)(a1 + 28);
  v51 = (unsigned __int8)*(_WORD *)(a3 + 460);
  v62 = (_BYTE)v16 == 4 && (*(_WORD *)(a3 + 460) & 0x80FF) == 0x8000;
  v17 = *(_DWORD *)(a3 + 452);
  if ( !(unsigned __int8)*(_WORD *)(a3 + 460) )
  {
    v44 = *(_DWORD *)(a8 + 68);
    v55 = (_DWORD *)(a8 + 68);
    v45 = *(_DWORD *)(a8 + 76) - v44;
    v53 = v44;
    v52 = 0;
    if ( a5 <= v45 )
      v45 = a5;
    a5 = v45;
    v24 = v45;
    goto LABEL_13;
  }
  v18 = a4 & (v17 - 1);
  v19 = *(_DWORD *)(a3 + 452);
  v20 = v13 - v18;
  v52 = v18;
  if ( (-v17 & (v17 + v18 + a5 - 1)) <= v17 )
    v19 = -v17 & (v17 + v18 + a5 - 1);
  if ( (_BYTE)v16 != 4 )
  {
    v21 = *(_DWORD *)(a8 + 40);
    v55 = 0LL;
    v22 = (unsigned int *)(a8 + 40);
    if ( v17 <= v21 )
    {
      if ( *(_QWORD *)(a8 + 32) )
      {
LABEL_11:
        *(_DWORD *)(a8 + 76) = v17;
        goto LABEL_12;
      }
      v22 = (unsigned int *)(a8 + 40);
    }
    if ( *(_QWORD *)(a8 + 48) )
    {
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 40LL) = v21;
      NtfsDeleteMdlAndBuffer(*(_QWORD *)(a3 + 192), *(_QWORD *)(a2 + 8), *(_QWORD *)(a8 + 32));
      *(_QWORD *)(a2 + 8) = *(_QWORD *)(a8 + 48);
      *(_QWORD *)(a2 + 112) = *(_QWORD *)(a8 + 56);
      *(_QWORD *)(a8 + 48) = 0LL;
      *(_QWORD *)(a8 + 32) = 0LL;
    }
    *v22 = v17;
    LOWORD(v14) = 2 - ((*(_DWORD *)(a3 + 512) & 8) != 0);
    NtfsCreateMdlAndBuffer(a1, v16, v14, 516LL, v22, &v55, a8 + 32);
    v12 = 0;
    v14 = v54;
    *(_QWORD *)(a8 + 48) = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(a8 + 56) = *(_QWORD *)(a2 + 112);
    *(_QWORD *)(a2 + 8) = v55;
    *(_QWORD *)(a2 + 112) = *(_QWORD *)(a8 + 32);
    goto LABEL_11;
  }
LABEL_12:
  v23 = *(unsigned int *)(a8 + 68);
  v13 = v23 + v20;
  v55 = (_DWORD *)(a8 + 68);
  v24 = v19 - v23;
  v53 = v23;
LABEL_13:
  *(_DWORD *)(*(_QWORD *)(a8 + 80) + 4LL) = 0;
  while ( v24 )
  {
    if ( v12 )
      return v15;
    v25 = v13 >> *(_BYTE *)(v14 + 488);
    v26 = NtfsLookupAllocation(a1, a3, v25, &v58, &v57);
    v50 = v26;
    if ( (*(_DWORD *)(a3 + 200) & 0x6000000) != 0
      && (v48 = *(_QWORD *)(a3 + 632), v25 << *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL) < v48) )
    {
      v27 = v57;
      v28 = v54;
      if ( (__int64)((v57 + v25) << *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL)) > v48 )
      {
        v49 = *(_BYTE *)(v54 + 488);
        if ( ((v48 + *(unsigned int *)(v54 + 480)) >> v49) - v25 < v57 )
        {
          v27 = ((v48 + *(unsigned int *)(v54 + 480)) >> v49) - v25;
          v57 = v27;
        }
      }
    }
    else
    {
      v27 = v57;
      v28 = v54;
    }
    v29 = v24;
    v30 = v27 << *(_BYTE *)(v28 + 488);
    if ( v30 < v24 )
      v29 = v30;
    if ( v26 )
    {
      v31 = a7;
      v32 = *a7;
      if ( *a7 >= 7 )
      {
        if ( v32 > 7
          && (v13 & -v17) != (-v17 & (*(unsigned int *)(*(_QWORD *)(a8 + 80) + 16LL * (v32 - 1) + 4) + v59 - 1)) )
        {
          return v15;
        }
        if ( v29 + ((v17 - 1) & (unsigned int)v13) >= v17 )
        {
          v60 = 1;
          v29 -= (v17 - 1) & (v13 + v29);
        }
      }
      if ( v32 == 8 && *(_DWORD *)(a8 + 88) == 8 )
      {
        PoolWithTag = ExAllocatePoolWithTag(
                        (POOL_TYPE)512,
                        16LL * (((v17 + *(_DWORD *)(v28 + 480)) >> *(_DWORD *)(v28 + 488)) + 7),
                        0x4446744Eu);
        if ( !PoolWithTag )
          return v15;
        v47 = *(_OWORD **)(a8 + 80);
        v31 = a7;
        v28 = v54;
        *PoolWithTag = *v47;
        PoolWithTag[1] = v47[1];
        PoolWithTag[2] = v47[2];
        PoolWithTag[3] = v47[3];
        PoolWithTag[4] = v47[4];
        PoolWithTag[5] = v47[5];
        PoolWithTag[6] = v47[6];
        PoolWithTag[7] = v47[7];
        *(_QWORD *)(a8 + 80) = PoolWithTag;
        *(_DWORD *)(a8 + 88) = ((v17 + *(_DWORD *)(v54 + 480)) >> *(_DWORD *)(v54 + 488)) + 7;
      }
      v33 = v58 << *(_BYTE *)(v28 + 488);
      if ( !v33 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          791663,
          (_DWORD)v31,
          *(_QWORD *)(a3 + 184) + 8LL,
          *(_QWORD *)(a3 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x72000C146FLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC146Fu);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 184) + 8, *(_QWORD *)(a3 + 184), 791663LL);
        __debugbreak();
      }
      if ( v24 == v29 || v60 )
        v34 = 256;
      else
        v34 = v56;
      v35 = v34 | 0x200;
      if ( !*v31 )
        v35 = v34;
      v56 = v35;
      *(_QWORD *)(*(_QWORD *)(a8 + 80) + 16LL * *a7 + 8) = NtfsSetupSubrequest(a1, a2, a3, v13, v33, v53, v29, v35, a6);
      v36 = *(_QWORD *)(a8 + 80);
      if ( !*(_QWORD *)(v36 + 16LL * *a7 + 8) )
        return v15;
      *(_DWORD *)(v36 + 16LL * *a7) = v53;
      v37 = *(_QWORD *)(a8 + 80);
      v38 = 2LL * *a7;
      v59 = v13;
      *(_DWORD *)(v37 + 8 * v38 + 4) = v29;
      v39 = *a7 + 1;
      if ( v39 < *(_DWORD *)(a8 + 88) )
        *(_DWORD *)(*(_QWORD *)(a8 + 80) + 16LL * v39 + 4) = 0;
      ++*a7;
      v26 = v50;
      v53 += v29;
    }
    v40 = v55;
    v24 -= v29;
    v41 = v29;
    v13 += v29;
    if ( v51 )
    {
      if ( ((v17 - 1) & (unsigned int)v13) != 0 )
      {
        v29 = 0;
      }
      else
      {
        v29 += *v55 - v52;
        v52 = 0;
      }
    }
    v42 = *v55;
    *(_DWORD *)(a8 + 72) = *v55;
    if ( !v62 || v26 )
      *v40 = v41 + v42;
    if ( v29 > a5 - v15 )
      v15 = a5;
    else
      v15 += v29;
    if ( (**(_DWORD **)(a1 + 200) & 0x4000) != 0 )
    {
      if ( v24 )
        return v15;
      break;
    }
    v14 = v54;
    v12 = v60;
  }
  *(_QWORD *)(a8 + 72) = 0LL;
  *(_DWORD *)(a8 + 68) = 0;
  return v15;
}

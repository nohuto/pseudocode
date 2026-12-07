/*
 * XREFs of MiPrepareToHotPatchImage
 * Callers:
 *     MiPrepareToHotPatchVad
 * Callees:
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     MiAllocatePool
 *     MiCommitHotPatchTable
 *     MiMapHotPatchImageInSystemSpace
 *     MiPrepareImagePagesForHotPatch
 *     MiProcessHotPatchUndoTable
 *     RtlAreBitsSet
 *     RtlClearAllBits
 *     RtlCountRequiredHotPatchAddressTableEntries
 *     RtlEnumerateHotPatchPatches
 *     RtlFindHotPatchBaseMachine
 *     RtlFindNextForwardRunClear
 *     RtlHotPatchSynchronizationRequired
 *     RtlpCheckFunctionPatchApplied
 *     RtlSetAllBits
 */

__int64 __fastcall MiPrepareToHotPatchImage(__int64 a1, unsigned int *a2, _BYTE *a3)
{
  _BYTE *v3; // r14
  unsigned int *v4; // rsi
  unsigned __int8 v6; // r12
  _QWORD *Pool; // rax
  RTL_BITMAP *v8; // rcx
  int v9; // esi
  unsigned int *v10; // r15
  _QWORD *v11; // rax
  RTL_BITMAP *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  int *v15; // r13
  __int64 v16; // r8
  unsigned int v17; // eax
  unsigned int v18; // r13d
  unsigned int v19; // edx
  unsigned int *v20; // r8
  unsigned int v21; // ecx
  _BYTE *v22; // rax
  const void *v23; // rdx
  _QWORD *v24; // rax
  RTL_BITMAP *v25; // rcx
  __int64 v26; // rcx
  ULONG v27; // r15d
  __int64 i; // rsi
  unsigned int v29; // r11d
  __int64 v30; // r15
  unsigned __int64 v31; // r12
  __int64 v32; // rdx
  unsigned int j; // r10d
  __int64 v34; // rcx
  int v35; // eax
  ULONG v36; // r14d
  _QWORD *v37; // r12
  ULONG NextForwardRunClear; // eax
  ULONG v39; // r15d
  int v40; // r14d
  __int64 v41; // rdx
  int v43; // [rsp+20h] [rbp-128h]
  int v44; // [rsp+40h] [rbp-108h]
  int v45; // [rsp+48h] [rbp-100h]
  int v46; // [rsp+50h] [rbp-F8h]
  int v47; // [rsp+58h] [rbp-F0h]
  int v48; // [rsp+60h] [rbp-E8h]
  int v49; // [rsp+68h] [rbp-E0h]
  _DWORD v50[2]; // [rsp+80h] [rbp-C8h] BYREF
  _DWORD *v51; // [rsp+88h] [rbp-C0h]
  unsigned int *v52; // [rsp+90h] [rbp-B8h]
  __int128 v53; // [rsp+98h] [rbp-B0h] BYREF
  _BYTE *v54; // [rsp+A8h] [rbp-A0h]
  _BYTE *v55; // [rsp+B0h] [rbp-98h]
  __int64 v56; // [rsp+B8h] [rbp-90h]
  _BYTE v57[136]; // [rsp+C0h] [rbp-88h] BYREF
  unsigned int *v58; // [rsp+150h] [rbp+8h]
  _BYTE *StartingRunIndex; // [rsp+160h] [rbp+18h] BYREF
  unsigned __int8 v61; // [rsp+168h] [rbp+20h]

  StartingRunIndex = a3;
  v3 = a3;
  v4 = a2;
  v56 = a1;
  v53 = 0LL;
  memset_0(v57, 0, 0x48uLL);
  if ( v3 )
  {
    v6 = 0;
  }
  else
  {
    v3 = v57;
    StartingRunIndex = v57;
    v6 = 1;
  }
  v61 = v6;
  v55 = v3;
  Pool = MiAllocatePool(
           0x100uLL,
           8 * ((unsigned int)((*(_DWORD *)(a1 + 32) & 0x3F000) != 0) + 2 + (*(_DWORD *)(a1 + 32) >> 18)),
           538996045);
  *(_QWORD *)(a1 + 48) = Pool;
  if ( Pool )
  {
    *(_DWORD *)Pool = *(_DWORD *)(a1 + 32) >> 12;
    Pool[1] = Pool + 2;
  }
  v8 = *(RTL_BITMAP **)(a1 + 48);
  if ( !v8 )
  {
    return (unsigned int)-1073741670;
  }
  RtlSetAllBits(v8);
  v10 = (unsigned int *)(v3 + 16);
  v54 = v3 + 16;
  v51 = (_DWORD *)(a1 + 36);
  *(_DWORD *)(a1 + 36) = 16 * *((_DWORD *)v3 + 4);
  if ( !v4 )
  {
    v11 = MiAllocatePool(0x40uLL, 8 * (((*v10 & 0x3F) != 0) + 2 + (*v10 >> 6)), 538996045);
    *(_QWORD *)(a1 + 40) = v11;
    if ( v11 )
    {
      *(_DWORD *)v11 = *v10;
      v11[1] = v11 + 2;
    }
    v12 = *(RTL_BITMAP **)(a1 + 40);
    if ( !v12 )
    {
      return (unsigned int)-1073741670;
    }
    RtlClearAllBits(v12);
    MiProcessHotPatchUndoTable(a1, (__int64)v3);
    v15 = 0LL;
    goto LABEL_43;
  }
  v52 = (unsigned int *)((char *)v4 + *(unsigned int *)(RtlFindHotPatchBaseMachine(v4, *(_WORD *)(a1 + 136)) + 24));
  v50[0] = 0;
  v9 = RtlCountRequiredHotPatchAddressTableEntries(
         *(_QWORD *)(a1 + 8),
         *(_DWORD *)(a1 + 32),
         v16,
         *(_QWORD *)(a1 + 24),
         *v10,
         v4,
         v52,
         v6,
         v44,
         v45,
         v46,
         v47,
         v48,
         v49,
         v50);
  v50[1] = v9;
  if ( v9 < 0 )
  {
    return (unsigned int)v9;
  }
  v17 = *v10;
  if ( v50[0] )
  {
    v18 = v17 + v50[0];
    *v51 = 16 * (v17 + v50[0]);
    v19 = 2 * (((8 * (unsigned __int64)v18) >> 12) + (((8LL * v18) & 0xFFF) != 0));
    LODWORD(StartingRunIndex) = v19;
    v20 = (unsigned int *)(v3 + 20);
    v58 = (unsigned int *)(v3 + 20);
    v21 = *((_DWORD *)v3 + 5);
    if ( v19 > v21 )
    {
      if ( ((unsigned int)((8 * (unsigned __int64)v18) >> 12) + (((8LL * v18) & 0xFFF) != 0)) << 13 > dword_140E3762C )
      {
        return (unsigned int)-1073741671;
      }
      v9 = MiCommitHotPatchTable(*(_QWORD *)a1, *(_QWORD *)(a1 + 24) + (v21 << 12), v19 - v21);
      if ( v9 < 0 )
      {
        return (unsigned int)v9;
      }
      v20 = (unsigned int *)(v3 + 20);
      *((_DWORD *)v3 + 5) = (_DWORD)StartingRunIndex;
    }
  }
  else
  {
    v18 = *v10;
    v20 = (unsigned int *)(v55 + 20);
    v58 = (unsigned int *)(v55 + 20);
  }
  if ( !v6 )
  {
    if ( v18 > *v10 )
    {
      v22 = MiAllocatePool(0x100uLL, 8 * v18, 1213550664);
      StartingRunIndex = v22;
      if ( !v22 )
      {
        return (unsigned int)v9;
      }
      v23 = (const void *)*((_QWORD *)v3 + 3);
      if ( v23 )
      {
        memmove(v22, v23, 8 * *v10);
        ExFreePoolWithTag(*((PVOID *)v3 + 3), 0);
        v22 = StartingRunIndex;
      }
      *((_QWORD *)v3 + 3) = v22;
    }
    v24 = MiAllocatePool(0x40uLL, 8 * ((v18 >> 6) + ((v18 & 0x3F) != 0) + 2), 538996045);
    *(_QWORD *)(a1 + 40) = v24;
    if ( v24 )
    {
      *(_DWORD *)v24 = v18;
      v24[1] = v24 + 2;
    }
    v25 = *(RTL_BITMAP **)(a1 + 40);
    if ( !v25 )
    {
      return (unsigned int)-1073741670;
    }
    RtlClearAllBits(v25);
    MiProcessHotPatchUndoTable(a1, (__int64)v3);
    v20 = v58;
  }
  if ( !*v51 || (v9 = MiPrepareImagePagesForHotPatch((__int64 *)a1, *(_QWORD *)(a1 + 24), *v20), v9 >= 0) )
  {
    *(_QWORD *)&v53 = a1;
    *((_QWORD *)&v53 + 1) = v6;
    v15 = (int *)v52;
    RtlEnumerateHotPatchPatches(a2, (int *)v52, (__int64)MiPrepareToHotPatchImagePatchCallback, (__int64)&v53);
    v26 = *(_QWORD *)(*(_QWORD *)a1 + 72LL);
    if ( (*(_DWORD *)(*(_QWORD *)v26 + 56LL) & 0x20000) != 0 )
    {
      v27 = 0;
      for ( i = *(_QWORD *)v26 + 128LL; i; i = *(_QWORD *)(i + 16) )
      {
        if ( (*(_DWORD *)(i + 32) & 0x20000) != 0 && !RtlAreBitsSet(*(PRTL_BITMAP *)(a1 + 48), v27, *(_DWORD *)(i + 44)) )
        {
          v9 = -1073741746;
          goto LABEL_41;
        }
        v27 += *(_DWORD *)(i + 44);
      }
    }
    v9 = 0;
LABEL_41:
    if ( v9 >= 0 )
    {
      v4 = a2;
LABEL_43:
      if ( !v6 )
      {
        v29 = *((_DWORD *)v3 + 4);
        v30 = *((_QWORD *)v3 + 3);
        v31 = *(_QWORD *)(a1 + 24);
        v32 = *(_QWORD *)(a1 + 8);
        StartingRunIndex = (_BYTE *)v32;
        for ( j = 0; j < v29; ++j )
        {
          v34 = *(unsigned int *)(v30 + 8LL * j);
          if ( (_DWORD)v34 )
          {
            v35 = RtlpCheckFunctionPatchApplied((char *)(v32 + v34), v32, v13, v31);
            if ( v35 != j )
            {
              return (unsigned int)-1073740628;
            }
            v32 = (__int64)StartingRunIndex;
          }
        }
        LOBYTE(StartingRunIndex) = 0;
        RtlHotPatchSynchronizationRequired(
          *(_QWORD *)(a1 + 8),
          v4,
          (__int64)v15,
          v14,
          v43,
          *(_QWORD *)(a1 + 24),
          *((_QWORD *)v3 + 3),
          *(PRTL_BITMAP *)(a1 + 40),
          v44,
          v45,
          v46,
          v47,
          v48,
          &StartingRunIndex);
        RtlClearAllBits(*(PRTL_BITMAP *)(a1 + 40));
        if ( (_BYTE)StartingRunIndex )
        {
          *(_DWORD *)(a1 + 156) |= 1u;
        }
      }
      v36 = 0;
      LODWORD(StartingRunIndex) = 0;
      v37 = (_QWORD *)(v56 + 8);
      while ( 1 )
      {
        NextForwardRunClear = RtlFindNextForwardRunClear(*(PRTL_BITMAP *)(a1 + 48), v36, (PULONG)&StartingRunIndex);
        v39 = NextForwardRunClear;
        if ( !NextForwardRunClear )
        {
          break;
        }
        v37 = (_QWORD *)(a1 + 8);
        v40 = (int)StartingRunIndex;
        v9 = MiPrepareImagePagesForHotPatch(
               (__int64 *)a1,
               *(_QWORD *)(a1 + 8) + (unsigned int)((_DWORD)StartingRunIndex << 12),
               NextForwardRunClear);
        if ( v9 < 0 )
        {
          return (unsigned int)v9;
        }
        v36 = v39 + v40;
        LODWORD(StartingRunIndex) = v36;
      }
      v9 = MiMapHotPatchImageInSystemSpace((_QWORD *)a1);
      if ( v9 >= 0 )
      {
        v41 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 24LL);
        *(_QWORD *)(a1 + 72) = v41;
        *(_QWORD *)(a1 + 80) = v41 + *(_QWORD *)(a1 + 24) - *v37;
        return 0;
      }
    }
  }
  return (unsigned int)v9;
}

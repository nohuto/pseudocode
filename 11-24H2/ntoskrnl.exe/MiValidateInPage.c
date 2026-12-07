/*
 * XREFs of MiValidateInPage
 * Callers:
 *     MiWaitForInPageComplete
 * Callees:
 *     memset_0
 *     MiApplyDebuggerPatches
 *     MiCanPageMove
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiControlAreaHasHostRelocationsApplied
 *     MiFlushEntireTbDueToAttributeChange
 *     MiFlushSingleTbEntry
 *     MiGetSectionStrongImageReference
 *     MiInPageSkipPage
 *     MiMapPageInHyperSpaceWorker
 *     MiMarkPfnVerified
 *     MiRelocateImagePfn
 *     MiUnmapPageInHyperSpaceWorker
 *     MiValidateImagePfn
 *     MmMapLockedPagesSpecifyCache
 *     MmUnmapLockedPages
 *     SeValidateImageData
 */

__int64 __fastcall MiValidateInPage(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rbp
  __int64 v3; // rdx
  int v4; // r12d
  __int64 v6; // r10
  unsigned __int64 v7; // r14
  __int64 *v8; // r13
  unsigned __int64 v9; // r15
  unsigned int v10; // r12d
  __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rdx
  int v14; // r11d
  bool v15; // r9
  __int64 v16; // r8
  int v17; // ebx
  __int64 v18; // r8
  PVOID v19; // r12
  __int64 v20; // r14
  __int64 v21; // rdi
  unsigned __int64 v22; // rdx
  ULONG_PTR v23; // rcx
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // r14
  __int64 result; // rax
  __int64 *v27; // r15
  __int64 v28; // rdi
  __int16 v29; // ax
  int v30; // eax
  int v31; // eax
  char v32; // dl
  unsigned __int64 v33; // rdi
  bool v34; // cf
  int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rdi
  unsigned __int64 v39; // rbx
  __int64 BugCheckOnFailure; // [rsp+20h] [rbp-98h]
  __int64 Priority; // [rsp+28h] [rbp-90h]
  _KPROCESS *Process; // [rsp+50h] [rbp-68h]
  __int64 *v43; // [rsp+58h] [rbp-60h]
  unsigned __int64 v44; // [rsp+60h] [rbp-58h]
  char v45; // [rsp+68h] [rbp-50h]
  unsigned __int8 v46; // [rsp+C0h] [rbp+8h] BYREF
  __int64 i; // [rsp+C8h] [rbp+10h]
  int v48; // [rsp+D0h] [rbp+18h]
  unsigned int v49; // [rsp+D8h] [rbp+20h]

  v1 = *(_QWORD *)(a1 + 256);
  v2 = a1 + 272;
  v3 = *(_QWORD *)(a1 + 208);
  v4 = *(_DWORD *)(a1 + 184);
  v49 = 0;
  v6 = *(_QWORD *)v3;
  v43 = *(__int64 **)v3;
  v7 = *(_QWORD *)(*(_QWORD *)v3 + 96LL) & 0xFFFFFFFFFFFFFFF8uLL;
  if ( v1 )
  {
    v2 = v1;
  }
  v8 = (__int64 *)(v2 + 48);
  Process = KeGetCurrentThread()->ApcState.Process;
  v9 = (((*(_DWORD *)(v2 + 44) + *(_DWORD *)(v2 + 32)) & 0xFFFLL) + (unsigned __int64)*(unsigned int *)(v2 + 40) + 4095) >> 12;
  v44 = v2 + 48 + 8LL * (unsigned int)v9;
  if ( v3 == v6 + 128 && (*(_DWORD *)(v7 + 56) & 0xFFF) != 0 )
  {
    v36 = *(_QWORD *)(v3 + 8) + 8 * (*(unsigned int *)(v3 + 44) - 1LL);
    while ( (unsigned __int64)v8 < v2 + 48 + 8 * (unsigned __int64)(unsigned int)v9 )
    {
      _mm_lfence();
      if ( (*(_QWORD *)(48 * *v8 - 0x21FFFFFFFFF8LL) | 0x8000000000000000uLL) == v36 )
      {
        v37 = *v8;
        v38 = *(_DWORD *)(v7 + 56) & 0xFFFLL;
        v46 = 0;
        v39 = MiMapPageInHyperSpaceWorker(v37, &v46, 0x80000000LL);
        memset_0((void *)(v38 + v39), 0, 4096 - v38);
        MiUnmapPageInHyperSpaceWorker(v39, v46, 0x80000000);
        v6 = (__int64)v43;
        break;
      }
    }
  }
  v48 = 0;
  *(_QWORD *)(a1 + 96) += (unsigned int)(v4 - *(_DWORD *)(v2 + 44) - *(_DWORD *)(v2 + 40));
  v10 = v4 - *(_DWORD *)(v2 + 44) - *(_DWORD *)(v2 + 40);
  *(_DWORD *)(a1 + 188) += (v10 >> 12) + ((v10 & 0xFFF) != 0);
  v11 = *(_QWORD *)(v7 + 40);
  v12 = (v11 & 0xFFFFFFFFFFFFFFF8uLL) > 0x7FFFFFFFFFFFFFF8LL ? 2 : 0;
  v13 = 48 * *v8 - 0x220000000000LL;
  v14 = (*(_DWORD *)(v13 + 16) >> 5) & 0x1F;
  v45 = v14;
  v15 = (*(_DWORD *)(v6 + 92) & 0xC0000) != 0;
  if ( ((v11 & 0xFFFFFFFFFFFFFFF8uLL) > 0x7FFFFFFFFFFFFFF8LL ? 2 : 0) != 0 && v15 )
  {
    v12 = (unsigned int)v12 | 1;
    v16 = (unsigned int)v12;
  }
  else
  {
    v16 = (unsigned int)v12;
    if ( _bittest64(&MiFlags, 0x11u) && (v14 & 2) != 0 )
    {
      v48 = 3;
    }
  }
  if ( *(_QWORD *)(v7 + 32) && (_bittest64(&MiFlags, 0x11u) || ((v14 & 2) == 0 || !v15) && MiCanPageMove(v13)) )
  {
    v16 = (unsigned int)v16 | 4;
    if ( (v16 & 1) == 0 || (MiFlags & 0x2000) == 0 )
    {
      v16 = (unsigned int)v16 | 8;
    }
  }
  v17 = v16 | 0x10;
  if ( (*(_BYTE *)(v6 + 96) & 1) == 0 )
  {
    v17 = v16;
  }
  LODWORD(i) = v14 & 2;
  if ( (v14 & 2) != 0 && _bittest64(&MiFlags, 0x11u) )
  {
    if ( (*(_BYTE *)(v2 + 10) & 1) != 0 )
    {
      MmUnmapLockedPages(*(PVOID *)(v2 + 24), (PMDL)v2);
    }
    MiFlushEntireTbDueToAttributeChange(v12, v13, v16);
    v6 = (__int64)v43;
  }
  v18 = 0LL;
  v19 = 0LL;
  if ( (v17 & 2) == 0
    || (unsigned int)v9 <= 1
    || (*(_WORD *)(v2 + 10) & 0x4000) == 0
    || (LOBYTE(v31) = MiControlAreaHasHostRelocationsApplied(v6), v31)
    || ((v32 & 5) == 0
      ? (PVOID)(v19 = MmMapLockedPagesSpecifyCache((PMDL)v2, 0, MmCached, 0LL, v18, 0xC0000010), v18 = 0LL)
      : (v19 = *(PVOID *)(v2 + 24)),
        !v19) )
  {
    v20 = (__int64)Process;
LABEL_12:
    v21 = v18;
    for ( i = v18; ; i = v21 )
    {
      if ( (unsigned __int64)v8 >= v44 )
      {
        return v49;
      }
      v17 ^= ((unsigned __int8)v17 ^ (unsigned __int8)(4 * v17)) & 0x20;
      if ( !MiInPageSkipPage(48 * *v8 - 0x220000000000LL) )
      {
        break;
      }
LABEL_23:
      *(_QWORD *)(a1 + 96) += 4096LL;
      v21 += 8LL;
      v20 = (__int64)Process;
      ++v8;
      ++*(_DWORD *)(a1 + 188);
    }
    if ( v19 )
    {
      MiMarkPfnVerified(v23, v48);
      v24 = 0LL;
    }
    else
    {
      if ( (v17 & 2) == 0 )
      {
        goto LABEL_17;
      }
      v30 = MiValidateImagePfn(
              (__int64)v43,
              *(_QWORD *)(a1 + 96),
              v20,
              *(_DWORD *)(a1 + 188),
              BugCheckOnFailure,
              v45,
              *v8,
              v24,
              1);
      v24 = 0LL;
      if ( v30 < 0 )
      {
        if ( v30 == -1073741670 )
        {
          goto LABEL_24;
        }
        v49 = -1073740748;
        if ( (v17 & 5) == 5 )
        {
          v22 = 0xFFFFF68000000000uLL;
          if ( (MiFlags & 0x2000) != 0 )
          {
            v17 |= 0x20u;
          }
          goto LABEL_17;
        }
      }
    }
    v22 = 0xFFFFF68000000000uLL;
LABEL_17:
    v25 = v24;
    if ( (v17 & 0x30) != 0 && (*(_BYTE *)(v2 + 10) & 1) != 0 )
    {
      v25 = *(_QWORD *)(v2 + 24) + (v21 >> 3 << 12);
      v27 = (__int64 *)(v22 + ((v25 >> 9) & 0x7FFFFFFFF8LL));
      if ( (*v27 & 0x42) == 0 )
      {
        v28 = *v27 | 0x842;
        if ( _bittest64(&MiFlags, 0x24u) && (*(_BYTE *)v27 & 0x20) == 0 && (unsigned __int64)v27 >= v22 + 0x4000000000LL )
        {
          MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)v27, *v27 | 0x842, 128);
        }
        v29 = MiFlags;
        *v27 = v28;
        if ( (v29 & 0x100) == 0 && (v29 & 0x200) == 0 )
        {
          MiFlushSingleTbEntry(v25, 2, 32);
        }
      }
      v21 = i;
    }
    if ( (v17 & 0x20) != 0 && (int)MiRelocateImagePfn(v43, v25, *(_DWORD *)(a1 + 188), *v8, 0LL, Priority, 33) < 0 )
    {
LABEL_24:
      *(_DWORD *)(a1 + 80) = -1073741670;
      return v49;
    }
    if ( (v17 & 0x10) != 0 )
    {
      MiApplyDebuggerPatches((unsigned __int64)v43, v25, *(_DWORD *)(a1 + 188), *v8, 0);
    }
    goto LABEL_23;
  }
  v33 = v11 & 0xFFFFFFFFFFFFFFF8uLL;
  if ( (v17 & 1) == 0
    || *(_QWORD *)(v7 + 64) != v18
    || (result = MiGetSectionStrongImageReference(v7), (int)result >= 0) )
  {
    v34 = (_DWORD)i != 0;
    LODWORD(i) = -(int)i;
    v20 = (__int64)Process;
    LODWORD(BugCheckOnFailure) = v34 ? 2 : 0;
    v35 = SeValidateImageData(
            v33,
            (__int64)v19,
            (unsigned int)((_DWORD)v9 << 12),
            *(_QWORD *)(a1 + 96),
            BugCheckOnFailure,
            (__int64)Process);
    v18 = 0LL;
    if ( v35 < 0 )
    {
      v19 = 0LL;
    }
    goto LABEL_12;
  }
  return result;
}

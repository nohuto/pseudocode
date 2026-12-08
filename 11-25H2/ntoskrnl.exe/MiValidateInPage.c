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
  __int64 v12; // rdx
  int v13; // r11d
  bool v14; // r9
  int v15; // r8d
  int v16; // ebx
  __int64 v17; // r8
  PVOID v18; // r12
  __int64 v19; // r14
  __int64 v20; // rdi
  unsigned __int64 v21; // rdx
  ULONG_PTR v22; // rcx
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // r14
  __int64 result; // rax
  __int64 *v26; // r15
  __int64 v27; // rdi
  __int16 v28; // ax
  int v29; // eax
  int v30; // eax
  char v31; // dl
  unsigned __int64 v32; // rdi
  bool v33; // cf
  int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rdi
  unsigned __int64 v38; // rbx
  __int64 BugCheckOnFailure; // [rsp+20h] [rbp-98h]
  __int64 Priority; // [rsp+28h] [rbp-90h]
  _KPROCESS *Process; // [rsp+50h] [rbp-68h]
  __int64 *v42; // [rsp+58h] [rbp-60h]
  unsigned __int64 v43; // [rsp+60h] [rbp-58h]
  char v44; // [rsp+68h] [rbp-50h]
  unsigned __int8 v45; // [rsp+C0h] [rbp+8h] BYREF
  __int64 i; // [rsp+C8h] [rbp+10h]
  int v47; // [rsp+D0h] [rbp+18h]
  unsigned int v48; // [rsp+D8h] [rbp+20h]

  v1 = *(_QWORD *)(a1 + 256);
  v2 = a1 + 272;
  v3 = *(_QWORD *)(a1 + 208);
  v4 = *(_DWORD *)(a1 + 184);
  v48 = 0;
  v6 = *(_QWORD *)v3;
  v42 = *(__int64 **)v3;
  v7 = *(_QWORD *)(*(_QWORD *)v3 + 96LL) & 0xFFFFFFFFFFFFFFF8uLL;
  if ( v1 )
  {
    v2 = v1;
  }
  v8 = (__int64 *)(v2 + 48);
  Process = KeGetCurrentThread()->ApcState.Process;
  v9 = (((*(_DWORD *)(v2 + 44) + *(_DWORD *)(v2 + 32)) & 0xFFFLL) + (unsigned __int64)*(unsigned int *)(v2 + 40) + 4095) >> 12;
  v43 = v2 + 48 + 8LL * (unsigned int)v9;
  if ( v3 == v6 + 128 && (*(_DWORD *)(v7 + 56) & 0xFFF) != 0 )
  {
    v35 = *(_QWORD *)(v3 + 8) + 8 * (*(unsigned int *)(v3 + 44) - 1LL);
    while ( (unsigned __int64)v8 < v2 + 48 + 8 * (unsigned __int64)(unsigned int)v9 )
    {
      _mm_lfence();
      if ( (*(_QWORD *)(48 * *v8 - 0x21FFFFFFFFF8LL) | 0x8000000000000000uLL) == v35 )
      {
        v36 = *v8;
        v37 = *(_DWORD *)(v7 + 56) & 0xFFFLL;
        v45 = 0;
        v38 = MiMapPageInHyperSpaceWorker(v36, &v45, 0x80000000LL);
        memset_0((void *)(v37 + v38), 0, 4096 - v37);
        MiUnmapPageInHyperSpaceWorker(v38, v45, 0x80000000);
        v6 = (__int64)v42;
        break;
      }
    }
  }
  v47 = 0;
  *(_QWORD *)(a1 + 96) += (unsigned int)(v4 - *(_DWORD *)(v2 + 44) - *(_DWORD *)(v2 + 40));
  v10 = v4 - *(_DWORD *)(v2 + 44) - *(_DWORD *)(v2 + 40);
  *(_DWORD *)(a1 + 188) += (v10 >> 12) + ((v10 & 0xFFF) != 0);
  v11 = *(_QWORD *)(v7 + 40);
  v12 = 48 * *v8 - 0x220000000000LL;
  v13 = (*(_DWORD *)(v12 + 16) >> 5) & 0x1F;
  v44 = v13;
  v14 = (*(_DWORD *)(v6 + 92) & 0xC0000) != 0;
  if ( ((v11 & 0xFFFFFFFFFFFFFFF8uLL) > 0x7FFFFFFFFFFFFFF8LL ? 2 : 0) != 0 && v14 )
  {
    v15 = ((*(_QWORD *)(v7 + 40) & 0xFFFFFFFFFFFFFFF8uLL) > 0x7FFFFFFFFFFFFFF8LL ? 2 : 0) | 1;
  }
  else
  {
    v15 = (*(_QWORD *)(v7 + 40) & 0xFFFFFFFFFFFFFFF8uLL) > 0x7FFFFFFFFFFFFFF8LL ? 2 : 0;
    if ( _bittest64(&MiFlags, 0x11u) && (v13 & 2) != 0 )
    {
      v47 = 3;
    }
  }
  if ( *(_QWORD *)(v7 + 32) && (_bittest64(&MiFlags, 0x11u) || ((v13 & 2) == 0 || !v14) && MiCanPageMove(v12)) )
  {
    v15 |= 4u;
    if ( (v15 & 1) == 0 || (MiFlags & 0x2000) == 0 )
    {
      v15 |= 8u;
    }
  }
  v16 = v15 | 0x10;
  if ( (*(_BYTE *)(v6 + 96) & 1) == 0 )
  {
    v16 = v15;
  }
  LODWORD(i) = v13 & 2;
  if ( (v13 & 2) != 0 && _bittest64(&MiFlags, 0x11u) )
  {
    if ( (*(_BYTE *)(v2 + 10) & 1) != 0 )
    {
      MmUnmapLockedPages(*(PVOID *)(v2 + 24), (PMDL)v2);
    }
    MiFlushEntireTbDueToAttributeChange();
    v6 = (__int64)v42;
  }
  v17 = 0LL;
  v18 = 0LL;
  if ( (v16 & 2) == 0
    || (unsigned int)v9 <= 1
    || (*(_WORD *)(v2 + 10) & 0x4000) == 0
    || (LOBYTE(v30) = MiControlAreaHasHostRelocationsApplied(v6), v30)
    || ((v31 & 5) == 0
      ? (PVOID)(v18 = MmMapLockedPagesSpecifyCache((PMDL)v2, 0, MmCached, 0LL, v17, 0xC0000010), v17 = 0LL)
      : (v18 = *(PVOID *)(v2 + 24)),
        !v18) )
  {
    v19 = (__int64)Process;
LABEL_12:
    v20 = v17;
    for ( i = v17; ; i = v20 )
    {
      if ( (unsigned __int64)v8 >= v43 )
      {
        return v48;
      }
      v16 ^= ((unsigned __int8)v16 ^ (unsigned __int8)(4 * v16)) & 0x20;
      if ( !MiInPageSkipPage(48 * *v8 - 0x220000000000LL) )
      {
        break;
      }
LABEL_23:
      *(_QWORD *)(a1 + 96) += 4096LL;
      v20 += 8LL;
      v19 = (__int64)Process;
      ++v8;
      ++*(_DWORD *)(a1 + 188);
    }
    if ( v18 )
    {
      MiMarkPfnVerified(v22, v47);
      v23 = 0LL;
    }
    else
    {
      if ( (v16 & 2) == 0 )
      {
        goto LABEL_17;
      }
      v29 = MiValidateImagePfn(
              (__int64)v42,
              *(_QWORD *)(a1 + 96),
              v19,
              *(_DWORD *)(a1 + 188),
              BugCheckOnFailure,
              v44,
              *v8,
              v23,
              1);
      v23 = 0LL;
      if ( v29 < 0 )
      {
        if ( v29 == -1073741670 )
        {
          goto LABEL_24;
        }
        v48 = -1073740748;
        if ( (v16 & 5) == 5 )
        {
          v21 = 0xFFFFF68000000000uLL;
          if ( (MiFlags & 0x2000) != 0 )
          {
            v16 |= 0x20u;
          }
          goto LABEL_17;
        }
      }
    }
    v21 = 0xFFFFF68000000000uLL;
LABEL_17:
    v24 = v23;
    if ( (v16 & 0x30) != 0 && (*(_BYTE *)(v2 + 10) & 1) != 0 )
    {
      v24 = *(_QWORD *)(v2 + 24) + (v20 >> 3 << 12);
      v26 = (__int64 *)(v21 + ((v24 >> 9) & 0x7FFFFFFFF8LL));
      if ( (*v26 & 0x42) == 0 )
      {
        v27 = *v26 | 0x842;
        if ( _bittest64(&MiFlags, 0x24u) && (*(_BYTE *)v26 & 0x20) == 0 && (unsigned __int64)v26 >= v21 + 0x4000000000LL )
        {
          MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)v26, *v26 | 0x842, 128);
        }
        v28 = MiFlags;
        *v26 = v27;
        if ( (v28 & 0x100) == 0 && (v28 & 0x200) == 0 )
        {
          MiFlushSingleTbEntry(v24, 2, 32);
        }
      }
      v20 = i;
    }
    if ( (v16 & 0x20) != 0 && (int)MiRelocateImagePfn(v42, v24, *(_DWORD *)(a1 + 188), *v8, 0LL, Priority, 33) < 0 )
    {
LABEL_24:
      *(_DWORD *)(a1 + 80) = -1073741670;
      return v48;
    }
    if ( (v16 & 0x10) != 0 )
    {
      MiApplyDebuggerPatches((unsigned __int64)v42, v24, *(_DWORD *)(a1 + 188), *v8, 0);
    }
    goto LABEL_23;
  }
  v32 = v11 & 0xFFFFFFFFFFFFFFF8uLL;
  if ( (v16 & 1) == 0
    || *(_QWORD *)(v7 + 64) != v17
    || (result = MiGetSectionStrongImageReference(v7), (int)result >= 0) )
  {
    v33 = (_DWORD)i != 0;
    LODWORD(i) = -(int)i;
    v19 = (__int64)Process;
    LODWORD(BugCheckOnFailure) = v33 ? 2 : 0;
    v34 = SeValidateImageData(
            v32,
            (__int64)v18,
            (unsigned int)((_DWORD)v9 << 12),
            *(_QWORD *)(a1 + 96),
            BugCheckOnFailure,
            (__int64)Process);
    v17 = 0LL;
    if ( v34 < 0 )
    {
      v18 = 0LL;
    }
    goto LABEL_12;
  }
  return result;
}

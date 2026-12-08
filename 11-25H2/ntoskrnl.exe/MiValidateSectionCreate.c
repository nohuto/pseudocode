/*
 * XREFs of MiValidateSectionCreate
 * Callers:
 *     MiMapImageForEnclaveUse
 *     MiPromoteControlAreaToStrongCode
 *     MiValidateSectionSigningPolicy
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     KeBugCheckEx
 *     KeCopyPage
 *     KeZeroSinglePage
 *     memset_0
 *     MiAllocatePool
 *     MiCaptureSecureImageBaseAddress
 *     MiCreatePerSessionProtos
 *     MiDereferencePerSessionProtos
 *     MiFlushEntireTbDueToAttributeChange
 *     MiImageCantMove
 *     MiMapImageInSystemSpace
 *     MiPrefetchControlArea
 *     MiRevertRelocations
 *     MiStrongCodeImage
 *     MiUnmapImageInSystemSpace
 *     MiWalkEntireImage
 *     MiWriteSegmentSignatureFlags
 *     PsRevertToUserPagePriorityThread
 *     PsSetSystemPagePriorityThread
 *     SepScheduleImageVerificationCallbacks
 *     SeReleaseImageValidationContext
 */

__int64 __fastcall MiValidateSectionCreate(ULONG_PTR a1, ULONG_PTR a2, unsigned int a3, __int64 a4, int a5)
{
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // ebx
  struct _KTHREAD *CurrentThread; // r12
  int v11; // ecx
  int v12; // edx
  int v13; // r13d
  int v14; // esi
  __int64 v15; // r8
  __int64 v16; // r9
  signed __int64 v17; // rbx
  unsigned int v18; // r12d
  __int64 v19; // r11
  unsigned int v20; // r13d
  ULONG_PTR v21; // rdx
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // r9
  unsigned int v25; // esi
  unsigned __int64 v26; // rax
  __int64 Pool; // rax
  __int64 v28; // r8
  unsigned int v29; // eax
  unsigned __int64 v30; // rcx
  __int64 v31; // r13
  bool v32; // zf
  unsigned __int64 v33; // rax
  __int64 result; // rax
  unsigned __int64 v35; // rdx
  int PerSessionProtos; // ebx
  __int64 v37; // r8
  __int64 v38; // r9
  void *v39; // rcx
  unsigned __int64 v40; // [rsp+98h] [rbp-1B0h]
  unsigned __int64 v41; // [rsp+98h] [rbp-1B0h]
  int v42; // [rsp+A0h] [rbp-1A8h]
  int v43; // [rsp+A8h] [rbp-1A0h]
  BOOL v44; // [rsp+ACh] [rbp-19Ch]
  unsigned int v45; // [rsp+B4h] [rbp-194h]
  int v46; // [rsp+B8h] [rbp-190h]
  unsigned int v47; // [rsp+BCh] [rbp-18Ch]
  int v48; // [rsp+C4h] [rbp-184h]
  unsigned int v49; // [rsp+C8h] [rbp-180h]
  __int64 v51; // [rsp+E8h] [rbp-160h]
  ULONG_PTR v52; // [rsp+F0h] [rbp-158h]
  PVOID P; // [rsp+F8h] [rbp-150h]
  __int64 v54; // [rsp+100h] [rbp-148h]
  unsigned __int64 v55; // [rsp+128h] [rbp-120h]
  __int64 v57; // [rsp+138h] [rbp-110h]
  ULONG_PTR v58[2]; // [rsp+1B0h] [rbp-98h] BYREF
  unsigned int v59; // [rsp+1C0h] [rbp-88h]

  memset_0(v58, 0, 0x50uLL);
  v44 = 0;
  v55 = *(_QWORD *)(a2 + 96) & 0xFFFFFFFFFFFFFFF8uLL;
  v9 = 6;
  v43 = 6;
  v42 = 0;
  v49 = 0;
  CurrentThread = 0LL;
  v51 = 0LL;
  if ( (*(_DWORD *)(a2 + 56) & 0x800) != 0 )
  {
    if ( (a5 & 0x40000000) != 0 )
    {
      dword_140E2D978 = 115;
      return 3221226547LL;
    }
    v11 = a5 | 0x10000000;
  }
  else
  {
    v11 = a5;
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 52LL) & 0x10) != 0 )
    {
      v11 = a5 | 0x40;
    }
  }
  v12 = v11 | 0x1000000;
  if ( (*(_BYTE *)(a2 + 62) & 0xC) != 4 )
  {
    v12 = v11;
  }
  if ( (v12 & 0x40000000) != 0 && !*(_QWORD *)(a2 + 144) )
  {
    dword_140E2D978 = 116;
    return 3221225595LL;
  }
  if ( (v12 & 5) != 0 )
  {
    v9 = 7;
    v43 = 7;
    v42 = 2;
  }
  v13 = 0;
  v48 = 0;
  v46 = v9 & 1;
  if ( (v9 & 1) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    v51 = (__int64)CurrentThread;
    v25 = PsSetSystemPagePriorityThread((__int64)CurrentThread, 1, v7, v8);
    v49 = v25;
    if ( (*(_DWORD *)(a2 + 56) & 0x8000000) != 0 )
    {
      PerSessionProtos = MiCreatePerSessionProtos((_QWORD *)a2, 0xFFFFFFFF);
      if ( PerSessionProtos < 0 )
      {
        PsRevertToUserPagePriorityThread((__int64)CurrentThread, v25, v37, v38);
        return (unsigned int)PerSessionProtos;
      }
      v13 = 1;
      v48 = 1;
      v9 = v43;
    }
    MiPrefetchControlArea(a2, CLFS_LSN_NULL_EXT, 0LL, 1u, 0, 0xFFFFFFFF);
  }
  v14 = MiMapImageInSystemSpace((__int64 *)a2, v9, (__int64)v58);
  if ( v14 < 0 )
  {
    if ( v13 )
    {
      MiDereferencePerSessionProtos((__int64 *)a2, 0xFFFFFFFF);
    }
    if ( v46 )
    {
      PsRevertToUserPagePriorityThread((__int64)CurrentThread, v49, v15, v16);
    }
    return (unsigned int)v14;
  }
  v52 = v58[0];
  v54 = *(_QWORD *)a2;
  v17 = *(_QWORD *)(v55 + 40);
  v40 = v17;
  if ( v17 )
  {
    if ( (v17 & 0xFFFFFFFFFFFFFFF8uLL) <= 0x7FFFFFFFFFFFFFF8LL )
    {
      v18 = 1;
      v40 = v17 & 3;
    }
    else
    {
      v26 = *(_QWORD *)(v55 + 40);
      if ( (v17 & 3) != 0 )
      {
        v26 = v17 & 0xFFFFFFFFFFFFFFFCuLL;
        v18 = ((*(_QWORD *)(v55 + 40) & 3LL) != 1) + 2;
      }
      else
      {
        v18 = 4;
      }
      v40 = v26 & 0xFFFFFFFFFFFFFFFBuLL;
    }
  }
  else
  {
    v18 = 0;
  }
  v19 = v58[0];
  P = (PVOID)v58[0];
  v20 = v59;
  v21 = v59 << 12;
  v45 = v59 << 12;
  v22 = *(_QWORD *)(v55 + 32);
  if ( v22 && *(_QWORD *)(v22 + 40) != *(_QWORD *)(v22 + 48) )
  {
    if ( v42 != 2 )
    {
      v20 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 56LL) + 64LL) >> 12)
          + ((*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 56LL) + 64LL) & 0xFFF) != 0);
      v21 = v20 << 12;
      v45 = v20 << 12;
    }
    Pool = MiAllocatePool(0x100uLL, v21);
    v19 = Pool;
    P = (PVOID)Pool;
    if ( Pool )
    {
      v14 = 0;
      v28 = Pool;
      v57 = Pool;
      v29 = 0;
      while ( 1 )
      {
        v47 = v29;
        if ( v29 >= v20 )
        {
          break;
        }
        KeCopyPage(v28 + (v29 << 12), (v29 << 12) + v52);
        v19 = (__int64)P;
        v29 = v47 + 1;
        v28 = v57;
      }
      MiRevertRelocations(v19, (__int64 *)a2, v20);
      v19 = (__int64)P;
    }
    else
    {
      v14 = -1073741670;
    }
    LODWORD(v21) = v45;
  }
  if ( v14 >= 0 )
  {
    if ( qword_140F05080 )
    {
      v14 = guard_dispatch_icall_no_overrides(a1, v19, (unsigned int)v21);
    }
    else
    {
      v14 = -1073740760;
    }
    if ( v14 == 301 )
    {
      MiImageCantMove(a2);
      v44 = 1;
    }
    else
    {
      v44 = v14 == 302;
      if ( v14 != 302 )
      {
        goto LABEL_16;
      }
    }
    if ( (*(_BYTE *)(a2 + 62) & 0xC) == 4 )
    {
      KeBugCheckEx(0x1Au, 0x5150EuLL, a1, v14, 0LL);
    }
    MiStrongCodeImage(a2, 1u);
  }
LABEL_16:
  if ( P != (PVOID)v52 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  MiUnmapImageInSystemSpace(v58);
  if ( v48 )
  {
    MiDereferencePerSessionProtos((__int64 *)a2, 0xFFFFFFFF);
  }
  if ( v46 )
  {
    if ( (MiFlags & 0x20000) != 0 )
    {
      MiFlushEntireTbDueToAttributeChange();
    }
    PsRevertToUserPagePriorityThread(v51, v49, v23, v24);
  }
  if ( v14 < 0 )
  {
    dword_140E2D978 = 117;
    return (unsigned int)v14;
  }
  if ( v18 <= 1 )
  {
    if ( (v40 & 0xFFFFFFFFFFFFFFF8uLL) > 0x7FFFFFFFFFFFFFF8LL )
    {
      if ( v18 )
      {
        v30 = v40 & 0xFFFFFFFFFFFFFFFCuLL | 2;
      }
      else
      {
        v30 = v40 & 0xFFFFFFFFFFFFFFFCuLL | 1;
      }
    }
    else
    {
      v30 = 8 * v40;
    }
    v40 = v30;
    v31 = v54;
    if ( *(char *)(*(_QWORD *)(v54 + 56) + 46LL) < 0 )
    {
      v30 |= 4uLL;
      v40 = v30;
    }
    while ( 1 )
    {
      while ( 1 )
      {
        v33 = _InterlockedCompareExchange64((volatile signed __int64 *)(v55 + 40), v30, v17);
        v32 = v17 == v33;
        v17 = v33;
        if ( v32 )
        {
          goto LABEL_50;
        }
        v30 = v40;
        if ( v40 >> 3 > 0xFFFFFFFFFFFFFFFLL )
        {
          break;
        }
        if ( v33 >> 3 >= v40 >> 3 )
        {
          goto LABEL_96;
        }
      }
      if ( (v33 & 0xFFFFFFFFFFFFFFF8uLL) > 0x7FFFFFFFFFFFFFF8LL )
      {
        break;
      }
      v30 = v40 & 0xFFFFFFFFFFFFFFFCuLL | 2;
      v40 = v30;
    }
    v39 = (void *)(v40 & 0xFFFFFFFFFFFFFFF8uLL);
    v41 = v40 & 0xFFFFFFFFFFFFFFF8uLL;
    if ( qword_140F05140 )
    {
      v14 = guard_dispatch_icall_no_overrides(v33 & 0xFFFFFFFFFFFFFFF8uLL, v39);
      v39 = (void *)v41;
    }
    else
    {
      v14 = 0;
    }
    SeReleaseImageValidationContext(v39);
    if ( v14 >= 0 )
    {
LABEL_96:
      v40 = v17;
LABEL_50:
      v17 = v40;
      goto LABEL_51;
    }
    dword_140E2D978 = 130;
    return (unsigned int)v14;
  }
  v31 = v54;
  if ( v18 <= 3 )
  {
    v40 = v40 & 0xFFFFFFFFFFFFFFFCuLL | v17 & 3;
  }
LABEL_51:
  if ( (v40 & 3) == 0 )
  {
LABEL_52:
    if ( v14 >= 0 )
    {
      MiWriteSegmentSignatureFlags(v31, *(_BYTE *)(v31 + 15) & 0x80 | 1u);
      if ( v44 )
      {
        MiStrongCodeImage(a2, 2u);
      }
    }
    return (unsigned int)v14;
  }
  if ( (MiFlags & 0x2000) != 0
    && (*(_DWORD *)(a2 + 92) & 0xC0000) != 0
    && *(_QWORD *)(v55 + 32)
    && (result = MiCaptureSecureImageBaseAddress((_QWORD *)a2), (int)result < 0) )
  {
    dword_140E2D978 = 118;
  }
  else
  {
    result = MiWalkEntireImage(a2, 0LL, 1, a3);
    v14 = result;
    if ( (int)result >= 0 )
    {
      v35 = v40 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( *(char *)(*(_QWORD *)(v31 + 56) + 46LL) < 0 )
      {
        v35 = v40 & 0xFFFFFFFFFFFFFFF8uLL | 4;
      }
      _InterlockedCompareExchange64((volatile signed __int64 *)(v55 + 40), v35, v17);
      goto LABEL_52;
    }
    dword_140E2D978 = 119;
  }
  return result;
}

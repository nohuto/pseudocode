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
  unsigned int v19; // r13d
  ULONG_PTR v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  unsigned int v26; // esi
  unsigned __int64 v27; // rax
  PVOID Pool; // rax
  __int64 v29; // r11
  PVOID v30; // r8
  unsigned int v31; // eax
  unsigned __int64 v32; // rcx
  __int64 v33; // r13
  bool v34; // zf
  unsigned __int64 v35; // rax
  __int64 result; // rax
  unsigned __int64 v37; // rdx
  int PerSessionProtos; // ebx
  __int64 v39; // r8
  __int64 v40; // r9
  void *v41; // rcx
  unsigned __int64 v42; // [rsp+98h] [rbp-1B0h]
  unsigned __int64 v43; // [rsp+98h] [rbp-1B0h]
  int v44; // [rsp+A0h] [rbp-1A8h]
  int v45; // [rsp+A8h] [rbp-1A0h]
  BOOL v46; // [rsp+ACh] [rbp-19Ch]
  int v47; // [rsp+B8h] [rbp-190h]
  unsigned int v48; // [rsp+BCh] [rbp-18Ch]
  int v49; // [rsp+C4h] [rbp-184h]
  unsigned int v50; // [rsp+C8h] [rbp-180h]
  __int64 v52; // [rsp+E8h] [rbp-160h]
  ULONG_PTR v53; // [rsp+F0h] [rbp-158h]
  PVOID P; // [rsp+F8h] [rbp-150h]
  __int64 v55; // [rsp+100h] [rbp-148h]
  unsigned __int64 v56; // [rsp+128h] [rbp-120h]
  PVOID v58; // [rsp+138h] [rbp-110h]
  ULONG_PTR v59[2]; // [rsp+1B0h] [rbp-98h] BYREF
  unsigned int v60; // [rsp+1C0h] [rbp-88h]

  memset_0(v59, 0, 0x50uLL);
  v46 = 0;
  v56 = *(_QWORD *)(a2 + 96) & 0xFFFFFFFFFFFFFFF8uLL;
  v9 = 6;
  v45 = 6;
  v44 = 0;
  v50 = 0;
  CurrentThread = 0LL;
  v52 = 0LL;
  if ( (*(_DWORD *)(a2 + 56) & 0x800) != 0 )
  {
    if ( (a5 & 0x40000000) != 0 )
    {
      dword_140E2D878 = 115;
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
    dword_140E2D878 = 116;
    return 3221225595LL;
  }
  if ( (v12 & 5) != 0 )
  {
    v9 = 7;
    v45 = 7;
    v44 = 2;
  }
  v13 = 0;
  v49 = 0;
  v47 = v9 & 1;
  if ( (v9 & 1) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    v52 = (__int64)CurrentThread;
    v26 = PsSetSystemPagePriorityThread((__int64)CurrentThread, 1, v7, v8);
    v50 = v26;
    if ( (*(_DWORD *)(a2 + 56) & 0x8000000) != 0 )
    {
      PerSessionProtos = MiCreatePerSessionProtos((_QWORD *)a2, 0xFFFFFFFF);
      if ( PerSessionProtos < 0 )
      {
        PsRevertToUserPagePriorityThread((__int64)CurrentThread, v26, v39, v40);
        return (unsigned int)PerSessionProtos;
      }
      v13 = 1;
      v49 = 1;
      v9 = v45;
    }
    MiPrefetchControlArea(a2, CLFS_LSN_NULL_EXT, 0LL, 1u, 0, 0xFFFFFFFF);
  }
  v14 = MiMapImageInSystemSpace((__int64 *)a2, v9, (__int64)v59);
  if ( v14 < 0 )
  {
    if ( v13 )
    {
      MiDereferencePerSessionProtos((__int64 *)a2, 0xFFFFFFFF);
    }
    if ( v47 )
    {
      PsRevertToUserPagePriorityThread((__int64)CurrentThread, v50, v15, v16);
    }
    return (unsigned int)v14;
  }
  v53 = v59[0];
  v55 = *(_QWORD *)a2;
  v17 = *(_QWORD *)(v56 + 40);
  v42 = v17;
  if ( v17 )
  {
    if ( (v17 & 0xFFFFFFFFFFFFFFF8uLL) <= 0x7FFFFFFFFFFFFFF8LL )
    {
      v18 = 1;
      v42 = v17 & 3;
    }
    else
    {
      v27 = *(_QWORD *)(v56 + 40);
      if ( (v17 & 3) != 0 )
      {
        v27 = v17 & 0xFFFFFFFFFFFFFFFCuLL;
        v18 = ((*(_QWORD *)(v56 + 40) & 3LL) != 1) + 2;
      }
      else
      {
        v18 = 4;
      }
      v42 = v27 & 0xFFFFFFFFFFFFFFFBuLL;
    }
  }
  else
  {
    v18 = 0;
  }
  P = (PVOID)v59[0];
  v19 = v60;
  v20 = v60 << 12;
  v21 = *(_QWORD *)(v56 + 32);
  if ( v21 && *(_QWORD *)(v21 + 40) != *(_QWORD *)(v21 + 48) )
  {
    if ( v44 != 2 )
    {
      v19 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 56LL) + 64LL) >> 12)
          + ((*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 56LL) + 64LL) & 0xFFF) != 0);
      v20 = v19 << 12;
    }
    Pool = MiAllocatePool(0x100uLL, v20, 1749642573);
    v29 = (__int64)Pool;
    P = Pool;
    if ( Pool )
    {
      v14 = 0;
      v30 = Pool;
      v58 = Pool;
      v31 = 0;
      while ( 1 )
      {
        v48 = v31;
        if ( v31 >= v19 )
        {
          break;
        }
        KeCopyPage((__int64)v30 + 4096 * v31, (v31 << 12) + v53, 1LL);
        v29 = (__int64)P;
        v31 = v48 + 1;
        v30 = v58;
      }
      MiRevertRelocations(v29, (__int64 *)a2, v19);
    }
    else
    {
      v14 = -1073741670;
    }
  }
  if ( v14 >= 0 )
  {
    if ( qword_140F05020 )
    {
      v14 = guard_dispatch_icall_no_overrides(a1);
    }
    else
    {
      v14 = -1073740760;
    }
    if ( v14 == 301 )
    {
      MiImageCantMove(a2);
      v46 = 1;
    }
    else
    {
      v46 = v14 == 302;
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
  if ( P != (PVOID)v53 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  MiUnmapImageInSystemSpace(v59);
  if ( v49 )
  {
    MiDereferencePerSessionProtos((__int64 *)a2, 0xFFFFFFFF);
  }
  if ( v47 )
  {
    if ( (MiFlags & 0x20000) != 0 )
    {
      MiFlushEntireTbDueToAttributeChange(v23, v22, v24);
    }
    PsRevertToUserPagePriorityThread(v52, v50, v24, v25);
  }
  if ( v14 < 0 )
  {
    dword_140E2D878 = 117;
    return (unsigned int)v14;
  }
  if ( v18 <= 1 )
  {
    if ( (v42 & 0xFFFFFFFFFFFFFFF8uLL) > 0x7FFFFFFFFFFFFFF8LL )
    {
      if ( v18 )
      {
        v32 = v42 & 0xFFFFFFFFFFFFFFFCuLL | 2;
      }
      else
      {
        v32 = v42 & 0xFFFFFFFFFFFFFFFCuLL | 1;
      }
    }
    else
    {
      v32 = 8 * v42;
    }
    v42 = v32;
    v33 = v55;
    if ( *(char *)(*(_QWORD *)(v55 + 56) + 46LL) < 0 )
    {
      v32 |= 4uLL;
      v42 = v32;
    }
    while ( 1 )
    {
      while ( 1 )
      {
        v35 = _InterlockedCompareExchange64((volatile signed __int64 *)(v56 + 40), v32, v17);
        v34 = v17 == v35;
        v17 = v35;
        if ( v34 )
        {
          goto LABEL_49;
        }
        v32 = v42;
        if ( v42 >> 3 > 0xFFFFFFFFFFFFFFFLL )
        {
          break;
        }
        if ( v35 >> 3 >= v42 >> 3 )
        {
          goto LABEL_95;
        }
      }
      if ( (v35 & 0xFFFFFFFFFFFFFFF8uLL) > 0x7FFFFFFFFFFFFFF8LL )
      {
        break;
      }
      v32 = v42 & 0xFFFFFFFFFFFFFFFCuLL | 2;
      v42 = v32;
    }
    v41 = (void *)(v42 & 0xFFFFFFFFFFFFFFF8uLL);
    v43 = v42 & 0xFFFFFFFFFFFFFFF8uLL;
    if ( qword_140F050E0 )
    {
      v14 = guard_dispatch_icall_no_overrides(v35 & 0xFFFFFFFFFFFFFFF8uLL);
      v41 = (void *)v43;
    }
    else
    {
      v14 = 0;
    }
    SeReleaseImageValidationContext(v41);
    if ( v14 >= 0 )
    {
LABEL_95:
      v42 = v17;
LABEL_49:
      v17 = v42;
      goto LABEL_50;
    }
    dword_140E2D878 = 130;
    return (unsigned int)v14;
  }
  v33 = v55;
  if ( v18 <= 3 )
  {
    v42 = v42 & 0xFFFFFFFFFFFFFFFCuLL | v17 & 3;
  }
LABEL_50:
  if ( (v42 & 3) == 0 )
  {
LABEL_51:
    if ( v14 >= 0 )
    {
      MiWriteSegmentSignatureFlags(v33, *(_BYTE *)(v33 + 15) & 0x80 | 1u);
      if ( v46 )
      {
        MiStrongCodeImage(a2, 2u);
      }
    }
    return (unsigned int)v14;
  }
  if ( (MiFlags & 0x2000) != 0
    && (*(_DWORD *)(a2 + 92) & 0xC0000) != 0
    && *(_QWORD *)(v56 + 32)
    && (result = MiCaptureSecureImageBaseAddress((_QWORD *)a2), (int)result < 0) )
  {
    dword_140E2D878 = 118;
  }
  else
  {
    result = MiWalkEntireImage(a2, 0LL, 1, a3);
    v14 = result;
    if ( (int)result >= 0 )
    {
      v37 = v42 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( *(char *)(*(_QWORD *)(v33 + 56) + 46LL) < 0 )
      {
        v37 = v42 & 0xFFFFFFFFFFFFFFF8uLL | 4;
      }
      _InterlockedCompareExchange64((volatile signed __int64 *)(v56 + 40), v37, v17);
      goto LABEL_51;
    }
    dword_140E2D878 = 119;
  }
  return result;
}

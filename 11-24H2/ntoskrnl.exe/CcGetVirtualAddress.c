/*
 * XREFs of CcGetVirtualAddress
 * Callers:
 *     CcMapAndCopyFromCache
 *     CcMapAndCopyInToCache
 *     CcMapData
 *     CcMapDataCommon
 *     CcMdlRead
 *     CcPinFileData
 *     CcPrepareMdlWrite
 *     CcPurgeAndClearCacheSection
 * Callees:
 *     CcAllocateInitializeVacbArray
 *     CcBuildUpHighPriorityMappings
 *     CcGetVacbLargeOffset
 *     CcGetVacbMiss
 *     CcIncrementVacbActiveCount
 *     CcInsertVacbArray
 *     CcUnmapVacbArray
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeAcquireQueuedSpinLock
 *     KeBugCheckEx
 *     KeReleaseQueuedSpinLock
 */

__int64 __fastcall CcGetVirtualAddress(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4, int a5, int a6)
{
  int v7; // r13d
  __int64 v9; // r12
  int v10; // eax
  int v11; // r15d
  char *InitializeVacbArray; // rax
  char *v13; // r14
  __int64 *v14; // r14
  _QWORD *VacbLargeOffset; // r14
  signed __int64 *v16; // rdi
  signed __int64 v17; // rax
  signed __int64 v18; // rdx
  signed __int64 v19; // rtt
  __int64 v20; // rbx
  int v21; // edi
  signed __int64 v23; // rax
  signed __int64 v24; // rdx
  signed __int64 v25; // rtt
  __int64 *VacbMiss; // rax
  unsigned int v27; // r8d
  __int64 *v28; // rdx
  __int64 v29; // rbx
  KIRQL v30; // di
  __int64 v31; // [rsp+38h] [rbp-20h] BYREF
  __int64 v32; // [rsp+40h] [rbp-18h]
  __int64 v33; // [rsp+A0h] [rbp+48h] BYREF
  int v34; // [rsp+A8h] [rbp+50h]
  _QWORD *v35; // [rsp+B0h] [rbp+58h]
  _DWORD *v36; // [rsp+B8h] [rbp+60h]

  v36 = a4;
  v35 = a3;
  v7 = 0;
  v9 = *(_QWORD *)(a1 + 536);
  v34 = a2 & 0x3FFFF;
  v32 = a2 & 0x3FFFF;
  v31 = a2 - v32;
  v10 = *(_DWORD *)(a1 + 152);
  LODWORD(v33) = (v10 & 0x200) != 0;
  if ( (v10 & 0x200) != 0 || a5 )
  {
    v11 = 1;
    if ( (unsigned int)CcNumberOfFreeVacbs >= 0x80 || *(_DWORD *)(v9 + 1248) >= 0x80u )
    {
      goto LABEL_8;
    }
  }
  else
  {
    v11 = 0;
    if ( (unsigned int)CcNumberOfFreeVacbs >= 0x80 )
    {
      goto LABEL_8;
    }
  }
  InitializeVacbArray = CcAllocateInitializeVacbArray();
  v13 = InitializeVacbArray;
  if ( InitializeVacbArray )
  {
    if ( v11 == 1 )
    {
      CcBuildUpHighPriorityMappings(v9, (__int64)InitializeVacbArray);
    }
    v30 = KeAcquireQueuedSpinLock(4uLL);
    CcInsertVacbArray(v9, v13);
    KeReleaseQueuedSpinLock(4uLL, v30);
  }
LABEL_8:
  if ( a2 > *(_QWORD *)(a1 + 32) )
  {
    KeBugCheckEx(0x34u, 0x59EuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v14 = KeAbPreAcquire(a1 + 104, 0LL, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 104), 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)(a1 + 104), 0, v14, a1 + 104);
  }
  if ( v14 )
  {
    *((_BYTE *)v14 + 10) = 1;
  }
  if ( a6
    || (*(_DWORD *)(a1 + 152) & 0x800200) == 0x200
    || (*(_DWORD *)(a1 + 152) & 0x40000000) != 0
    || (v31 & 0xFFFFF) != 0
    || v31 < 0x100000
    || v31 == *(_QWORD *)(a1 + 344) )
  {
    v7 = 1;
  }
  if ( *(__int64 *)(a1 + 32) <= 0x2000000 )
  {
    VacbLargeOffset = *(_QWORD **)(*(_QWORD *)(a1 + 88) + 8 * ((unsigned __int64)(unsigned int)a2 >> 18));
  }
  else
  {
    VacbLargeOffset = (_QWORD *)CcGetVacbLargeOffset(a1, a2);
  }
  v16 = (signed __int64 *)(a1 + 104);
  if ( VacbLargeOffset )
  {
    CcIncrementVacbActiveCount((__int64)VacbLargeOffset);
    _m_prefetchw(v16);
    v17 = *v16;
    v18 = *v16 - 16;
    if ( (*v16 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
    {
      v18 = 0LL;
    }
    if ( (v17 & 2) != 0 || (v19 = *v16, v19 != _InterlockedCompareExchange64(v16, v18, v17)) )
    {
      ExfReleasePushLock((_QWORD *)(a1 + 104));
    }
    KeAbPostRelease(a1 + 104);
    v20 = v31;
  }
  else
  {
    _m_prefetchw(v16);
    v23 = *v16;
    v24 = *v16 - 16;
    if ( (*v16 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
    {
      v24 = 0LL;
    }
    if ( (v23 & 2) != 0 || (v25 = *v16, v25 != _InterlockedCompareExchange64(v16, v24, v23)) )
    {
      ExfReleasePushLock((_QWORD *)(a1 + 104));
    }
    KeAbPostRelease(a1 + 104);
    VacbMiss = CcGetVacbMiss(a1, a2, v33, v11);
    v20 = v31;
    VacbLargeOffset = VacbMiss;
    if ( (*(_DWORD *)(a1 + 152) & 0x8000200) == 0x200 && (v31 & 0xFFFFF) == 0 && v31 >= 0x100000 )
    {
      v20 = v31 - 0x100000;
      v31 -= 0x100000LL;
      CcUnmapVacbArray(a1, &v31, 0x100000u, 1, 0, 0);
    }
  }
  if ( !v7 )
  {
    v27 = 0x800000;
    if ( (*(_DWORD *)(a1 + 152) & 0x800000) != 0 )
    {
      if ( v20 < 8650752 )
      {
        v33 = 0x40000LL;
        goto LABEL_46;
      }
      v29 = v20 - 0x800000;
    }
    else
    {
      v27 = CcUnmapBehindLength;
      if ( v20 < (unsigned int)CcUnmapBehindLength )
      {
        v33 = 0LL;
LABEL_46:
        v28 = &v33;
        v27 = v20;
LABEL_47:
        CcUnmapVacbArray(a1, v28, v27, 1, 0, 0);
        goto LABEL_24;
      }
      v29 = v20 - (unsigned int)CcUnmapBehindLength;
    }
    v31 = v29;
    v28 = &v31;
    goto LABEL_47;
  }
LABEL_24:
  v21 = 0x40000 - v34;
  *v35 = VacbLargeOffset;
  *v36 = v21;
  return v32 + *VacbLargeOffset;
}

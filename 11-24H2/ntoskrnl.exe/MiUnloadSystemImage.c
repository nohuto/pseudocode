/*
 * XREFs of MiUnloadSystemImage
 * Callers:
 *     MiDereferenceImports
 *     MmLoadSystemImageEx
 *     MmRegisterHotPatches
 *     MmUnloadSystemImage
 * Callees:
 *     DbgUnLoadImageSymbolsUnicode
 *     ExFreePoolWithTag
 *     KasanDriverUnloadImage
 *     KeBugCheckEx
 *     KeCleanupImageTracepoints
 *     KeFlushRsb
 *     KseDriverUnloadImage
 *     LdrUnloadAlternateResourceModule
 *     memset_0
 *     MiAcquireLoadLock
 *     MiBytesToMapSystemImage
 *     MiClearDriverTablePtes
 *     MiDecommitPages
 *     MiDereferenceControlArea
 *     MiDereferenceImports
 *     MiFreeLoadedImportList
 *     MiFreePrivateFixupEntryForSystemImage
 *     MiFreeRetpolineImportInfo
 *     MiFreeRetpolineRelocationInformation
 *     MiGetBaseLoaderPortion
 *     MiGetPteAddress
 *     MiIsImageFullyRetpolined
 *     MiIsRetpolineEnabled
 *     MiManageSubsectionView
 *     MiMarkKernelImageCfgBits
 *     MiMarkKernelImageRetpolineBits
 *     MiReleaseDriverPtes
 *     MiReleasePrivilegedPtes
 *     MiRememberUnloadedDriver
 *     MiRemoveLoaderEntry
 *     MiReturnCrossPartitionControlAreaCharges
 *     MiReturnResident
 *     MiReturnSystemImageAddress
 *     MiReturnSystemImageCommitment
 *     MiSectionControlArea
 *     MiUnloadSystemImageSoftWsles
 *     MiUnlockDriverCode
 *     MiUnmapKernelScp
 *     MiUpdateDriverLoadInProgress
 *     MmGetMinWsPagePriority
 *     MmHasImageBeenImportOptimized
 *     MmReleaseLoadLock
 *     ObDereferenceObjectDeferDeleteWithTag
 *     PerfLogImageUnload
 *     VfDriverUnloadImage
 */

void __fastcall MiUnloadSystemImage(unsigned int *P)
{
  __int64 BaseLoaderPortion; // rdi
  struct _KTHREAD *Lock; // r14
  void *v4; // r15
  bool v5; // zf
  int v6; // r8d
  void *v7; // r13
  _QWORD *v8; // rsi
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // r9
  _QWORD *v16; // rcx
  unsigned int v17; // eax
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // r15
  __int64 v20; // r12
  __int64 v21; // rcx
  unsigned __int64 v22; // r12
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // [rsp+50h] [rbp-B0h]
  __int128 v25; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v26; // [rsp+68h] [rbp-98h]
  __int128 v27; // [rsp+78h] [rbp-88h]
  __int64 v28; // [rsp+88h] [rbp-78h]
  __int64 v29[28]; // [rsp+90h] [rbp-70h] BYREF
  char v30; // [rsp+180h] [rbp+80h]
  ULONG_PTR BugCheckParameter2; // [rsp+188h] [rbp+88h]
  unsigned __int64 v32; // [rsp+190h] [rbp+90h]
  unsigned __int64 v33; // [rsp+198h] [rbp+98h]

  memset_0(v29, 0, 0x98uLL);
  v28 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  BaseLoaderPortion = MiGetBaseLoaderPortion((__int64)P);
  if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 0x100) != 0 )
  {
    Lock = 0LL;
  }
  else
  {
    Lock = MiAcquireLoadLock(1);
  }
  v4 = (void *)*((_QWORD *)P + 17);
  if ( v4 == (void *)1 || (v5 = *((_WORD *)P + 54) == 1, --*((_WORD *)P + 54), !v5) )
  {
    if ( Lock )
    {
      MmReleaseLoadLock(Lock);
    }
  }
  else
  {
    v6 = *(_DWORD *)(BaseLoaderPortion + 184) | 0x200;
    *(_DWORD *)(BaseLoaderPortion + 184) = v6;
    v7 = (void *)*((_QWORD *)P + 14);
    if ( v7 )
    {
      v32 = MiSectionControlArea(*((_QWORD *)P + 14));
    }
    else
    {
      v32 = 0LL;
    }
    v8 = (_QWORD *)*((_QWORD *)P + 6);
    if ( v8 )
    {
      BugCheckParameter2 = MiGetPteAddress(*((_QWORD *)P + 6));
    }
    else
    {
      BugCheckParameter2 = 0LL;
    }
    v33 = (unsigned __int64)P[16] >> 12;
    if ( (v6 & 0x400) != 0 )
    {
      KeCleanupImageTracepoints((__int64)P);
    }
    if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 0x80000) != 0 || !v7 )
    {
      v9 = MiMarkKernelImageCfgBits((unsigned __int64)P, 0);
      if ( v9 < 0 )
      {
        KeBugCheckEx(0x1Au, 0x1015uLL, (ULONG_PTR)v8, (ULONG_PTR)P, v9);
      }
    }
    if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 0x40000) != 0 )
    {
      if ( dword_140E37630 + dword_140E3762C )
      {
        MiClearDriverTablePtes((__int64)P);
      }
      MiUnmapKernelScp((__int64)P);
      if ( (unsigned __int8)MiIsRetpolineEnabled(v11, v10, v12, v13) )
      {
        MiMarkKernelImageRetpolineBits((__int64)P, 0LL, v14, v15);
        if ( (unsigned int)MiIsImageFullyRetpolined((__int64)P) )
        {
          KeFlushRsb();
        }
        _mm_lfence();
      }
    }
    v16 = *(_QWORD **)(BaseLoaderPortion + 280);
    if ( v16 )
    {
      MiFreeRetpolineRelocationInformation(v16);
      *(_QWORD *)(BaseLoaderPortion + 280) = 0LL;
    }
    if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 0x8000) != 0 )
    {
      VfDriverUnloadImage((__int64)P);
      if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 0x10000) != 0 )
      {
        KseDriverUnloadImage((__int64)P);
      }
    }
    if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 0x20000) != 0 )
    {
      KasanDriverUnloadImage((__int64)P);
    }
    if ( v4 )
    {
      MiDereferenceImports((unsigned __int64)v4);
      MiFreeLoadedImportList(v4);
    }
    if ( v8 )
    {
      LdrUnloadAlternateResourceModule(v8);
    }
    if ( (P[26] & 0x100000) != 0 )
    {
      DbgUnLoadImageSymbolsUnicode((PCUNICODE_STRING)(P + 22), (__int64)v8, 0xFFFFFFFFLL);
    }
    v17 = P[16];
    if ( v17 )
    {
      v18 = MiBytesToMapSystemImage(v17);
    }
    else
    {
      v18 = 0LL;
    }
    v24 = v18;
    v19 = v18 >> 12;
    v30 = 0;
    if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 0x4000) != 0 )
    {
      MiRememberUnloadedDriver((const void **)P + 11, (__int64)v8, (_DWORD)v19 << 12);
      if ( v7 && (*(_DWORD *)(BaseLoaderPortion + 184) & 0x400) != 0 )
      {
        v29[0] = v32;
        MiManageSubsectionView(v29, (_QWORD *)(BaseLoaderPortion + 160), 4);
      }
      MiUnlockDriverCode((__int64)P);
      MiDecommitPages(BugCheckParameter2, v33, v32, 0LL, 0LL, 32, 0LL, (__int64)&v25);
      v20 = *((_QWORD *)&v26 + 1);
      _InterlockedAdd((_DWORD *)&xmmword_140E2D9E8 + 3, v25 - DWORD2(v26));
      if ( (unsigned int)MmHasImageBeenImportOptimized((__int64)P) )
      {
        MiFreeRetpolineImportInfo(v21);
      }
      if ( !v7 )
      {
        if ( !(unsigned int)MmGetMinWsPagePriority() )
        {
          MiUnloadSystemImageSoftWsles(BugCheckParameter2 + 8 * v33, v19 - v33);
        }
        v30 = 1;
      }
      *(_QWORD *)&v25 = v20;
      MiReturnSystemImageCommitment((__int64)P, (__int64)&v25);
    }
    if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 0x400) != 0 )
    {
      MiRemoveLoaderEntry(P);
      if ( (PerfGlobalGroupMask & 4) != 0 )
      {
        PerfLogImageUnload(
          (unsigned __int16 *)P + 36,
          0LL,
          0LL,
          v8,
          P[16],
          P[30],
          *((_WORD *)P + 55) & 0xF,
          (*((unsigned __int16 *)P + 55) >> 4) & 7,
          0);
      }
    }
    else
    {
      MiUpdateDriverLoadInProgress((__int64)P, v8, P[16], 3);
    }
    if ( v7 && (*(_DWORD *)(BaseLoaderPortion + 184) & 0x80000) == 0 )
    {
      v22 = BugCheckParameter2;
    }
    else
    {
      v22 = BugCheckParameter2;
      if ( v19 )
      {
        MiReleasePrivilegedPtes(BugCheckParameter2, (unsigned int)v19);
      }
    }
    if ( v30 )
    {
      MiReleaseDriverPtes(v22, (unsigned int)v19);
    }
    if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 1) != 0 )
    {
      ExFreePoolWithTag(*((PVOID *)P + 10), 0);
    }
    if ( v7 )
    {
      v23 = *(_QWORD *)(BaseLoaderPortion + 192);
      if ( v23 )
      {
        MiReturnResident((__int64)&MiSystemPartition, v23);
      }
      if ( v8 && v8 != *(_QWORD **)(*(_QWORD *)v32 + 32LL) )
      {
        MiFreePrivateFixupEntryForSystemImage((ULONG_PTR)v8);
        MiReturnSystemImageAddress((unsigned __int64)v8, v24);
      }
      if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 0x800) != 0 )
      {
        MiReturnCrossPartitionControlAreaCharges(v32);
      }
      if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 0x80000) != 0 )
      {
        MiDereferenceControlArea(v32);
      }
      ObDereferenceObjectDeferDeleteWithTag(v7, 'cSmM');
    }
    if ( Lock )
    {
      MmReleaseLoadLock(Lock);
    }
    ExFreePoolWithTag(P, 0);
  }
}

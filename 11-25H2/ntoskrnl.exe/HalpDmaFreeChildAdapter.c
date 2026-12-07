/*
 * XREFs of HalpDmaFreeChildAdapter
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CvmDebugLog
 *     ExFreePoolWithTag
 *     HalpDmaCvmMakeMdlDevicePrivate
 *     HalpDmaFreeCrashdumpRegistersInternal
 *     HalpDmaReturnPageToSource
 *     HalpLeaveDmaDomain
 *     HalpMmAllocCtxFree
 *     IoFreeMdl
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     MiFreePagesFromMdl
 *     MmFreeContiguousMemory
 *     MmUnmapLockedPages
 */

void __fastcall HalpDmaFreeChildAdapter(__int64 a1)
{
  struct _MDL *v2; // rcx
  __int64 v3; // rbx
  KIRQL v4; // al
  __int64 v5; // r8
  _QWORD *v6; // rdx
  unsigned int v7; // ebx
  unsigned int *v8; // rsi
  void *v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  void *v13; // rbx
  int v14; // eax
  unsigned int i; // ebx
  __int64 v16; // rbx
  __int64 v17; // rdx
  unsigned int v18; // eax
  unsigned __int64 v19; // rdx
  __int64 v20; // rsi
  unsigned __int64 v21; // rbx
  void *v22; // rbx
  int v23; // eax
  __int64 v24; // rdx

  v2 = *(struct _MDL **)(a1 + 304);
  if ( v2 )
  {
    IoFreeMdl(v2);
    *(_QWORD *)(a1 + 304) = 0LL;
  }
  v3 = a1 + 464;
  if ( *(_QWORD *)(a1 + 464) )
  {
    v4 = KeAcquireSpinLockRaiseToDpc(&HalpDmaAdapterListLock);
    v5 = *(_QWORD *)v3;
    if ( *(_QWORD *)(*(_QWORD *)v3 + 8LL) != v3 || (v6 = *(_QWORD **)(a1 + 472), *v6 != v3) )
    {
      __fastfail(3u);
    }
    *v6 = v5;
    *(_QWORD *)(v5 + 8) = v6;
    KeReleaseSpinLock(&HalpDmaAdapterListLock, v4);
  }
  v7 = 0;
  v8 = (unsigned int *)(a1 + 280);
  do
  {
    if ( *v8 )
    {
      HalpDmaFreeCrashdumpRegistersInternal(a1, v7, *v8);
    }
    ++v7;
    ++v8;
  }
  while ( v7 < 2 );
  if ( *(_QWORD *)(a1 + 512) )
  {
    *(_BYTE *)(a1 + 524) = 0;
    HalpLeaveDmaDomain(a1);
  }
  v9 = *(void **)(a1 + 544);
  if ( v9 )
  {
    guard_dispatch_icall_no_overrides((__int64)v9);
    *(_QWORD *)(a1 + 544) = 0LL;
  }
  if ( *(_BYTE *)(a1 + 440) && !*(_BYTE *)(a1 + 345) )
  {
    if ( !*(_BYTE *)(a1 + 442) )
    {
      v10 = *(_QWORD *)(a1 + 48);
      v11 = *(_QWORD *)(v10 + 16);
      if ( (*(_BYTE *)(v11 + 48) & 1) != 0 )
      {
        do
        {
          for ( i = 0; i < *(_DWORD *)(v10 + 8); ++i )
          {
            HalpDmaReturnPageToSource(a1, *(_QWORD *)(v10 + 16) + 72LL * i);
          }
          v16 = *(_QWORD *)v10;
          HalpMmAllocCtxFree((__int64)v9, v10);
          v10 = v16;
        }
        while ( v16 );
      }
      else
      {
        HalpMmAllocCtxFree((__int64)v9, v11);
        HalpMmAllocCtxFree(v12, v10);
        v13 = *(void **)(a1 + 328);
        if ( *(_BYTE *)(a1 + 344) )
        {
          if ( v13 )
          {
            v9 = *(void **)(a1 + 336);
            if ( v9 )
            {
              MmUnmapLockedPages(v9, *(PMDL *)(a1 + 328));
            }
            if ( HalpDmaCvmConfiguration )
            {
              HalpDmaCvmMakeMdlDevicePrivate((__int64)v13);
              if ( v14 < 0 )
              {
                CvmDebugLog((__int64)"Failed to free map register MDL. MDL will be leaked. Mdl=%p Status=%08X");
                MiFreePagesFromMdl((ULONG_PTR)v13, 0, 0, 0LL);
                ExFreePoolWithTag(v13, 0);
              }
            }
          }
        }
        else
        {
          MmFreeContiguousMemory(*(PVOID *)(a1 + 328));
        }
      }
      v17 = *(_QWORD *)(a1 + 24);
      goto LABEL_43;
    }
    v18 = *(_DWORD *)(a1 + 40);
    v19 = *(_QWORD *)(a1 + 32);
    if ( v18 )
    {
      v20 = v18;
      do
      {
        v21 = *(_QWORD *)(v19 + 8);
        HalpDmaReturnPageToSource(a1, v19);
        v19 = v21;
        --v20;
      }
      while ( v20 );
    }
    v22 = *(void **)(a1 + 328);
    if ( v22 )
    {
      v9 = *(void **)(a1 + 336);
      if ( v9 )
      {
        MmUnmapLockedPages(v9, *(PMDL *)(a1 + 328));
      }
      if ( HalpDmaCvmConfiguration )
      {
        HalpDmaCvmMakeMdlDevicePrivate((__int64)v22);
        if ( v23 < 0 )
        {
          CvmDebugLog((__int64)"Failed to free map register MDL. MDL will be leaked. Mdl=%p Status=%08X");
          MiFreePagesFromMdl((ULONG_PTR)v22, 0, 0, 0LL);
          ExFreePoolWithTag(v22, 0);
        }
      }
    }
    v24 = *(_QWORD *)(a1 + 56);
    if ( v24 )
    {
      HalpMmAllocCtxFree((__int64)v9, *(_QWORD *)(v24 + 16));
      v17 = *(_QWORD *)(a1 + 56);
LABEL_43:
      HalpMmAllocCtxFree((__int64)v9, v17);
    }
  }
}

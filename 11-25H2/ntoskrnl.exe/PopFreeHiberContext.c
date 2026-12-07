/*
 * XREFs of PopFreeHiberContext
 * Callers:
 *     PopAllocateHiberContext
 *     PopUnlockAfterSleepWorker
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     BcdCloseStore
 *     BcdOpenStore
 *     BgkResumeFinished
 *     ExFreePoolWithTag
 *     IopDumpTraceFreeDumpStackFailure
 *     KeBugCheckEx
 *     memset_0
 *     MmFreePagesFromMdl
 *     MmReleaseDumpHibernateResources
 *     MmUnlockPreChargedPagedPool
 *     MmUnmapLockedPages
 *     PopBcdClearPendingResume
 *     PopClearHiberFileSignature
 *     PopInternalAddToDumpFile
 *     VslFreeSecureHibernateResources
 */

_UNKNOWN **__fastcall PopFreeHiberContext(const UNICODE_STRING *a1)
{
  _UNKNOWN **result; // rax
  ULONG_PTR v2; // rbx
  void *v3; // rcx
  __int64 v4; // rdi
  _QWORD **v5; // rdi
  _QWORD *v6; // rcx
  __int64 v7; // rdx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  int v10; // eax
  void *v11; // rcx
  unsigned __int64 v12; // rcx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF
  HANDLE BcdStoreHandle; // [rsp+40h] [rbp+8h] BYREF

  result = &retaddr;
  v2 = BugCheckParameter4;
  BcdStoreHandle = 0LL;
  if ( BugCheckParameter4 )
  {
    if ( BcdOpenStore(a1, BCD_OPEN_SYNC_FIRMWARE_ENTRIES, &BcdStoreHandle) >= 0 )
    {
      PopBcdClearPendingResume(BcdStoreHandle);
      BcdCloseStore(BcdStoreHandle);
    }
    v3 = *(void **)(v2 + 272);
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 0);
      *(_QWORD *)(v2 + 272) = 0LL;
    }
    while ( 1 )
    {
      v4 = *(_QWORD *)(v2 + 144);
      if ( !v4 )
      {
        break;
      }
      *(_QWORD *)(v2 + 144) = *(_QWORD *)v4;
      *(_QWORD *)(v2 + 152) -= (unsigned __int64)*(unsigned int *)(v4 + 40) >> 12;
      if ( (*(_BYTE *)(v4 + 10) & 1) != 0 )
      {
        MmUnmapLockedPages(*(PVOID *)(v4 + 24), (PMDL)v4);
      }
      MmFreePagesFromMdl((PMDL)v4);
      ExFreePoolWithTag((PVOID)v4, 0);
    }
    *(_QWORD *)(v2 + 248) = 0LL;
    v5 = (_QWORD **)(v2 + 80);
    *(_QWORD *)(v2 + 240) = 0LL;
    while ( 1 )
    {
      v6 = *v5;
      if ( *v5 == v5 )
      {
        break;
      }
      v7 = *v6;
      if ( *(_QWORD **)(*v6 + 8LL) != v6 || (v8 = (_QWORD *)v6[1], (_QWORD *)*v8 != v6) )
      {
        __fastfail(3u);
      }
      *v8 = v7;
      *(_QWORD *)(v7 + 8) = v8;
      ExFreePoolWithTag(v6, 0);
      --*(_DWORD *)(v2 + 96);
    }
    v9 = *(_QWORD *)(v2 + 184);
    if ( v9 )
    {
      if ( CrashdmpImageEntry )
      {
        if ( qword_140E661C0 )
        {
          v10 = guard_dispatch_icall_no_overrides(v9);
          if ( v10 < 0 )
          {
            IopDumpTraceFreeDumpStackFailure(v10);
          }
        }
      }
    }
    if ( *(_QWORD *)(v2 + 152) )
    {
      PopInternalAddToDumpFile(v2, 0x1F0u, 0LL);
      KeBugCheckEx(0xA0u, 0x103uLL, 0xAuLL, v2, 0LL);
    }
    if ( *(_DWORD *)(v2 + 204) == 1073742484 )
    {
      PopClearHiberFileSignature();
    }
    *(_BYTE *)(v2 + 24) = 0;
    MmUnlockPreChargedPagedPool((unsigned __int64)qword_140F0C850, qword_140F0C858);
    v11 = *(void **)(v2 + 320);
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 'rbih');
    }
    v12 = *(_QWORD *)(v2 + 336);
    if ( v12 )
    {
      MmReleaseDumpHibernateResources(v12, (unsigned int)(*(_DWORD *)(v2 + 288) << 16));
    }
    if ( PopBgkResumePrepared )
    {
      BgkResumeFinished();
      PopBgkResumePrepared = 0;
    }
    if ( *(_BYTE *)(v2 + 488) )
    {
      VslFreeSecureHibernateResources();
    }
    if ( HvlpHibernateScratchPage )
    {
      ExFreePoolWithTag(HvlpHibernateScratchPage, ' LVH');
      HvlpHibernateScratchPage = 0LL;
      HvlpHibernateScratchPageCount = 0;
    }
    result = (_UNKNOWN **)memset_0((void *)v2, 0, 0x1F0uLL);
    BugCheckParameter4 = 0LL;
  }
  return result;
}

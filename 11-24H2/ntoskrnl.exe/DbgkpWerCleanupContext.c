/*
 * XREFs of DbgkpWerCleanupContext
 * Callers:
 *     DbgkpWerDeferredWriteRoutine
 *     DbgkWerCaptureLiveKernelDump2
 * Callees:
 *     DbgkpWerFreePool
 *     DbgPrintEx
 *     IoDiscardDeferredLiveDumpData
 *     ObfDereferenceObject
 *     ZwClose
 */

void __fastcall DbgkpWerCleanupContext(__int64 a1)
{
  void *v2; // rcx
  int v3; // eax
  void *v4; // rcx
  __int64 v5; // rax
  void *v6; // rcx
  void *v7; // rcx
  __int64 v8; // rax
  _QWORD *v9; // rdi
  void *v10; // rcx
  _QWORD *v11; // rsi
  void *v12; // rcx
  _QWORD *v13; // rdi
  void *v14; // rcx
  _QWORD *v15; // rsi
  int v16; // eax
  int v17; // eax

  DbgPrintEx(5u, 3u, "DBGK: DbgkpWerCleanupContext: Context 0x%p\n", (const void *)a1);
  if ( a1 )
  {
    v2 = *(void **)(a1 + 128);
    if ( v2 )
    {
      v3 = IoDiscardDeferredLiveDumpData(v2);
      if ( v3 < 0 )
      {
        DbgPrintEx(5u, 0, "DBGK: IoDiscardDeferredLiveDumpData failed, status 0x%X\n", v3);
      }
      *(_QWORD *)(a1 + 128) = 0LL;
    }
    v4 = *(void **)(a1 + 112);
    if ( v4 )
    {
      DbgkpWerFreePool(v4);
      *(_QWORD *)(a1 + 112) = 0LL;
    }
    v5 = *(_QWORD *)(a1 + 120);
    if ( v5 )
    {
      v6 = *(void **)(v5 + 16);
      if ( v6 )
      {
        ObfDereferenceObject(v6);
        *(_QWORD *)(*(_QWORD *)(a1 + 120) + 16LL) = 0LL;
      }
      v7 = *(void **)(*(_QWORD *)(a1 + 120) + 8LL);
      if ( v7 )
      {
        ZwClose(v7);
        *(_QWORD *)(*(_QWORD *)(a1 + 120) + 8LL) = 0LL;
      }
      v8 = *(_QWORD *)(a1 + 120);
      v9 = *(_QWORD **)(v8 + 40);
      *(_QWORD *)(v8 + 40) = 0LL;
      if ( v9 )
      {
        do
        {
          v10 = (void *)v9[2];
          v11 = (_QWORD *)v9[4];
          if ( v10 )
          {
            DbgkpWerFreePool(v10);
          }
          DbgkpWerFreePool(v9);
          v9 = v11;
        }
        while ( v11 );
      }
      DbgkpWerFreePool(*(void **)(a1 + 120));
      *(_QWORD *)(a1 + 120) = 0LL;
    }
    v12 = *(void **)(a1 + 136);
    if ( v12 )
    {
      DbgkpWerFreePool(v12);
      *(_QWORD *)(a1 + 136) = 0LL;
    }
    v13 = *(_QWORD **)(a1 + 160);
    if ( v13 )
    {
      *(_QWORD *)(a1 + 160) = 0LL;
      do
      {
        v14 = (void *)v13[2];
        v15 = (_QWORD *)v13[4];
        if ( v14 )
        {
          DbgkpWerFreePool(v14);
        }
        DbgkpWerFreePool(v13);
        v13 = v15;
      }
      while ( v15 );
    }
    if ( *(_QWORD *)(a1 + 96) )
    {
      if ( (*(_DWORD *)(a1 + 104) & 1) == 0 )
      {
        v16 = WerLiveKernelCancelReport();
        if ( v16 < 0 )
        {
          DbgPrintEx(5u, 1u, "DBGK: DbgkpWerCleanupContext: WerLiveKernelCancelReport failed, 0x%X\n", v16);
        }
      }
      v17 = WerLiveKernelCloseHandle(*(_QWORD *)(a1 + 96));
      if ( v17 < 0 )
      {
        DbgPrintEx(5u, 1u, "DBGK: DbgkpWerCleanupContext: WerLiveKernelCloseHandle failed, 0x%X\n", v17);
      }
      *(_QWORD *)(a1 + 96) = 0LL;
    }
  }
}

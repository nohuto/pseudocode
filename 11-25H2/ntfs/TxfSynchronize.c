/*
 * XREFs of TxfSynchronize @ 0x14021E8DC
 * Callers:
 *     NtfsReleaseFileForCcFlush @ 0x14002A760 (NtfsReleaseFileForCcFlush.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x14021D940 (NtfsFilterCallbackAcquireForCreateSection.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1400BB888 (TxfSetupForDeferredAbortPriv.c)
 *     TxfDereferenceTransaction @ 0x140190344 (TxfDereferenceTransaction.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBA60 (NtfsAcquirePagingResourceExclusive.c)
 */

void __fastcall TxfSynchronize(__int64 a1, char a2)
{
  int v4; // r12d
  char v5; // di
  __int64 v6; // r14
  char v7; // r13
  char v8; // si
  BOOLEAN v9; // bp
  __int64 v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx
  int v14; // r8d
  __int64 v15; // r10
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // [rsp+80h] [rbp+18h] BYREF

  v4 = 0;
  v5 = a2;
  while ( 1 )
  {
    v6 = 0LL;
    v7 = 0;
    v8 = 0;
    v19 = 0LL;
    v9 = 0;
    if ( !v5 )
    {
      v10 = 0LL;
      if ( *(_WORD *)a1 == 1794 )
      {
        v10 = a1;
      }
      else if ( *(_QWORD *)(a1 + 16) )
      {
        v10 = *(_QWORD *)(a1 + 184);
      }
      do
      {
        if ( (*(_DWORD *)(v10 + 16) & 0x200) == 0
          || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v10 + 96) + 2160LL)) )
        {
          if ( v9 )
            break;
        }
        else
        {
          if ( v9 )
            ExReleaseResourceLite(*(PERESOURCE *)(v10 + 112));
          KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v10 + 96) + 1432LL), Executive, 0, 0, 0LL);
        }
        v9 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v10 + 112), 1u);
      }
      while ( v9 );
      v9 = 0;
    }
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a1 + 528) + 64LL) + 136LL), 1u);
    v11 = *(_QWORD *)(a1 + 528);
    v12 = *(_QWORD *)(*(_QWORD *)(v11 + 64) + 24LL);
    if ( v12 )
    {
      v14 = *(_DWORD *)(v12 + 16);
      if ( (v14 & 0x80000) == 0 )
      {
        v15 = *(_QWORD *)(a1 + 184);
        v16 = *(_QWORD *)(v15 + 320);
        if ( (*(_DWORD *)(v16 + 136) & 0x1000) != 0 && (v14 & 1) == 0 )
        {
          v4 = -1072037844;
          v8 = 1;
          goto LABEL_39;
        }
        if ( *(_BYTE *)(v16 + 480) && (v14 & 1) == 0
          || (v17 = *(_QWORD *)(a1 + 528), *(int *)(v16 + 488) < 0) && (v17 = *(_QWORD *)(a1 + 528), (v14 & 1) == 0) )
        {
          v7 = 1;
          goto LABEL_39;
        }
        v18 = *(_QWORD *)(v15 + 328);
        v11 = v17;
        if ( (*(_DWORD *)(v18 + 4) & 0x4000) != 0 && (*(_DWORD *)(*(_QWORD *)(v18 + 24) + 16LL) & 0x202) == 0x200 )
        {
          v9 = 1;
LABEL_39:
          v6 = *(_QWORD *)(*(_QWORD *)(v11 + 64) + 24LL);
          v19 = v6;
          ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v6 + 24) + 80LL), 1u);
          ++*(_DWORD *)(v6 + 4);
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v6 + 24) + 80LL));
        }
      }
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a1 + 528) + 64LL) + 136LL));
    if ( !v6 )
      break;
    NtfsReleasePagingResourcePriv(v13, a1);
    v5 = 0;
    if ( v7
      && (KeWaitForSingleObject(
            (PVOID)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 184) + 320LL) + 24LL) + 448LL),
            Executive,
            0,
            0,
            0LL),
          *(int *)(*(_QWORD *)(*(_QWORD *)(a1 + 184) + 320LL) + 488LL) < 0) )
    {
      v4 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 184) + 320LL) + 488LL);
    }
    else if ( !v8 )
    {
      goto LABEL_24;
    }
    TxfSetupForDeferredAbortPriv(v6, v4, "TxfSynchronize", "TxfCallbacks.c", 130);
LABEL_24:
    if ( v9 )
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(v6 + 24) + 8LL), Executive, 0, 0, 0LL);
    TxfDereferenceTransaction(&v19, 0);
  }
  if ( a2 )
    NtfsReleasePagingResourcePriv(v13, a1);
}

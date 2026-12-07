/*
 * XREFs of TxfDetachBackupAttributeFromTxfVscb
 * Callers:
 *     TxfDeleteTxfVscb
 *     TxfRebuildMoveAttrIsolationDuringRecovery
 *     TxfUndoMoveAttr
 * Callees:
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsReleasePagingResourcePriv
 *     TxfDecrementBackupAttributeDependencies
 */

void __fastcall TxfDetachBackupAttributeFromTxfVscb(__int64 *a1)
{
  __int64 v2; // rbp
  __int64 v3; // rbx
  _KEVENT **v4; // rdi
  __int64 v5; // rcx
  _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, NotificationEvent, 0);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a1[14] + 528) + 64LL) + 136LL), 1u);
  v2 = a1[14];
  v3 = a1[15];
  TxfDecrementBackupAttributeDependencies(v2);
  v4 = (_KEVENT **)(a1 + 16);
  while ( *(_DWORD *)(*(_QWORD *)(v2 + 528) + 36LL) )
  {
    KeClearEvent(&Event);
    *v4 = &Event;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v2 + 528) + 64LL) + 136LL));
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v2 + 528) + 64LL) + 136LL), 1u);
  }
  a1[15] = 0LL;
  a1[14] = 0LL;
  *v4 = 0LL;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v2 + 528) + 64LL) + 136LL));
  if ( v3 )
  {
    if ( *(_QWORD *)(v3 + 48) )
    {
      NtfsAcquirePagingResourceExclusive(0LL, *(_QWORD *)(v3 + 24), 1u);
      CcUninitializeCacheMap((PFILE_OBJECT)v3, 0LL, 0LL);
      NtfsReleasePagingResourcePriv(v5, *(_QWORD *)(v3 + 24));
    }
    ObDereferenceObjectDeferDelete((PVOID)v3);
  }
}

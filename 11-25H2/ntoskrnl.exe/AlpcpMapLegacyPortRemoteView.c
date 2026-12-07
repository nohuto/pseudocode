/*
 * XREFs of AlpcpMapLegacyPortRemoteView
 * Callers:
 *     AlpcpAcceptConnectPort
 * Callees:
 *     AlpcpInsertResourcePort
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpRemoveResourcePort
 *     AlpcpUnlockBlob
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObfDereferenceObject
 *     PsReferenceSiloContext
 */

__int64 __fastcall AlpcpMapLegacyPortRemoteView(signed __int64 *SiloContext, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  signed __int64 *v4; // rbx
  __int64 *v7; // rsi
  signed __int64 *v8; // rcx

  v3 = *(_QWORD *)(a2 + 40);
  v4 = SiloContext + 44;
  v7 = KeAbPreAcquire((__int64)(SiloContext + 44), 0LL, 0LL);
  if ( _InterlockedCompareExchange64(v4, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v4, 0, v7, (__int64)v4);
  }
  if ( v7 )
  {
    *((_BYTE *)v7 + 10) = 1;
  }
  AlpcpLockForCachedReferenceBlob(*(_QWORD *)(v3 + 16));
  v8 = *(signed __int64 **)(v3 + 24);
  if ( SiloContext != v8 )
  {
    AlpcpRemoveResourcePort((__int64)v8, v3);
    ObfDereferenceObject(*(PVOID *)(v3 + 24));
    PsReferenceSiloContext(SiloContext);
    *(_QWORD *)(v3 + 24) = SiloContext;
    AlpcpInsertResourcePort((__int64)SiloContext, v3);
  }
  *(_OWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_DWORD *)a3 = 24;
  *(_QWORD *)(a3 + 16) = *(_QWORD *)(v3 + 40);
  *(_QWORD *)(a3 + 8) = *(_QWORD *)(v3 + 48);
  AlpcpUnlockBlob(*(_QWORD *)(v3 + 16));
  if ( _InterlockedCompareExchange64(v4, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v4);
  }
  KeAbPostRelease((ULONG_PTR)v4);
  return 0LL;
}

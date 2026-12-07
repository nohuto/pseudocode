/*
 * XREFs of AlpcpLockForCachedReferenceBlob
 * Callers:
 *     AlpcpCancelMessagesByRequestor
 *     AlpcpCaptureViewAttribute
 *     AlpcpCaptureViewAttributeInternal
 *     AlpcpCreateSectionView
 *     AlpcpCreateView
 *     AlpcpDisconnectPort
 *     AlpcpExposeViewAttribute
 *     AlpcpExposeViewAttributeInSenderContext
 *     AlpcpFlushMessagesByRequestor
 *     AlpcpFlushMessagesPort
 *     AlpcpForceUnlinkSecureView
 *     AlpcpLookupMessage
 *     AlpcpMapLegacyPortRemoteView
 *     AlpcpMapLegacyPortView
 *     AlpcpPortQueryServerInfo
 *     AlpcpPrepareViewForDelivery
 *     AlpcpQueryRemoteView
 *     AlpcpReceiveMessagePort
 *     AlpcpReleaseViewAttribute
 *     AlpcpSendCloseMessage
 *     AlpcpSendLegacySynchronousRequest
 *     AlpcpSendMessage
 *     AlpcRegionDestroyProcedure
 *     AlpcReserveDestroyProcedure
 *     AlpcSectionDeleteProcedure
 *     AlpcViewDestroyProcedure
 *     NtAlpcImpersonateClientOfPort
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     KeBugCheckEx
 */

__int64 __fastcall AlpcpLockForCachedReferenceBlob(ULONG_PTR BugCheckParameter2)
{
  __int64 *v2; // rax
  __int64 *v3; // rbx
  __int64 result; // rax

  v2 = KeAbPreAcquire(BugCheckParameter2 - 16, 0LL, 0LL);
  v3 = v2;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter2 - 16), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(BugCheckParameter2 - 16), (char *)v2, BugCheckParameter2 - 16);
  }
  if ( v3 )
  {
    *((_BYTE *)v3 + 10) = 1;
  }
  *(_BYTE *)(BugCheckParameter2 - 32) |= 1u;
  result = _InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter2 - 24), 0x10000uLL) + 0x10000;
  if ( result <= 0 )
  {
    KeBugCheckEx(0x18u, 0LL, BugCheckParameter2, 0x26uLL, result);
  }
  return result;
}

/*
 * XREFs of AlpcpReferenceBlob
 * Callers:
 *     AlpcpAcceptConnectPort
 *     AlpcpCancelMessagesByRequestor
 *     AlpcpCleanupProcessViews
 *     AlpcpCreateRegion
 *     AlpcpCreateReserve
 *     AlpcpCreateSection
 *     AlpcpCreateSecurityContext
 *     AlpcpCreateView
 *     AlpcpExposeViewAttribute
 *     AlpcpExposeViewAttributeInSenderContext
 *     AlpcpFlushMessagesByRequestor
 *     AlpcpFlushMessagesPort
 *     AlpcpFlushResourcesPort
 *     AlpcpFormatConnectionRequest
 *     AlpcpImpersonateMessage
 *     AlpcpLocateSectionView
 *     AlpcpPrepareViewForDelivery
 *     AlpcpReceiveMessagePort
 *     AlpcpReferenceMessageByWaitingThreadPortQueue
 *     AlpcpViewSearchCallbackFunction
 * Callees:
 *     KeBugCheckEx
 */

__int64 __fastcall AlpcpReferenceBlob(ULONG_PTR BugCheckParameter2)
{
  __int64 BugCheckParameter4; // rax
  __int64 v2; // r8

  _m_prefetchw((const void *)(BugCheckParameter2 - 24));
  BugCheckParameter4 = *(_QWORD *)(BugCheckParameter2 - 24);
  while ( BugCheckParameter4 > 0 )
  {
    v2 = BugCheckParameter4;
    BugCheckParameter4 = _InterlockedCompareExchange64(
                           (volatile signed __int64 *)(BugCheckParameter2 - 24),
                           BugCheckParameter4 + 1,
                           BugCheckParameter4);
    if ( BugCheckParameter4 == v2 )
    {
      return BugCheckParameter4 + 1;
    }
  }
  if ( BugCheckParameter4 )
  {
    KeBugCheckEx(0x18u, 0LL, BugCheckParameter2, 0x20uLL, BugCheckParameter4);
  }
  return 0LL;
}

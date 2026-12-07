/*
 * XREFs of AlpcpReleasePagedPoolQuota
 * Callers:
 *     AlpcpCaptureMessageData
 *     AlpcpCaptureMessageDataSafe
 *     AlpcpCreateReserve
 *     AlpcpCreateSecurityContext
 *     AlpcpSendMessage
 *     AlpcpSetupMessageDataForDeferredCopy
 * Callees:
 *     PsReturnProcessPagedPoolQuota
 */

unsigned __int64 __fastcall AlpcpReleasePagedPoolQuota(ULONG_PTR a1, ULONG_PTR a2)
{
  unsigned __int64 result; // rax

  if ( a1 )
  {
    result = a2 + *(_QWORD *)(a1 + 1432);
    if ( result >= 0x1000 )
    {
      return PsReturnProcessPagedPoolQuota(a1, a2);
    }
    else
    {
      _InterlockedAdd64((volatile signed __int64 *)(a1 + 1432), a2);
    }
  }
  return result;
}

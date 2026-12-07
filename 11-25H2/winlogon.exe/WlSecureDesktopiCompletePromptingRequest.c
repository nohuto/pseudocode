/*
 * XREFs of WlSecureDesktopiCompletePromptingRequest
 * Callers:
 *     ?WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     WlSecureDesktoppAbortAndFreeRequest
 *     WlSecureDesktoppCompleteGenericRequest
 *     WlSecureDesktoppFreeRequest
 *     WlSecureDesktoppIsRequestInProgress
 */

__int64 __fastcall WlSecureDesktopiCompletePromptingRequest(__int64 a1, int a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx

  RtlEnterCriticalSection(&SecureDesktopRequestLock);
  if ( SecureDesktopServerIsStarted )
  {
    if ( WlSecureDesktoppIsRequestInProgress(a1) )
    {
      v4 = WlSecureDesktoppCompleteGenericRequest(a1, a2);
      if ( !a1 )
      {
        goto LABEL_8;
      }
      WlSecureDesktoppFreeRequest((_DWORD *)SecureDesktopPendingRequest);
    }
    else
    {
      WlSecureDesktoppAbortAndFreeRequest(v5, 0x71Au);
      v4 = -1073741536;
    }
    SecureDesktopPendingRequest = 0LL;
    goto LABEL_8;
  }
  v4 = -1073741057;
LABEL_8:
  RtlLeaveCriticalSection(&SecureDesktopRequestLock);
  return v4;
}

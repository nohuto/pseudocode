/*
 * XREFs of WlSecureDesktopiCompleteRequest @ 0x1400A280C
 * Callers:
 *     ?WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14008DAB0 (-WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WlSecureDesktoppAbortAndFreeRequest @ 0x1400A2ACC (WlSecureDesktoppAbortAndFreeRequest.c)
 *     WlSecureDesktoppCompleteConfirmationRequest @ 0x1400A2B28 (WlSecureDesktoppCompleteConfirmationRequest.c)
 *     WlSecureDesktoppCompleteGenericRequest @ 0x1400A2C98 (WlSecureDesktoppCompleteGenericRequest.c)
 *     WlSecureDesktoppFreeRequest @ 0x1400A2CE4 (WlSecureDesktoppFreeRequest.c)
 *     WlSecureDesktoppIsRequestInProgress @ 0x1400A2D4C (WlSecureDesktoppIsRequestInProgress.c)
 */

__int64 __fastcall WlSecureDesktopiCompleteRequest(__int64 a1, unsigned int a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  int v6; // eax
  bool v7; // sf

  RtlEnterCriticalSection(&SecureDesktopRequestLock);
  if ( SecureDesktopServerIsStarted )
  {
    if ( !a1 || a1 != SecureDesktopPendingRequest )
    {
      v4 = -1073741811;
      if ( !a1 )
        goto LABEL_19;
      goto LABEL_17;
    }
    if ( !(unsigned __int8)WlSecureDesktoppIsRequestInProgress(a1) )
    {
      WlSecureDesktoppAbortAndFreeRequest(v5, 1818LL);
      v4 = -1073741536;
LABEL_18:
      SecureDesktopPendingRequest = 0LL;
      goto LABEL_19;
    }
    if ( *(_DWORD *)(a1 + 256) == 1 )
    {
      v4 = WlSecureDesktoppCompleteConfirmationRequest(a1, a2);
      v7 = v4 < 0;
    }
    else
    {
      if ( (unsigned int)(*(_DWORD *)(a1 + 256) - 3) >= 2 )
      {
        v4 = -1073741811;
LABEL_17:
        WlSecureDesktoppFreeRequest(SecureDesktopPendingRequest);
        goto LABEL_18;
      }
      v6 = WlSecureDesktoppCompleteGenericRequest(a1, a2);
      v4 = 0;
      if ( v6 < 0 )
        v4 = v6;
      v7 = v4 < 0;
    }
    if ( !v7 )
      v4 = 0;
    goto LABEL_17;
  }
  v4 = -1073741057;
LABEL_19:
  RtlLeaveCriticalSection(&SecureDesktopRequestLock);
  return (unsigned int)v4;
}

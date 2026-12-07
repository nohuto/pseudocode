/*
 * XREFs of AlpcpUnlockMessage
 * Callers:
 *     AlpcpAcceptConnectPort
 *     AlpcpCancelMessage
 *     AlpcpCancelMessagesByRequestor
 *     AlpcpCompleteDispatchMessage
 *     AlpcpCreateClientPort
 *     AlpcpCreateReserve
 *     AlpcpDisconnectPort
 *     AlpcpDispatchNewMessage
 *     AlpcpDispatchReplyToPort
 *     AlpcpDispatchReplyToWaitingThread
 *     AlpcpFlushMessagesByRequestor
 *     AlpcpFlushMessagesPort
 *     AlpcpFormatConnectionRequest
 *     AlpcpLookupMessage
 *     AlpcpPortQueryServerInfo
 *     AlpcpProcessConnectionRequest
 *     AlpcpProcessSynchronousRequest
 *     AlpcpReceiveDirectMessagePort
 *     AlpcpReceiveLegacyConnectionReply
 *     AlpcpReceiveLegacyMessage
 *     AlpcpReceiveMessage
 *     AlpcpReceiveMessagePort
 *     AlpcpReceiveSynchronousReply
 *     AlpcpReplyLegacySynchronousRequest
 *     AlpcpSendCloseMessage
 *     AlpcpSendLegacySynchronousRequest
 *     AlpcpSendMessage
 *     AlpcReserveDestroyProcedure
 *     NtAlpcCancelMessage
 *     NtAlpcImpersonateClientContainerOfPort
 *     NtAlpcImpersonateClientOfPort
 *     NtAlpcOpenSenderProcess
 *     NtAlpcOpenSenderThread
 *     NtAlpcQueryInformationMessage
 *     NtSecureConnectPort
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     AlpcMessageCleanupProcedure
 *     AlpcMessageDestroyProcedure
 *     AlpcpEnterStateChangeEventMessageLog
 *     AlpcpFreeMessageFunction
 *     AlpcSecurityDestroyProcedure
 *     AlpcViewDestroyProcedure
 *     ExFreePoolWithTag
 *     ExFreeToPagedLookasideList
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeBugCheckEx
 */

void __fastcall AlpcpUnlockMessage(ULONG_PTR BugCheckParameter2)
{
  char v2; // cl
  int v3; // eax
  signed __int64 BugCheckParameter4; // rcx
  __int64 v5; // rsi
  __int64 (__fastcall *v6)(__int64); // rax
  int v7; // eax
  _DWORD *v8; // rcx

  if ( AlpcpMessageLogEnabled )
  {
    AlpcpEnterStateChangeEventMessageLog(BugCheckParameter2);
  }
  v2 = *(_BYTE *)(BugCheckParameter2 - 32);
  if ( (v2 & 1) != 0
    && (v3 = *(__int16 *)(BugCheckParameter2 - 30),
        *(_BYTE *)(BugCheckParameter2 - 32) = v2 & 0xFE,
        *(_WORD *)(BugCheckParameter2 - 30) = 0,
        0x10000 - v3 > 0)
    && (BugCheckParameter4 = v3
                           - 0x10000
                           + _InterlockedExchangeAdd64(
                               (volatile signed __int64 *)(BugCheckParameter2 - 24),
                               v3 - 0x10000),
        BugCheckParameter4 <= 0) )
  {
    if ( BugCheckParameter4 )
    {
      KeBugCheckEx(0x18u, 0LL, BugCheckParameter2, 0x28uLL, BugCheckParameter4);
    }
    v5 = AlpcpRegisteredTypes[*(unsigned __int8 *)(BugCheckParameter2 - 31)];
    if ( *(__int64 (__fastcall **)(__int64))(v5 + 24) == AlpcMessageCleanupProcedure )
    {
      AlpcMessageCleanupProcedure(BugCheckParameter2);
    }
    else
    {
      guard_dispatch_icall_no_overrides(BugCheckParameter2);
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter2 - 16), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(BugCheckParameter2 - 16));
    }
    KeAbPostRelease(BugCheckParameter2 - 16);
    v6 = *(__int64 (__fastcall **)(__int64))(v5 + 40);
    if ( v6 == AlpcMessageDestroyProcedure )
    {
      v7 = AlpcMessageDestroyProcedure(BugCheckParameter2);
    }
    else if ( v6 == AlpcSecurityDestroyProcedure )
    {
      v7 = AlpcSecurityDestroyProcedure(BugCheckParameter2);
    }
    else if ( v6 == AlpcViewDestroyProcedure )
    {
      v7 = AlpcViewDestroyProcedure(BugCheckParameter2);
    }
    else
    {
      v7 = guard_dispatch_icall_no_overrides(BugCheckParameter2);
    }
    if ( v7 >= 0 )
    {
      if ( (*(_BYTE *)(BugCheckParameter2 - 32) & 2) != 0 )
      {
        ExFreeToPagedLookasideList(&AlpcpLookasides + *(unsigned int *)(v5 + 8), (PVOID)(BugCheckParameter2 - 48));
      }
      else if ( *(_QWORD *)(v5 + 48) )
      {
        v8 = (_DWORD *)(BugCheckParameter2 - 48);
        if ( *((void (__fastcall **)(_DWORD *))&AlpcpLookasides.L.FreeEx
             + 16 * (unsigned __int64)*(unsigned int *)(v5 + 8)) == AlpcpFreeMessageFunction )
        {
          AlpcpFreeMessageFunction(v8);
        }
        else
        {
          guard_dispatch_icall_no_overrides((__int64)v8);
        }
      }
      else
      {
        ExFreePoolWithTag((PVOID)(BugCheckParameter2 - 48), *(_DWORD *)(v5 + 4));
      }
    }
  }
  else if ( BugCheckParameter2 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter2 - 16), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(BugCheckParameter2 - 16));
    }
    KeAbPostRelease(BugCheckParameter2 - 16);
  }
}

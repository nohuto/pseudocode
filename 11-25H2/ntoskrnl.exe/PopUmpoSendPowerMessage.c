/*
 * XREFs of PopUmpoSendPowerMessage
 * Callers:
 *     PopAdaptiveStandbyQueryReserveConfiguration
 *     PopMonitorProcessBrightnessAction
 *     PopPowerRequestDelete
 *     PopUmpoQuerySmartSuspendPrediction
 *     PopUmpoSendFlushSleepStudyLoggerNotification
 *     PopUmpoSendLegacyEvent
 *     PopUmpoSendPowerRequestAction
 *     PopUmpoSendPowerRequestCreate
 *     PopUmpoSendPowerRequestOverrideCleanup
 *     PopUmpoSendPowerRequestOverrideQuery
 *     PopUmpoSendUserPresencePredictionAction
 * Callees:
 *     __security_check_cookie
 *     AlpcGetMessageAttribute
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     PoDelistPowerStateTransitionBlocker
 *     PopAcquireUmpoPushLock
 *     PopPushPowerStateTransitionRecord
 *     PopReleaseUmpoPushLock
 *     PopUmpoProcessMessage
 *     ZwAlpcSendWaitReceivePort
 */

__int64 __fastcall PopUmpoSendPowerMessage(_DWORD *Src, size_t Size, char a3)
{
  __int64 v3; // r9
  __int64 v7; // r15
  int v8; // ebp
  _PORT_MESSAGE *ReceiveMessage; // rdi
  NTSTATUS v10; // eax
  NTSTATUS v11; // ebx
  PVOID v13; // rcx
  _ALPC_CONTEXT_ATTR *MessageAttribute; // rax
  ULONG_PTR BufferLength[2]; // [rsp+40h] [rbp-E8h] BYREF
  _ALPC_MESSAGE_ATTRIBUTES Buffer; // [rsp+50h] [rbp-D8h] BYREF

  BufferLength[0] = 0LL;
  v7 = v3;
  v8 = -1073741823;
  ReceiveMessage = (_PORT_MESSAGE *)ExAllocatePool2(POOL_FLAG_PAGED, 0x1000uLL, 'opmU');
  if ( !ReceiveMessage )
  {
    return (unsigned int)-1073741670;
  }
  PopAcquireUmpoPushLock(0);
  if ( PopAlpcClientPort )
  {
    if ( Size > 0xFD8 )
    {
      v11 = STATUS_BUFFER_OVERFLOW;
    }
    else
    {
      memset_0(&ReceiveMessage->u2, 0, 0xFFCuLL);
      ReceiveMessage->u1.s1.DataLength = Size;
      ReceiveMessage->u1.s1.TotalLength = Size + 40;
      memmove(&ReceiveMessage[1], Src, Size);
      if ( a3 )
      {
        _InterlockedIncrement(&PopUmpoSyncEventInProgress);
        if ( PopUmpoSyncEventInProgress > 0 )
        {
          v13 = PopConnectedUmpoProcess;
        }
        else
        {
          v13 = 0LL;
        }
        if ( *Src == 13 || *Src == 7 )
        {
          v8 = PopPushPowerStateTransitionRecord((__int64)v13, (__int64)KeGetCurrentThread());
        }
        memset_0(&Buffer, 0, 0xA0uLL);
        BufferLength[0] = 4096LL;
        v11 = ZwAlpcSendWaitReceivePort(
                PopAlpcClientPort,
                0x20000u,
                ReceiveMessage,
                0LL,
                ReceiveMessage,
                BufferLength,
                &Buffer,
                0LL);
        if ( v8 >= 0 )
        {
          PoDelistPowerStateTransitionBlocker();
        }
        _InterlockedDecrement(&PopUmpoSyncEventInProgress);
        if ( v11 < 0 )
        {
          goto LABEL_7;
        }
        MessageAttribute = (_ALPC_CONTEXT_ATTR *)AlpcGetMessageAttribute(&Buffer, 0x20000000u);
        v10 = PopUmpoProcessMessage(ReceiveMessage, MessageAttribute, v7);
      }
      else
      {
        v10 = ZwAlpcSendWaitReceivePort(PopAlpcClientPort, 0x10000u, ReceiveMessage, 0LL, 0LL, 0LL, 0LL, 0LL);
      }
      v11 = v10;
    }
  }
  else
  {
    v11 = STATUS_INVALID_PORT_HANDLE;
  }
LABEL_7:
  PopReleaseUmpoPushLock();
  ExFreePoolWithTag(ReceiveMessage, 0);
  return (unsigned int)v11;
}

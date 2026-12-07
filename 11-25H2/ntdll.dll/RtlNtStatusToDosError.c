/*
 * XREFs of RtlNtStatusToDosError
 * Callers:
 *     EtwEventActivityIdControl
 *     EtwEventWrite
 *     EtwEventWriteNoRegistration
 *     EtwEventWriteString
 *     EtwEventWriteTransfer
 *     EtwLogTraceEvent
 *     EtwpAddLogHeaderToLogFile
 *     EtwpBufferingModeFlush
 *     EtwpEventWriteFull
 *     EtwpFinalizeLogFileHeader
 *     EtwpIncrementUmLoggerFile
 *     EtwpProviderArrivalCallback
 *     EtwpReceiveReplyDataBlock
 *     EtwpRegisterProvider
 *     EtwpSetProviderTraits
 *     EtwpStartUmLogger
 *     EtwpStopUmLogger
 *     EtwpTrackProviderBinary
 *     EtwpUpdateUmLogger
 *     EtwpUseDescriptorType
 *     EtwRegisterSecurityProvider
 *     EtwReplyNotification
 *     EtwSendNotification
 *     EtwSetMark
 *     EtwTraceEventInstance
 *     EtwTraceMessage
 *     EtwTraceMessageVa
 *     EtwWriteUMSecurityEvent
 *     RtlSetLastWin32ErrorAndNtStatusFromNtStatus
 * Callees:
 *     DbgPrint
 */

ULONG __stdcall RtlNtStatusToDosError(NTSTATUS Status)
{
  NTSTATUS v1; // edx
  struct _TEB *v2; // rax
  unsigned __int32 v3; // eax
  unsigned __int32 v4; // ecx
  unsigned __int32 v5; // r11d
  unsigned int v6; // ecx
  unsigned int v7; // r10d
  __int64 v8; // rdx
  __int64 v9; // r9
  unsigned int v10; // eax
  unsigned int v11; // r8d
  int v12; // eax

  v1 = Status;
  v2 = NtCurrentTeb();
  if ( v2 )
  {
    v2->LastStatusValue = Status;
  }
  if ( !Status )
  {
    return 0;
  }
  if ( Status == STATUS_PENDING )
  {
    return 997;
  }
  if ( (Status & 0x20000000) != 0 )
  {
    return Status;
  }
  if ( (Status & 0xFF0000) == 0x70000 && ((HIBYTE(Status) - 128) & 0xFFFFFFBF) == 0 )
  {
    return (unsigned __int16)Status;
  }
  v3 = Status & 0xF0000000;
  v4 = Status & 0xCFFFFFFF;
  if ( v3 != -805306368 )
  {
    v4 = v1;
  }
  v5 = v4;
  v6 = 0;
  v7 = 343;
  while ( 1 )
  {
    v8 = (v6 + v7) >> 1;
    v9 = 2 * v8;
    v10 = RtlpRunTable[2 * v8];
    v11 = v5 - v10;
    if ( v5 < v10 )
    {
      v7 = v8 - 1;
      goto LABEL_17;
    }
    if ( v11 < LOBYTE(RtlpRunTable[v9 + 1]) )
    {
      break;
    }
    v6 = v8 + 1;
LABEL_17:
    if ( v6 > v7 )
    {
      if ( (v5 & 0xFFFF0000) == 0xC0010000 )
      {
        return (unsigned __int16)v5;
      }
      DbgPrint("RTL: RtlNtStatusToDosError(0x%lx): No Valid Win32 Error Mapping\n", v5);
      DbgPrint("RTL: Edit ntos\\rtl\\generr.c to correct the problem\n");
      DbgPrint("RTL: ERROR_MR_MID_NOT_FOUND is being returned\n");
      return 317;
    }
  }
  v12 = HIWORD(RtlpRunTable[v9 + 1]);
  if ( BYTE1(RtlpRunTable[v9 + 1]) == 1 )
  {
    return (unsigned __int16)RtlpStatusTable[v11 + v12];
  }
  return (unsigned __int16)RtlpStatusTable[2 * v11 + v12] | ((unsigned __int16)RtlpStatusTable[2 * v11 + 1 + v12] << 16);
}

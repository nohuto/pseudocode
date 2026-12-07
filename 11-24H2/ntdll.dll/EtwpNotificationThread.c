/*
 * XREFs of EtwpNotificationThread
 * Callers:
 *     TppExecuteWaitCallback
 * Callees:
 *     __security_check_cookie
 *     EtwDeliverDataBlock
 *     NtTraceControl
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     TpSetWaitEx
 */

void __fastcall EtwpNotificationThread(
        PTP_CALLBACK_INSTANCE Instance,
        PVOID Context,
        PTP_WAIT Wait,
        TP_WAIT_RESULT WaitResult)
{
  _ETW_NOTIFICATION_HEADER *Heap; // rdi
  char v5; // bp
  ULONG OutputBufferLength; // esi
  NTSTATUS v9; // ebx
  LARGE_INTEGER *v10; // r8
  ULONG ReturnLength; // [rsp+30h] [rbp-148h] BYREF
  __int64 v12; // [rsp+38h] [rbp-140h] BYREF
  _BYTE OutputBuffer[256]; // [rsp+40h] [rbp-138h] BYREF

  v12 = -600000000LL;
  ReturnLength = 0;
  Heap = (_ETW_NOTIFICATION_HEADER *)OutputBuffer;
  v5 = 0;
  OutputBufferLength = 256;
  while ( 1 )
  {
    while ( 1 )
    {
      v9 = NtTraceControl(EtwReceiveNotification, 0LL, 0, Heap, OutputBufferLength, &ReturnLength);
      if ( v9 < 0 )
      {
        break;
      }
      EtwDeliverDataBlock(Heap);
      if ( v9 != STATUS_MORE_ENTRIES )
      {
        goto LABEL_4;
      }
    }
    if ( v9 != STATUS_BUFFER_TOO_SMALL )
    {
      break;
    }
    if ( Heap != (_ETW_NOTIFICATION_HEADER *)OutputBuffer )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    }
    OutputBufferLength = ReturnLength;
    Heap = (_ETW_NOTIFICATION_HEADER *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, ReturnLength);
    if ( !Heap )
    {
      v5 = 1;
      break;
    }
  }
LABEL_4:
  v10 = (LARGE_INTEGER *)&v12;
  if ( !v5 )
  {
    v10 = 0LL;
  }
  TpSetWaitEx(Wait, Context, v10, 0LL);
  if ( Heap != (_ETW_NOTIFICATION_HEADER *)OutputBuffer )
  {
    if ( Heap )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    }
  }
}

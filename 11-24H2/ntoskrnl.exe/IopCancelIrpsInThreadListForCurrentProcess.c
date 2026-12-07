/*
 * XREFs of IopCancelIrpsInThreadListForCurrentProcess
 * Callers:
 *     IopCancelIoFile
 *     IopCheckHandleForRevocation
 * Callees:
 *     IopCancelApcRequired
 *     IopCancelIrpsInThreadList
 *     KeInitializeEvent
 *     memset_0
 *     PsGetNextProcessThread
 */

__int64 __fastcall IopCancelIrpsInThreadListForCurrentProcess(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  _KPROCESS *Process; // rsi
  _QWORD *i; // rdx
  _QWORD *NextProcessThread; // rax
  __int64 v8; // rbx
  _BYTE v10[88]; // [rsp+20h] [rbp-98h] BYREF
  __int64 v11; // [rsp+78h] [rbp-40h]
  __int64 v12; // [rsp+80h] [rbp-38h]
  _KEVENT Event; // [rsp+88h] [rbp-30h] BYREF
  char v14; // [rsp+A0h] [rbp-18h]

  v4 = 0;
  Process = KeGetCurrentThread()->ApcState.Process;
  memset_0(v10, 0, 0x88uLL);
  v11 = a1;
  v12 = a2;
  v14 = 0;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  for ( i = 0LL; ; i = (_QWORD *)v8 )
  {
    NextProcessThread = PsGetNextProcessThread((__int64)Process, i);
    v8 = (__int64)NextProcessThread;
    if ( !NextProcessThread )
    {
      break;
    }
    if ( (unsigned int)IopCancelApcRequired((__int64)NextProcessThread, a1, a2) )
    {
      v4 |= IopCancelIrpsInThreadList(v8, (__int64)v10);
    }
  }
  return v4;
}

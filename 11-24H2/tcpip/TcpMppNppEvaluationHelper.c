/*
 * XREFs of TcpMppNppEvaluationHelper @ 0x140153858
 * Callers:
 *     TcpEnqueueTcbSend @ 0x140033130 (TcpEnqueueTcbSend.c)
 *     TcpMppNppEvaluationWorkerRoutine @ 0x1401539C0 (TcpMppNppEvaluationWorkerRoutine.c)
 * Callees:
 *     TcpMppRecordHighestSample @ 0x140153A40 (TcpMppRecordHighestSample.c)
 *     TcpMppRecordLowestSample @ 0x140153A64 (TcpMppRecordLowestSample.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 TcpMppNppEvaluationHelper()
{
  unsigned int v0; // ebx
  __int32 v1; // r8d
  unsigned __int64 v2; // rbx
  __int64 result; // rax
  __int32 SystemInformation[16]; // [rsp+20h] [rbp-1D8h] BYREF
  _DWORD v5[96]; // [rsp+60h] [rbp-198h] BYREF

  memset(v5, 0, 0x178uLL);
  memset(SystemInformation, 0, sizeof(SystemInformation));
  v0 = (unsigned int)ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) >> 31;
  if ( ZwQuerySystemInformation(SystemPerformanceInformation, v5, 0x178u, 0LL) < 0 || (_BYTE)v0 )
  {
    SystemInformation[3] = 0;
    LODWORD(v2) = 0xFFFF;
    v5[29] = 0;
  }
  else
  {
    v1 = v5[29];
    v2 = 0xFFFF * (unsigned __int64)v5[29] / (unsigned int)SystemInformation[3];
    if ( SystemInformation[3] )
    {
      _InterlockedExchange(&dword_140232BA8, SystemInformation[3]);
      v1 = v5[29];
    }
    if ( v1 )
      _InterlockedExchange(&dword_140232BAC, v1);
  }
  if ( KeReadStateEvent(HighNonPagedPoolEvent) )
    TcpMppRecordHighestSample(&dword_140232B94, (unsigned int)v2);
  else
    TcpMppRecordLowestSample(&dword_140232B94, (unsigned int)v2);
  if ( KeReadStateEvent(LowNonPagedPoolEvent) )
    TcpMppRecordLowestSample(&dword_140232B98, (unsigned int)v2);
  else
    TcpMppRecordHighestSample(&dword_140232B98, (unsigned int)v2);
  result = TcpMppRecordHighestSample(&dword_140232B9C, (unsigned int)v2);
  _InterlockedExchange(&dword_140232BA4, v2);
  return result;
}

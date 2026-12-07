/*
 * XREFs of EtwTraceRaw
 * Callers:
 *     NtTraceEvent
 * Callees:
 *     EtwpCheckLoggerControlAccess
 *     EtwpCloseLogger
 *     EtwpGetReserveTraceBufferStatus
 *     EtwpInvokeEventCallback
 *     EtwpOpenLogger
 *     EtwpReleaseTraceBuffer
 *     EtwpReserveTraceBuffer
 *     EtwpSendTraceEvent
 *     ExRaiseDatatypeMisalignment
 *     memmove
 *     PsGetCurrentServerSiloGlobals
 */

__int64 __fastcall EtwTraceRaw(unsigned __int16 a1, void *a2, unsigned int a3, char a4)
{
  size_t v5; // r13
  int ReserveTraceBufferStatus; // ebx
  unsigned int v7; // r12d
  __int64 v8; // r14
  __int64 v9; // rax
  ULONG_PTR v10; // rsi
  void *v11; // rax
  __int64 v12; // r9
  LARGE_INTEGER v14[2]; // [rsp+40h] [rbp-58h] BYREF
  __int128 v15; // [rsp+50h] [rbp-48h] BYREF
  __int64 v16; // [rsp+60h] [rbp-38h]
  char v17; // [rsp+A0h] [rbp+8h] BYREF
  void *Src; // [rsp+A8h] [rbp+10h]
  char v19; // [rsp+B8h] [rbp+20h]

  v19 = a4;
  Src = a2;
  v5 = a3;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0;
  ReserveTraceBufferStatus = 0;
  v14[0].QuadPart = 0LL;
  v7 = a1;
  if ( a4 )
  {
    v8 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
  }
  else
  {
    v8 = EtwpHostSiloState;
  }
  if ( v7 < *(_DWORD *)(v8 + 16) )
  {
    v9 = EtwpOpenLogger(v7, v8, a4, &v17);
    v10 = v9;
    v14[1].QuadPart = v9;
    if ( v9 )
    {
      if ( (*(_DWORD *)(v9 + 12) & 0x80u) != 0 )
      {
        ReserveTraceBufferStatus = -1073741790;
LABEL_28:
        EtwpCloseLogger(v7, v8, v17);
        return (unsigned int)ReserveTraceBufferStatus;
      }
      if ( a4 )
      {
        ReserveTraceBufferStatus = EtwpCheckLoggerControlAccess(0x200u, v9);
        if ( ReserveTraceBufferStatus < 0 )
        {
          goto LABEL_28;
        }
        if ( (_DWORD)v5 && ((unsigned __int8)Src & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
      }
      else if ( (*(_DWORD *)(v9 + 12) & 0x1000000) != 0 )
      {
        ReserveTraceBufferStatus = -1073741637;
        goto LABEL_28;
      }
      v11 = (void *)EtwpReserveTraceBuffer(v10, v5, (__int64)&v15, v14, 0);
      if ( v11 )
      {
        memmove(v11, Src, v5);
        if ( (*(_DWORD *)(v10 + 12) & 0x80000) != 0
          && (!(_BYTE)KdDebuggerNotPresent && !KdPitchDebugger || KdEventLoggingPresent) )
        {
          EtwpSendTraceEvent(v10, (__int64)&v15);
        }
        if ( *(_QWORD *)(v10 + 1568) )
        {
          LOBYTE(v12) = a4;
          EtwpInvokeEventCallback(v10, (__int64)&v15, 0LL, v12);
        }
        EtwpReleaseTraceBuffer((signed __int64 *)&v15);
      }
      else
      {
        ReserveTraceBufferStatus = EtwpGetReserveTraceBufferStatus(v10, v5);
      }
      goto LABEL_28;
    }
  }
  return (unsigned int)-1073741816;
}

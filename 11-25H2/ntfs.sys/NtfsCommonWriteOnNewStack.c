/*
 * XREFs of NtfsCommonWriteOnNewStack
 * Callers:
 *     NtfsFsdWrite
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetWriteReservedStack
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsCommonWriteOnNewStack(_LIST_ENTRY *a1, _IRP *a2, __int64 a3, __int64 a4)
{
  NTSTATUS v7; // eax
  NTSTATUS v8; // ebx
  bool v9; // sf
  void *Context; // rax
  unsigned int v12; // ecx
  _QWORD Parameter[3]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v14; // [rsp+48h] [rbp-30h]

  Parameter[0] = a1;
  Parameter[1] = a2;
  Parameter[2] = a3;
  v14 = 0LL;
  v7 = KeExpandKernelStackAndCalloutEx((PEXPAND_STACK_CALLOUT)NtfsCommonWriteCallout, Parameter, 0x6000uLL, 0, 0LL);
  v8 = v7;
  if ( NtfsStatusDebugFlags )
  {
    v9 = v7 < 0;
    if ( !v7 )
    {
      goto LABEL_29;
    }
    if ( v7 == STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY || (unsigned int)(v7 - 298) <= 1 )
    {
      goto LABEL_28;
    }
    if ( (unsigned int)v7 < 0xFFFFFFED )
    {
      if ( v7 == STATUS_CANT_WAIT
        || v7 == STATUS_MORE_PROCESSING_REQUIRED
        || v7 == STATUS_END_OF_FILE
        || (unsigned int)(v7 + 2147483643) <= 1
        || v7 == STATUS_PENDING )
      {
        goto LABEL_28;
      }
      NtfsStatusTraceAndDebugInternal(0LL, v7, 0x260257u);
    }
  }
  if ( v8 == STATUS_NO_MEMORY )
  {
    if ( (a2->Flags & 2) == 0 )
    {
      goto LABEL_31;
    }
    Context = (void *)NtfsGetWriteReservedStack((__int64)a1, a4);
    v8 = KeExpandKernelStackAndCalloutEx(
           (PEXPAND_STACK_CALLOUT)NtfsCommonWriteCallout,
           Parameter,
           0x6000uLL,
           0,
           Context);
    if ( NtfsStatusDebugFlags )
    {
      if ( v8 == STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY || !v8 || (unsigned int)(v8 - 298) <= 1 )
      {
        goto LABEL_41;
      }
      if ( (unsigned int)v8 < 0xFFFFFFED )
      {
        switch ( v8 )
        {
          case -1073741802:
          case -2147483642:
          case -1073741807:
            goto LABEL_27;
          case 259:
            goto LABEL_41;
          case -2147483643:
          case -1073741608:
LABEL_27:
            MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"FsdWrite StackSwap with Reservation failed");
            goto LABEL_28;
        }
        NtfsStatusTraceAndDebugInternal(0LL, v8, 0x260288u);
      }
    }
    if ( v8 >= 0 )
    {
      goto LABEL_41;
    }
    goto LABEL_27;
  }
LABEL_28:
  v9 = v8 < 0;
LABEL_29:
  if ( v9 )
  {
    if ( v8 != STATUS_NO_MEMORY )
    {
LABEL_33:
      if ( NtfsStatusDebugFlags
        && (unsigned int)v8 < 0xFFFFFFED
        && v8 != STATUS_MORE_PROCESSING_REQUIRED
        && v8 != STATUS_END_OF_FILE
        && (unsigned int)(v8 + 2147483643) > 1
        && v8 != STATUS_CANT_WAIT )
      {
        NtfsStatusTraceAndDebugInternal(a1, v8, 0x26029Eu);
      }
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v8, a2 != 0LL, v8 >= 0);
      return (unsigned int)v8;
    }
LABEL_31:
    v8 = STATUS_INSUFFICIENT_RESOURCES;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x26029Bu);
    }
    goto LABEL_33;
  }
LABEL_41:
  v12 = DWORD2(v14);
  if ( NtfsStatusDebugFlags
    && DWORD2(v14)
    && DWORD2(v14) != 294
    && (unsigned int)(DWORD2(v14) - 298) > 1
    && DWORD2(v14) < 0xFFFFFFED
    && DWORD2(v14) != -1073741608
    && DWORD2(v14) != -1073741802
    && DWORD2(v14) != -1073741807
    && (unsigned int)(DWORD2(v14) + 2147483643) > 1
    && DWORD2(v14) != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, DWORD2(v14), 0x2602A6u);
    return DWORD2(v14);
  }
  return v12;
}

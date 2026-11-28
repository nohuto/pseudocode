/*
 * XREFs of NtfsCommonWriteOnNewStack @ 0x14003AB74
 * Callers:
 *     NtfsFsdWrite @ 0x140004710 (NtfsFsdWrite.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x14000AFA0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsGetWriteReservedStack @ 0x140056C48 (NtfsGetWriteReservedStack.c)
 */

__int64 __fastcall NtfsCommonWriteOnNewStack(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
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
  v7 = KeExpandKernelStackAndCalloutEx(NtfsCommonWriteCallout, Parameter, 0x6000uLL, 0, 0LL);
  v8 = v7;
  if ( NtfsStatusDebugFlags )
  {
    v9 = v7 < 0;
    if ( !v7 )
      goto LABEL_29;
    if ( v7 == 294 || (unsigned int)(v7 - 298) <= 1 )
      goto LABEL_28;
    if ( (unsigned int)v7 < 0xFFFFFFED )
    {
      if ( v7 == -1073741608
        || v7 == -1073741802
        || v7 == -1073741807
        || (unsigned int)(v7 + 2147483643) <= 1
        || v7 == 259 )
      {
        goto LABEL_28;
      }
      NtfsStatusTraceAndDebugInternal(0LL, v7, 0x260257u);
    }
  }
  if ( v8 == -1073741801 )
  {
    if ( (*(_DWORD *)(a2 + 16) & 2) == 0 )
      goto LABEL_31;
    Context = (void *)NtfsGetWriteReservedStack(a1, a4);
    v8 = KeExpandKernelStackAndCalloutEx(NtfsCommonWriteCallout, Parameter, 0x6000uLL, 0, Context);
    if ( NtfsStatusDebugFlags )
    {
      if ( v8 == 294 || !v8 || (unsigned int)(v8 - 298) <= 1 )
        goto LABEL_41;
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
      goto LABEL_41;
    goto LABEL_27;
  }
LABEL_28:
  v9 = v8 < 0;
LABEL_29:
  if ( v9 )
  {
    if ( v8 != -1073741801 )
    {
LABEL_33:
      if ( NtfsStatusDebugFlags
        && (unsigned int)v8 < 0xFFFFFFED
        && v8 != -1073741802
        && v8 != -1073741807
        && (unsigned int)(v8 + 2147483643) > 1
        && v8 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v8, 0x26029Eu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, v8, a2 != 0, v8 >= 0);
      return (unsigned int)v8;
    }
LABEL_31:
    v8 = -1073741670;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x26029Bu);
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

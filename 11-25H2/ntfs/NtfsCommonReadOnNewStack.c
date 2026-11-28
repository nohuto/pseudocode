/*
 * XREFs of NtfsCommonReadOnNewStack @ 0x140003534
 * Callers:
 *     NtfsFsdRead @ 0x140004EB0 (NtfsFsdRead.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x14000AFA0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsGetReadReservedStack @ 0x14004E7B0 (NtfsGetReadReservedStack.c)
 */

__int64 __fastcall NtfsCommonReadOnNewStack(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  NTSTATUS v7; // eax
  __int64 v8; // r9
  unsigned __int32 v9; // ebx
  bool v10; // sf
  void *Context; // rax
  unsigned int v13; // ecx
  _QWORD Parameter[3]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v15; // [rsp+48h] [rbp-30h]

  Parameter[0] = a1;
  Parameter[1] = a2;
  Parameter[2] = a3;
  v15 = 0LL;
  v7 = KeExpandKernelStackAndCalloutEx(NtfsCommonReadCallout, Parameter, 0x6000uLL, 0, 0LL);
  v9 = v7;
  if ( NtfsStatusDebugFlags )
  {
    v10 = v7 < 0;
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
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v7, 1835557LL);
    }
  }
  if ( v9 == -1073741801 )
  {
    if ( (*(_DWORD *)(a2 + 16) & 2) == 0 )
      goto LABEL_31;
    Context = (void *)NtfsGetReadReservedStack(a1, a4);
    v9 = KeExpandKernelStackAndCalloutEx(NtfsCommonReadCallout, Parameter, 0x6000uLL, 0, Context);
    if ( NtfsStatusDebugFlags )
    {
      if ( v9 == 294 || !v9 || v9 - 298 <= 1 )
        goto LABEL_41;
      if ( v9 < 0xFFFFFFED )
      {
        switch ( v9 )
        {
          case 0xC0000016:
          case 0x80000006:
          case 0xC0000011:
            goto LABEL_27;
          case 0x103u:
            goto LABEL_41;
          case 0x80000005:
          case 0xC00000D8:
LABEL_27:
            MicrosoftTelemetryAssertTriggeredMsgKM("FsdRead StackSwap with Reservation failed");
            goto LABEL_28;
        }
        NtfsStatusTraceAndDebugInternal(0LL, v9, 1835608LL);
      }
    }
    if ( (v9 & 0x80000000) == 0 )
      goto LABEL_41;
    goto LABEL_27;
  }
LABEL_28:
  v10 = (v9 & 0x80000000) != 0;
LABEL_29:
  if ( v10 )
  {
    if ( v9 != -1073741801 )
    {
LABEL_33:
      if ( NtfsStatusDebugFlags
        && v9 < 0xFFFFFFED
        && v9 != -1073741802
        && v9 != -1073741807
        && v9 + 2147483643 > 1
        && v9 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v9, 1835633LL);
      }
      LOBYTE(v8) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, v9, v8, (v9 & 0x80000000) == 0);
      return v9;
    }
LABEL_31:
    v9 = -1073741670;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 1835627LL);
    goto LABEL_33;
  }
LABEL_41:
  v13 = DWORD2(v15);
  if ( NtfsStatusDebugFlags
    && DWORD2(v15)
    && DWORD2(v15) != 294
    && (unsigned int)(DWORD2(v15) - 298) > 1
    && DWORD2(v15) < 0xFFFFFFED
    && DWORD2(v15) != -1073741608
    && DWORD2(v15) != -1073741802
    && DWORD2(v15) != -1073741807
    && (unsigned int)(DWORD2(v15) + 2147483643) > 1
    && DWORD2(v15) != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, DWORD2(v15), 1835641LL);
    return DWORD2(v15);
  }
  return v13;
}

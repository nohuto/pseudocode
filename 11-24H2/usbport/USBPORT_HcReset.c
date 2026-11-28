/*
 * XREFs of USBPORT_HcReset @ 0x18002AB0C
 * Callers:
 *     USBPORT_HcResetDpc @ 0x18002AD30 (USBPORT_HcResetDpc.c)
 *     USBPORT_HcResetWI @ 0x18002AD60 (USBPORT_HcResetWI.c)
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x180002890 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_AcquireEpListLock @ 0x18000CDC0 (USBPORT_AcquireEpListLock.c)
 *     USBPORT_ReleaseEpListLock @ 0x1800144D0 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x180027BF4 (USBPort_GetTimeStampInMicroSeconds.c)
 *     MPf_PostResetController @ 0x180028488 (MPf_PostResetController.c)
 *     MPf_ReinitController @ 0x180028640 (MPf_ReinitController.c)
 *     MPf_ResetController @ 0x18002874C (MPf_ResetController.c)
 *     MPf_ResetControllerDontReinit @ 0x180028814 (MPf_ResetControllerDontReinit.c)
 *     USBPORT_HcDisconnectRootHubPorts @ 0x1800399D8 (USBPORT_HcDisconnectRootHubPorts.c)
 *     USBPORT_HcReconnectRootHubPorts @ 0x180039B14 (USBPORT_HcReconnectRootHubPorts.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x18003E9C4 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPORT_MpInterrupts @ 0x1800418F0 (USBPORT_MpInterrupts.c)
 *     __security_check_cookie @ 0x180044230 (__security_check_cookie.c)
 */

char __fastcall USBPORT_HcReset(__int64 a1, __int64 *a2, char a3)
{
  ULONG_PTR v6; // rbx
  __int64 *i; // rax
  int v8; // ecx
  __int64 v9; // rdx
  __int64 v10; // rax
  const wchar_t *v11; // r9
  const wchar_t *v12; // rax
  __int64 v13; // r8
  unsigned __int16 v14; // dx
  KIRQL v16[8]; // [rsp+30h] [rbp-40h] BYREF
  LARGE_INTEGER Interval; // [rsp+38h] [rbp-38h] BYREF
  __int128 v18; // [rsp+40h] [rbp-30h]
  LARGE_INTEGER TimeStampInMicroSeconds; // [rsp+50h] [rbp-20h] BYREF
  LARGE_INTEGER v20; // [rsp+58h] [rbp-18h]
  __int64 v21; // [rsp+60h] [rbp-10h]

  v16[0] = 0;
  Interval.QuadPart = 0LL;
  TimeStampInMicroSeconds.QuadPart = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
  v6 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v6, *(_DWORD *)v6, 0x4F444648u);
  ++*(_DWORD *)(v6 + 5360);
  USBPORT_HcDisconnectRootHubPorts(a1);
  USBPORT_AcquireEpListLock(a1, v16);
  for ( i = *(__int64 **)(v6 + 4592); i != (__int64 *)(v6 + 4592); i = (__int64 *)*i )
  {
    v8 = *((_DWORD *)i + 8);
    if ( (v8 & 2) == 0 )
      *((_DWORD *)i + 8) = v8 | 0x800;
  }
  USBPORT_ReleaseEpListLock(a1, v16[0]);
  USBPORT_MpInterrupts(a1, 0LL);
  if ( a3 )
  {
    Interval.QuadPart = -100000LL;
    _InterlockedOr((volatile signed __int32 *)(v6 + 1324), 8u);
    KeDelayExecutionThread(0, 0, &Interval);
    KeFlushQueuedDpcs();
    MPf_ResetControllerDontReinit(v6);
    MPf_PostResetController(v6);
    MPf_ReinitController(v6);
    _InterlockedAnd((volatile signed __int32 *)(v6 + 1324), 0xFFFFFFF7);
  }
  else
  {
    MPf_ResetController(v6);
  }
  LOBYTE(v9) = 1;
  USBPORT_MpInterrupts(a1, v9);
  USBPORT_HcReconnectRootHubPorts(a1);
  USBPORT_Core_DecIoRequestCount(a1, a2, 1);
  LOBYTE(v10) = EtwPerfLoggingEnabled;
  if ( EtwPerfLoggingEnabled )
  {
    LOBYTE(v10) = EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME);
    if ( (_BYTE)v10 )
    {
      if ( TimeStampInMicroSeconds.QuadPart )
      {
        v20 = USBPort_GetTimeStampInMicroSeconds();
        v11 = L"HCRESETDPC";
        v21 = v20.QuadPart - TimeStampInMicroSeconds.QuadPart;
        v12 = L"HCRESETDPC";
        v13 = 0x7FFFLL;
        v18 = 0LL;
        do
        {
          if ( !*v12 )
            break;
          ++v12;
          --v13;
        }
        while ( v13 );
        v10 = -v13;
        if ( v13 )
        {
          v14 = 2 * (0x7FFF - v13);
        }
        else
        {
          LODWORD(v11) = DWORD2(v18);
          v14 = v18;
        }
        if ( v13 )
          LOBYTE(v10) = USBPORT_EtwWriteCodeExecutionTime(
                          a1,
                          (unsigned int)&TimeStampInMicroSeconds,
                          v13,
                          (_DWORD)v11,
                          v14);
      }
    }
  }
  return v10;
}

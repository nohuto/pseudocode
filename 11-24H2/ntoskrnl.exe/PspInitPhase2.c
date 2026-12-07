/*
 * XREFs of PspInitPhase2
 * Callers:
 *     PsInitSystem
 * Callees:
 *     KiQueryUnbiasedInterruptTime
 *     PsGetServerSiloGlobals
 *     PspInitializeProtectedProcessParameters
 *     PspInitializeSystemDlls
 *     RtlGetSystemTimePrecise
 *     RtlRandom
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

bool PspInitPhase2()
{
  PEPROCESS v0; // rbx
  PEPROCESS v1; // rcx
  _KSCHEDULING_GROUP *UnbiasedInterruptTime; // rax
  _QWORD *v3; // rdx
  char v4; // al
  __int64 v5; // rcx
  char v6; // al
  void *ServerSiloGlobals; // rax
  ULONG Seed; // [rsp+38h] [rbp+10h] BYREF

  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&dword_140E08650, 0LL, 0LL);
  v0 = PsInitialSystemProcess;
  v0[1].ThreadListHead.Flink = (struct _LIST_ENTRY *)RtlGetSystemTimePrecise();
  v1 = PsInitialSystemProcess;
  PsInitialSystemProcess[3].ContextSwitches = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  LOBYTE(v1) = 1;
  UnbiasedInterruptTime = (_KSCHEDULING_GROUP *)KiQueryUnbiasedInterruptTime((__int64)v1);
  v3 = PsIdleProcess;
  PsInitialSystemProcess[3].SchedulingGroup = UnbiasedInterruptTime;
  v3[63] = PsInitialSystemProcess[1].ThreadListHead.Flink;
  v3[208] = PsInitialSystemProcess[3].ContextSwitches;
  v3[209] = PsInitialSystemProcess[3].SchedulingGroup;
  RtlGetSystemTimePrecise();
  PspWorkOnBehalfEncodingKey = (unsigned __int64)RtlRandom(&Seed) << 32;
  PspWorkOnBehalfEncodingKey = RtlRandom(&Seed) | (unsigned __int64)PspWorkOnBehalfEncodingKey;
  if ( PspSehValidationPolicy )
  {
    if ( PspSehValidationPolicy == 2 )
    {
      v4 = *(_BYTE *)(MmWriteableSharedUserData + 725) & 0xF3 | 8;
    }
    else
    {
      v4 = *(_BYTE *)(MmWriteableSharedUserData + 725) & 0xF3 | 4;
    }
    *(_BYTE *)(MmWriteableSharedUserData + 725) = v4;
  }
  else
  {
    *(_BYTE *)(MmWriteableSharedUserData + 725) &= 0xF3u;
  }
  switch ( PspCurDirDevicesSkippedForDlls )
  {
    case 1:
      v5 = MmWriteableSharedUserData;
      v6 = *(_BYTE *)(MmWriteableSharedUserData + 725) & 0xCF | 0x10;
      goto LABEL_14;
    case 2:
      v5 = MmWriteableSharedUserData;
      v6 = *(_BYTE *)(MmWriteableSharedUserData + 725) & 0xCF | 0x20;
LABEL_14:
      *(_BYTE *)(v5 + 725) = v6;
      break;
    case -1:
      *(_BYTE *)(MmWriteableSharedUserData + 725) |= 0x30u;
      break;
    default:
      *(_BYTE *)(MmWriteableSharedUserData + 725) &= 0xCFu;
      break;
  }
  PspInitializeSystemDlls();
  ServerSiloGlobals = PsGetServerSiloGlobals(0LL);
  return (int)PspInitializeProtectedProcessParameters((__int64)ServerSiloGlobals) >= 0;
}

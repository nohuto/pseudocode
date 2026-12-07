/*
 * XREFs of RtlVirtualUnwind2
 * Callers:
 *     <none>
 * Callees:
 *     RtlpValidateContextFlags2
 *     RtlpxVirtualUnwind
 */

DWORD RtlVirtualUnwind2(
        DWORD HandlerType,
        DWORD64 ImageBase,
        DWORD64 ControlPc,
        PRUNTIME_FUNCTION FunctionEntry,
        PCONTEXT ContextRecord,
        PBOOLEAN MachineFrameUnwound,
        PVOID *HandlerData,
        PDWORD64 EstablisherFrame,
        PKNONVOLATILE_CONTEXT_POINTERS ContextPointers,
        PDWORD64 LowLimit,
        PDWORD64 HighLimit,
        PEXCEPTION_ROUTINE *HandlerRoutine,
        DWORD UnwindFlags)
{
  int v17; // eax
  int P1Home; // eax
  int P3Home; // edx
  unsigned int P1Home_high; // r8d
  unsigned int P3Home_high; // r9d
  _QWORD v23[4]; // [rsp+60h] [rbp-28h] BYREF

  if ( !UnwindFlags )
  {
    v17 = RtlpValidateContextFlags2(ContextRecord->ContextFlags, 0LL, &SharedUserData.XState.EnabledFeatures);
    if ( v17 < 0 )
    {
      if ( v17 == -1073741811 )
      {
        goto LABEL_4;
      }
    }
    else if ( (ContextRecord->ContextFlags & 0x100000) == 0 )
    {
LABEL_4:
      ContextRecord->ContextFlags = ContextRecord->ContextFlags & 0xF800001F | 0x100000;
      goto LABEL_7;
    }
    if ( v17 < 0 )
    {
      ContextRecord->ContextFlags = 1048587;
LABEL_14:
      v23[2] = ContextPointers;
      v23[0] = LowLimit;
      v23[1] = HighLimit;
      return RtlpxVirtualUnwind(
               HandlerType,
               ImageBase,
               (char *)ControlPc,
               &FunctionEntry->BeginAddress,
               (__int64)ContextRecord,
               (char *)MachineFrameUnwound,
               HandlerData,
               (__int64 *)EstablisherFrame,
               (__int64 *)HandlerRoutine,
               (__int64)v23,
               0);
    }
LABEL_7:
    if ( (ContextRecord->ContextFlags & 0x100040) == 0x100040 )
    {
      P1Home = ContextRecord[1].P1Home;
      P3Home = ContextRecord[1].P3Home;
      if ( P1Home > P3Home
        || (P1Home_high = HIDWORD(ContextRecord[1].P1Home),
            P3Home_high = HIDWORD(ContextRecord[1].P3Home),
            (int)(P1Home_high + P1Home) < (int)(P3Home_high + P3Home))
        || P1Home_high < 0x530
        || HIDWORD(ContextRecord[1].P2Home) != 1232
        || P3Home_high < 0x40
        || (struct _CONTEXT *)((char *)&ContextRecord[1] + SLODWORD(ContextRecord[1].P2Home)) != ContextRecord )
      {
        ContextRecord->ContextFlags &= ~0x40u;
      }
    }
    goto LABEL_14;
  }
  return -1073741811;
}

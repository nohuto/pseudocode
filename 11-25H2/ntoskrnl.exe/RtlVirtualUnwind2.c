/*
 * XREFs of RtlVirtualUnwind2
 * Callers:
 *     PspGetSetContextInternal
 * Callees:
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
  _QWORD v14[5]; // [rsp+60h] [rbp-28h] BYREF

  if ( UnwindFlags )
  {
    return -1073741811;
  }
  v14[2] = ContextPointers;
  v14[0] = LowLimit;
  v14[1] = HighLimit;
  return RtlpxVirtualUnwind(
           HandlerType,
           ImageBase,
           ControlPc,
           &FunctionEntry->BeginAddress,
           (__int64)ContextRecord,
           (char *)MachineFrameUnwound,
           HandlerData,
           (__int64 *)EstablisherFrame,
           (__int64 *)HandlerRoutine,
           (__int64)v14,
           0);
}

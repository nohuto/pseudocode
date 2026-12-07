/*
 * XREFs of RtlVirtualUnwind
 * Callers:
 *     RtlDispatchException
 *     RtlRaiseException
 *     RtlUnwindEx
 * Callees:
 *     RtlpxVirtualUnwind
 */

PEXCEPTION_ROUTINE RtlVirtualUnwind(DWORD HandlerType, DWORD64 ImageBase, DWORD64 ControlPc, PRUNTIME_FUNCTION FunctionEntry, PCONTEXT ContextRecord, PVOID *HandlerData, PDWORD64 EstablisherFrame, PKNONVOLATILE_CONTEXT_POINTERS ContextPointers)
{
  int v9; // [rsp+50h] [rbp-38h]
  EXCEPTION_DISPOSITION (__cdecl *v10)(_EXCEPTION_RECORD *, PVOID, _CONTEXT *, PVOID); // [rsp+60h] [rbp-28h] BYREF
  _QWORD v11[4]; // [rsp+68h] [rbp-20h] BYREF

  v9 = 0;
  v11[2] = ContextPointers;
  v10 = 0LL;
  v11[0] = 0LL;
  v11[1] = 0LL;
  RtlpxVirtualUnwind(
    HandlerType,
    ImageBase,
    ControlPc,
    &FunctionEntry->BeginAddress,
    (__int64)ContextRecord,
    0LL,
    HandlerData,
    (__int64 *)EstablisherFrame,
    (__int64 *)&v10,
    (__int64)v11,
    v9);
  return v10;
}

/*
 * XREFs of RtlGetActiveActivationContext
 * Callers:
 *     LdrpAllocateModuleEntry
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     RtlAddRefActivationContext
 *     RtlRaiseException
 */

NTSTATUS RtlGetActiveActivationContext(PACTIVATION_CONTEXT ActivationContext)
{
  _ACTIVATION_CONTEXT_STACK *ActivationContextStackPointer; // rsi
  unsigned __int64 ActiveFrame; // rdi
  int v4; // ecx
  EXCEPTION_RECORD ExceptionRecord; // [rsp+20h] [rbp-B8h] BYREF

  ActivationContextStackPointer = NtCurrentTeb()->ActivationContextStackPointer;
  memset_thunk_772440563353939046(&ExceptionRecord, 0, 0x98uLL);
  if ( !ActivationContext )
  {
    return STATUS_INVALID_PARAMETER;
  }
  *(_QWORD *)&ActivationContext->RefCount = 0LL;
  if ( ActivationContextStackPointer )
  {
    ActiveFrame = (unsigned __int64)ActivationContextStackPointer->ActiveFrame;
    if ( ActivationContextStackPointer->ActiveFrame )
    {
      v4 = *(_DWORD *)(ActiveFrame + 16);
      if ( (v4 & 0x70) != 0x20
        || (v4 & 8) == 0
        && *(_QWORD *)(ActiveFrame - 16) >= 0x48uLL
        && (*(_QWORD *)(ActiveFrame + 24) != ~*(_QWORD *)ActiveFrame
         || *(_QWORD *)(ActiveFrame + 32) != ~*(_QWORD *)(ActiveFrame + 8)) )
      {
        ExceptionRecord.NumberParameters = 4;
        ExceptionRecord.ExceptionInformation[0] = (unsigned __int64)ActivationContextStackPointer;
        ExceptionRecord.ExceptionInformation[1] = ActiveFrame;
        ExceptionRecord.ExceptionInformation[2] = ActiveFrame;
        ExceptionRecord.ExceptionInformation[3] = *(unsigned int *)(ActiveFrame + 16);
        ExceptionRecord.ExceptionCode = -1072365548;
        ExceptionRecord.ExceptionFlags = 1;
        RtlRaiseException(&ExceptionRecord);
        return STATUS_INTERNAL_ERROR;
      }
      RtlAddRefActivationContext(*(PACTIVATION_CONTEXT *)(ActiveFrame + 8));
      *(_QWORD *)&ActivationContext->RefCount = *(_QWORD *)(ActiveFrame + 8);
    }
    return 0;
  }
  return 0;
}

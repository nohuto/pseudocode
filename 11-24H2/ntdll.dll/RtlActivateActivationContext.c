/*
 * XREFs of RtlActivateActivationContext
 * Callers:
 *     <none>
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlCaptureStackBackTrace
 *     RtlpAllocateActivationContextStackFrame
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS RtlActivateActivationContext(ULONG Flags, PACTIVATION_CONTEXT ActivationContext, PULONG_PTR Cookie)
{
  PACTIVATION_CONTEXT v4; // rsi
  struct _TEB *v5; // r14
  __int64 ActivationContextStackPointer; // r14
  NTSTATUS result; // eax
  bool v8; // zf
  __int64 v9; // rdi
  unsigned int v10; // edx
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  ULONG BackTraceHash; // [rsp+50h] [rbp+8h] BYREF
  __int64 v14; // [rsp+60h] [rbp+18h] BYREF

  if ( Cookie )
  {
    *Cookie = 0LL;
  }
  if ( Flags || !Cookie )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v4 = (PACTIVATION_CONTEXT)&unk_1801786C8;
  v5 = NtCurrentTeb();
  if ( ActivationContext != (PACTIVATION_CONTEXT)-3LL )
  {
    v4 = ActivationContext;
  }
  v14 = 0LL;
  *Cookie = 0LL;
  if ( !v5 || v4 == (PACTIVATION_CONTEXT)-1LL )
  {
    return STATUS_INVALID_PARAMETER;
  }
  ActivationContextStackPointer = (__int64)v5->ActivationContextStackPointer;
  result = RtlpAllocateActivationContextStackFrame(*(__int64 *)&Flags, ActivationContextStackPointer, &v14);
  if ( result >= 0 )
  {
    v8 = RtlpCaptureActivationContextActivationStacks == 0;
    v9 = v14;
    *(_DWORD *)(v14 + 16) = 40;
    if ( v8 )
    {
      v10 = 0;
    }
    else
    {
      v10 = RtlCaptureStackBackTrace(2u, 8u, (PVOID *)(v9 + 32), &BackTraceHash);
      if ( v10 >= 8 )
      {
        goto LABEL_13;
      }
    }
    memset_thunk_772440563353939046((void *)(v9 + 8 * (v10 + 4LL)), 0, 8LL * (8 - v10));
LABEL_13:
    *(_QWORD *)v9 = *(_QWORD *)ActivationContextStackPointer;
    result = 0;
    *(_QWORD *)(v9 + 8) = v4;
    v11 = *(unsigned int *)(ActivationContextStackPointer + 28);
    v12 = v11 | ((unsigned __int64)(*(_DWORD *)(ActivationContextStackPointer + 32) & 0xFFFFFFF) << 32) | 0x1000000000000000LL;
    *(_DWORD *)(ActivationContextStackPointer + 28) = v11 + 1;
    *(_QWORD *)(v9 + 24) = v12;
    *Cookie = v12;
    *(_QWORD *)ActivationContextStackPointer = v9;
  }
  return result;
}

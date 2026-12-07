/*
 * XREFs of ExpSystemErrorHandler
 * Callers:
 *     ExpRaiseHardError
 * Callees:
 *     ExpSystemErrorHandler2
 *     KiSaveProcessorControlState
 *     RtlCaptureContext
 */

void __fastcall ExpSystemErrorHandler(unsigned __int64 a1, __int64 a2, int a3, const char *a4, char a5)
{
  __int64 v5; // rax
  __int64 CurrentIrql; // rax
  int v7; // edx
  struct _KPRCB *CurrentPrcb; // rcx
  _CONTEXT *Context; // r10
  __int64 v10[2]; // [rsp+28h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  v10[0] = v5;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  _InterlockedExchange64(v10, CurrentIrql);
  RtlCaptureContext(KeGetCurrentPrcb()->Context);
  KiSaveProcessorControlState((__int64)&KeGetCurrentPrcb()->ProcessorState, v7);
  CurrentPrcb = KeGetCurrentPrcb();
  CurrentPrcb->ProcessorState.SpecialRegisters.Cr8 = v10[0];
  Context = CurrentPrcb->Context;
  Context->Rcx = a1;
  *(_QWORD *)&Context->EFlags = v10[1];
  Context->Rsp = (unsigned __int64)&retaddr;
  Context->Rip = (unsigned __int64)ExpSystemErrorHandler;
  __writecr8(v10[0]);
  ExpSystemErrorHandler2(a1, a2, a3, a4, a5);
}

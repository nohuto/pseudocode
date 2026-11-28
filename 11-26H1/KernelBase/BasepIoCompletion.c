/*
 * XREFs of BasepIoCompletion @ 0x180110820
 * Callers:
 *     <none>
 * Callees:
 *     BasepFreeActivationContextActivationBlock @ 0x1800CFAFC (BasepFreeActivationContextActivationBlock.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

PRTL_ACTIVATION_CONTEXT_STACK_FRAME __fastcall BasepIoCompletion(_QWORD *P, NTSTATUS *a2)
{
  ULONG v4; // r14d
  unsigned int v5; // ebx
  void *v6; // r15
  void (__fastcall *v7)(_QWORD, _QWORD, NTSTATUS *); // r12
  struct _RTL_CALLER_ALLOCATED_ACTIVATION_CONTEXT_STACK_FRAME_EXTENDED Frame; // [rsp+20h] [rbp-88h] BYREF

  Frame.Size = 72LL;
  *(_QWORD *)&Frame.Format = 1LL;
  memset(&Frame.Frame, 0, 56);
  if ( (unsigned int)*a2 >> 30 == 3 )
  {
    v4 = RtlNtStatusToDosError(*a2);
    v5 = 0;
  }
  else
  {
    v4 = 0;
    v5 = a2[2];
  }
  v6 = (void *)P[3];
  v7 = (void (__fastcall *)(_QWORD, _QWORD, NTSTATUS *))P[1];
  if ( (*(_BYTE *)P & 1) == 0 )
    BasepFreeActivationContextActivationBlock(P);
  RtlActivateActivationContextUnsafeFast(&Frame, v6);
  v7(v4, v5, a2);
  return RtlDeactivateActivationContextUnsafeFast(&Frame);
}

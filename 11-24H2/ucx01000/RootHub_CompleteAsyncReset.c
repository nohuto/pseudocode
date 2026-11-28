/*
 * XREFs of RootHub_CompleteAsyncReset @ 0x140016904
 * Callers:
 *     ControllerResetEventHandler_FailResetFromHub @ 0x14001FC20 (ControllerResetEventHandler_FailResetFromHub.c)
 *     ControllerResetStateEntryFunc_CompleteResetFromHub @ 0x14001FCE0 (ControllerResetStateEntryFunc_CompleteResetFromHub.c)
 * Callees:
 *     <none>
 */

void __fastcall RootHub_CompleteAsyncReset(__int64 a1, int a2)
{
  _IRP *v2; // r8
  __int64 v3; // r9
  _IO_SECURITY_CONTEXT *SecurityContext; // rcx

  v2 = *(_IRP **)(a1 + 360);
  v3 = *(_QWORD *)(a1 + 176);
  *(_QWORD *)(a1 + 360) = 0LL;
  SecurityContext = v2->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
  LODWORD(SecurityContext->SecurityQos) = 0;
  if ( _InterlockedExchange((volatile __int32 *)(v3 + 952), 0) )
    LODWORD(SecurityContext->SecurityQos) |= 1u;
  *(_DWORD *)(v3 + 956) = 0;
  v2->IoStatus.Status = a2;
  v2->IoStatus.Information = 0LL;
  IofCompleteRequest(v2, 0);
}

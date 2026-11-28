/*
 * XREFs of UcxEndpointStateEntryFunc_FailingEnableStaticStreamsIrp @ 0x1400201C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UcxEndpointStateEntryFunc_FailingEnableStaticStreamsIrp(__int64 a1)
{
  _IRP *v1; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _FILE_OBJECT *SecurityContext; // rcx

  v1 = *(_IRP **)(a1 + 712);
  *(_QWORD *)(a1 + 712) = 0LL;
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 88));
  CurrentStackLocation = v1->Tail.Overlay.CurrentStackLocation;
  v1->IoStatus.Information = 0LL;
  v1->IoStatus.Status = -1073741436;
  SecurityContext = (_FILE_OBJECT *)CurrentStackLocation->Parameters.Create.SecurityContext;
  if ( SecurityContext == CurrentStackLocation->FileObject )
    HIDWORD(SecurityContext[-1].Lock.Header.WaitListHead.Blink) = -1412628480;
  IofCompleteRequest(v1, 0);
  return 3957522626LL;
}

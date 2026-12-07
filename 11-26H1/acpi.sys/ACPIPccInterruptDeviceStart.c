/*
 * XREFs of ACPIPccInterruptDeviceStart
 * Callers:
 *     <none>
 * Callees:
 *     AcpiGetDriverProxyWrappedEndpoint
 *     ACPIInternalGetDeviceExtension
 *     memset
 */

__int64 __fastcall ACPIPccInterruptDeviceStart(_DEVICE_OBJECT *BugCheckParameter3, PIRP Irp)
{
  NTSTATUS v4; // edi
  unsigned __int64 v5; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_SECURITY_CONTEXT *SecurityContext; // rcx
  _UNICODE_STRING *FileName; // rax
  _IO_CONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+20h] [rbp-50h] BYREF

  memset(&Parameters, 0, 0x4CuLL);
  v4 = STATUS_UNSUCCESSFUL;
  v5 = *(_QWORD *)(ACPIInternalGetDeviceExtension((ULONG_PTR)BugCheckParameter3) + 184);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
  if ( SecurityContext
    && (FileName = CurrentStackLocation->Parameters.QueryDirectory.FileName) != 0LL
    && LODWORD(SecurityContext->SecurityQos) == 1
    && *(_DWORD *)&FileName->Length == 1
    && LOBYTE(SecurityContext->FullCreateOptions) == 2
    && HIDWORD(SecurityContext[1].SecurityQos) == *(_DWORD *)(v5 + 16) )
  {
    memset(&Parameters, 0, sizeof(Parameters));
    Parameters.Version = 2;
    Parameters.FullySpecified.InterruptObject = (PKINTERRUPT *)(v5 + 72);
    Parameters.FullySpecified.PhysicalDeviceObject = BugCheckParameter3;
    AcpiGetDriverProxyWrappedEndpoint(
      &Parameters.FullySpecified.ServiceRoutine,
      (__int64)ACPIPccInterruptServiceRoutine);
    *(_OWORD *)&Parameters.MessageBased.ServiceContext = v5;
    *(_WORD *)&Parameters.MessageBased.SynchronizeIrql = 0;
    v4 = IoConnectInterruptEx(&Parameters);
    *(_DWORD *)(v5 + 64) = (v4 < 0) + 1;
  }
  else
  {
    *(_DWORD *)(v5 + 64) = 2;
  }
  KeSetEvent((PRKEVENT)(v5 + 40), 0, 0);
  Irp->IoStatus.Status = v4;
  IofCompleteRequest(Irp, 0);
  return (unsigned int)v4;
}

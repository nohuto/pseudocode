/*
 * XREFs of IopfCallDriver
 * Callers:
 *     IofCallDriverSpecifyReturn
 *     IopPerfCallDriver
 *     IovCallDriver
 *     IovpCallDriverNoIrpTracking
 *     IovpCallDriverWithStackBuffer
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IopInvalidDeviceRequest
 *     IopPoHandleIrp
 *     KeBugCheckEx
 *     PiDaDispatch
 */

__int64 __fastcall IopfCallDriver(__int64 a1, IRP *a2)
{
  struct _IO_STACK_LOCATION *v3; // rax
  __int64 MajorFunction; // rcx
  __int64 (__fastcall *v5)(__int64, IRP *); // rax

  if ( --a2->CurrentLocation <= 0 )
  {
    KeBugCheckEx(0x35u, (ULONG_PTR)a2, 0LL, 0LL, 0LL);
  }
  v3 = a2->Tail.Overlay.CurrentStackLocation - 1;
  a2->Tail.Overlay.CurrentStackLocation = v3;
  v3->DeviceObject = (PDEVICE_OBJECT)a1;
  MajorFunction = v3->MajorFunction;
  if ( (_BYTE)MajorFunction == 22 && (unsigned __int8)(v3->MinorFunction - 2) <= 1u )
  {
    return IopPoHandleIrp(a2);
  }
  v5 = *(__int64 (__fastcall **)(__int64, IRP *))(*(_QWORD *)(a1 + 8) + 8 * MajorFunction + 112);
  if ( v5 == IopInvalidDeviceRequest )
  {
    return IopInvalidDeviceRequest(a1, a2);
  }
  if ( v5 == PiDaDispatch )
  {
    return PiDaDispatch(a1, a2);
  }
  return guard_dispatch_icall_no_overrides(a1);
}

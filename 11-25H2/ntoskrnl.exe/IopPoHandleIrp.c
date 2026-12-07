/*
 * XREFs of IopPoHandleIrp
 * Callers:
 *     IofCallDriver
 *     IopfCallDriver
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IopPowerDispatch
 *     PoHandleIrp
 */

__int64 __fastcall IopPoHandleIrp(IRP *a1)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 DeviceObject; // rcx
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  if ( PoHandleIrp(a1, &v5) )
  {
    return v5;
  }
  CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation;
  DeviceObject = (__int64)CurrentStackLocation->DeviceObject;
  if ( *(__int64 (__fastcall **)(__int64, IRP *))(*(_QWORD *)(DeviceObject + 8)
                                                + 8LL * CurrentStackLocation->MajorFunction
                                                + 112) == IopPowerDispatch )
  {
    return IopPowerDispatch(DeviceObject, a1);
  }
  else
  {
    return guard_dispatch_icall_no_overrides(DeviceObject, a1);
  }
}

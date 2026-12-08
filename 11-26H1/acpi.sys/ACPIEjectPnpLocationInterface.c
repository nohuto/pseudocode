/*
 * XREFs of ACPIEjectPnpLocationInterface
 * Callers:
 *     ACPIBusIrpQueryInterface
 *     ACPIFilterIrpQueryPnpLocationInterface
 *     ACPIRootIrpQueryInterface
 * Callees:
 *     _guard_dispatch_icall
 *     ACPIInternalGetDeviceExtension
 */

__int64 __fastcall ACPIEjectPnpLocationInterface(ULONG_PTR a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  __int64 DeviceExtension; // rsi
  _LARGE_INTEGER ByteOffset; // rbx
  char *Pool2; // rax
  char *v8; // rcx
  void (*v9)(void); // rax

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  if ( CurrentStackLocation->Parameters.QueryInterface.Size < 0x28u
    || !CurrentStackLocation->Parameters.QueryInterface.Version )
  {
    return 3221225485LL;
  }
  ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x38uLL, 'FpcA');
  v8 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *(_QWORD *)Pool2 = DeviceExtension;
  *((_DWORD *)Pool2 + 12) = 0;
  if ( a2->IoStatus.Status )
  {
    *(_OWORD *)(Pool2 + 8) = 0LL;
    *(_OWORD *)(Pool2 + 24) = 0LL;
    *((_QWORD *)Pool2 + 5) = 0LL;
  }
  else
  {
    *(_OWORD *)(Pool2 + 8) = *(_OWORD *)ByteOffset.QuadPart;
    *(_OWORD *)(Pool2 + 24) = *(_OWORD *)(ByteOffset.QuadPart + 16);
    *((_QWORD *)Pool2 + 5) = *(_QWORD *)(ByteOffset.QuadPart + 32);
  }
  *(_OWORD *)ByteOffset.QuadPart = PnpLocationInterface;
  *(_OWORD *)(ByteOffset.QuadPart + 16) = *(_OWORD *)&off_140088E60;
  *(_QWORD *)(ByteOffset.QuadPart + 32) = off_140088E70;
  v9 = *(void (**)(void))(ByteOffset.QuadPart + 16);
  *(_QWORD *)(ByteOffset.QuadPart + 8) = v8;
  v9();
  return 0LL;
}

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

__int64 __fastcall ACPIEjectPnpLocationInterface(ULONG_PTR a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 DeviceExtension; // rsi
  __int64 v6; // rbx
  char *Pool2; // rax
  char *v8; // rcx
  void (*v9)(void); // rax

  v2 = *(_QWORD *)(a2 + 184);
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  if ( *(_WORD *)(v2 + 16) < 0x28u || !*(_WORD *)(v2 + 18) )
  {
    return 3221225485LL;
  }
  v6 = *(_QWORD *)(v2 + 24);
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x38uLL, 'FpcA');
  v8 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *(_QWORD *)Pool2 = DeviceExtension;
  *((_DWORD *)Pool2 + 12) = 0;
  if ( *(_DWORD *)(a2 + 48) )
  {
    *(_OWORD *)(Pool2 + 8) = 0LL;
    *(_OWORD *)(Pool2 + 24) = 0LL;
    *((_QWORD *)Pool2 + 5) = 0LL;
  }
  else
  {
    *(_OWORD *)(Pool2 + 8) = *(_OWORD *)v6;
    *(_OWORD *)(Pool2 + 24) = *(_OWORD *)(v6 + 16);
    *((_QWORD *)Pool2 + 5) = *(_QWORD *)(v6 + 32);
  }
  *(_OWORD *)v6 = PnpLocationInterface;
  *(_OWORD *)(v6 + 16) = *(_OWORD *)&off_140088E60;
  *(_QWORD *)(v6 + 32) = off_140088E70;
  v9 = *(void (**)(void))(v6 + 16);
  *(_QWORD *)(v6 + 8) = v8;
  v9();
  return 0LL;
}

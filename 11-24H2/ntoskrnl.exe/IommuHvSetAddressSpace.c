/*
 * XREFs of IommuHvSetAddressSpace
 * Callers:
 *     IommuDisableDevicePasid
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeBugCheckEx
 */

__int64 __fastcall IommuHvSetAddressSpace(__int64 a1, ULONG_PTR a2)
{
  int v4; // eax

  v4 = guard_dispatch_icall_no_overrides(0LL);
  if ( v4 < 0 )
  {
    KeBugCheckEx(0x159u, 0x3200uLL, v4, *(unsigned int *)(*(_QWORD *)(a1 + 8) + 16LL), a2);
  }
  return 0LL;
}

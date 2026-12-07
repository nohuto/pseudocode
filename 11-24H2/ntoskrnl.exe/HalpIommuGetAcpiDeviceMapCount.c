/*
 * XREFs of HalpIommuGetAcpiDeviceMapCount
 * Callers:
 *     HalpIommuDmaRemappingCapable
 *     HalpIommuUnblockDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 HalpIommuGetAcpiDeviceMapCount()
{
  ULONG_PTR *v0; // rbx
  __int64 result; // rax

  v0 = (ULONG_PTR *)HalpIommuList;
  result = 0LL;
  while ( v0 != &HalpIommuList )
  {
    if ( v0[46] )
    {
      result = guard_dispatch_icall_no_overrides(v0[2]);
      if ( (_DWORD)result )
      {
        break;
      }
    }
    v0 = (ULONG_PTR *)*v0;
  }
  return result;
}

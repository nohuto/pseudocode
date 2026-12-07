/*
 * XREFs of HalpDmaGetIommuInterface
 * Callers:
 *     HalpDmaAllocateChildAdapterV3
 *     HalpDmaGetReservedRegionsForDeviceResources
 *     IommupDeviceEnablePasidTaggedDma
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IoQueryInterface
 */

__int64 __fastcall HalpDmaGetIommuInterface(struct _NAMED_PIPE_CREATE_PARAMETERS *a1, __int64 a2)
{
  __int64 result; // rax

  result = IoQueryInterface(a1, 0, (ULONG_PTR)&GUID_IOMMU_BUS_INTERFACE, 0x50u, 2u, a1, (USHORT *)a2);
  if ( (int)result >= 0 )
  {
    if ( *(_QWORD *)(a2 + 64) )
    {
      return 0LL;
    }
    else
    {
      guard_dispatch_icall_no_overrides(*(_QWORD *)(a2 + 8));
      return 3221225474LL;
    }
  }
  return result;
}

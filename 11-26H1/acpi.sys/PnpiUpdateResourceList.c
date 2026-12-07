/*
 * XREFs of PnpiUpdateResourceList
 * Callers:
 *     PnpiBiosAddressDoubleToIoDescriptor
 *     PnpiBiosAddressExtendedToIoDescriptor
 *     PnpiBiosAddressHandleGlobalFlags
 *     PnpiBiosAddressQuadToIoDescriptor
 *     PnpiBiosAddressToIoDescriptor
 *     PnpiBiosDmaToIoDescriptor
 *     PnpiBiosDmaToIoDescriptorV3
 *     PnpiBiosExtendedIrqToIoDescriptor
 *     PnpiBiosFunctionConfigToNtIoDescriptor
 *     PnpiBiosGpioInterruptIoToNtIoDescriptor
 *     PnpiBiosIrqToIoDescriptor
 *     PnpiBiosMemoryToIoDescriptor
 *     PnpiBiosPortFixedToIoDescriptor
 *     PnpiBiosPortToIoDescriptor
 *     PnpiBiosSerialBusToIoDescriptor
 *     PnpiBiosVendorToNtIoDescriptor
 * Callees:
 *     PnpiGrowResourceDescriptor
 */

__int64 __fastcall PnpiUpdateResourceList(const void **a1, _QWORD *a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v6; // rdx
  bool v7; // zf
  _OWORD *v8; // rdx

  if ( *a1 && (a3 = 0LL, (*((_DWORD *)*a1 + 1) & 7) != 0)
    || (result = PnpiGrowResourceDescriptor(a1, (__int64)a2, a3), LODWORD(a3) = result, (int)result >= 0) )
  {
    v6 = (32LL * *((unsigned int *)*a1 + 1)) | 8;
    v7 = (char *)*a1 + v6 == 0LL;
    v8 = (char *)*a1 + v6;
    *a2 = v8;
    if ( v7 )
    {
      return 3221225473LL;
    }
    else
    {
      *v8 = 0LL;
      v8[1] = 0LL;
      ++*((_DWORD *)*a1 + 1);
      return (unsigned int)a3;
    }
  }
  return result;
}

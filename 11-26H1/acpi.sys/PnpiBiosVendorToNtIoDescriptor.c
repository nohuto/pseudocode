/*
 * XREFs of PnpiBiosVendorToNtIoDescriptor
 * Callers:
 *     PnpBiosResourcesToNtResources
 * Callees:
 *     AcpiExternalTranslateBiosToNtResources
 *     PnpiUpdateResourceList
 */

__int64 __fastcall PnpiBiosVendorToNtIoDescriptor(
        ULONG_PTR a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        _BYTE *a7)
{
  int v7; // esi
  _BYTE *v9; // r14
  unsigned int v12; // edi
  __int64 v13; // rax
  __int64 result; // rax
  _OWORD *v15; // [rsp+78h] [rbp+10h] BYREF

  v7 = *(unsigned __int16 *)(a2 + 1);
  v9 = a7;
  v15 = 0LL;
  *a7 = 0;
  if ( (unsigned int)(v7 + 3) >= 0x15 )
  {
    v12 = 0;
    if ( (GUID *)(a2 + 4) != &GUID_MSFT_VENDOR_TYPE
      && RtlCompareMemory((const void *)(a2 + 4), &GUID_MSFT_VENDOR_TYPE, 0x10uLL) != 16
      || *(_BYTE *)(a2 + 3) )
    {
      return v12;
    }
    if ( (unsigned int)(v7 - 17) >= 0x12 )
    {
      v13 = a5;
      *v9 = 1;
      result = PnpiUpdateResourceList((const void **)(a4 + 8 * v13), &v15, a3);
      if ( (int)result < 0 )
      {
        return result;
      }
      return (unsigned int)AcpiExternalTranslateBiosToNtResources(a1, a2 + 20, v7 - 17, a6, v15);
    }
  }
  return 3221225485LL;
}

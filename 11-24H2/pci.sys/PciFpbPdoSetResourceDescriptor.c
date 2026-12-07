/*
 * XREFs of PciFpbPdoSetResourceDescriptor
 * Callers:
 *     PciDeviceStartWorker
 *     PciFpbpConfigureDeviceBusNumbers
 * Callees:
 *     PciFpbResourceDescriptorSetRange
 */

__int64 __fastcall PciFpbPdoSetResourceDescriptor(
        _DWORD *a1,
        int a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        char a5)
{
  unsigned int v5; // r10d
  int v6; // edx
  int v7; // edx
  _DWORD *v8; // rcx

  v5 = -1073741811;
  v6 = a2 - 1;
  if ( !v6 )
  {
    v8 = a1 + 16;
    return (unsigned int)PciFpbResourceDescriptorSetRange(v8, a3, a4, a5);
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v8 = a1 + 30;
    return (unsigned int)PciFpbResourceDescriptorSetRange(v8, a3, a4, a5);
  }
  if ( v7 == 1 )
  {
    v8 = a1 + 44;
    return (unsigned int)PciFpbResourceDescriptorSetRange(v8, a3, a4, a5);
  }
  return v5;
}

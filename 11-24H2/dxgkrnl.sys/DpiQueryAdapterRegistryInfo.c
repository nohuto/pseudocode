/*
 * XREFs of DpiQueryAdapterRegistryInfo
 * Callers:
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 * Callees:
 *     DpiReadPnpRegistryValue
 *     memset
 */

__int64 __fastcall DpiQueryAdapterRegistryInfo(__int64 a1, char *a2)
{
  int PnpRegistryValue; // ebx
  unsigned int v5; // ecx
  int v6; // eax
  bool v7; // bl
  int v8; // eax

  memset(a2, 0, 0x820uLL);
  PnpRegistryValue = DpiReadPnpRegistryValue(a1, L"HardwareInformation.AdapterString", a2, 0x206u, 2);
  v5 = PnpRegistryValue;
  if ( (int)(PnpRegistryValue + 0x80000000) < 0 || PnpRegistryValue == -1073741772 )
  {
    v6 = DpiReadPnpRegistryValue(a1, L"HardwareInformation.BiosString", a2 + 520, 0x206u, 2);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v7 = 1;
    }
    else
    {
      v7 = PnpRegistryValue >= 0;
      if ( v6 != -1073741772 )
      {
        return v5;
      }
    }
    v8 = DpiReadPnpRegistryValue(a1, L"HardwareInformation.DacType", a2 + 1040, 0x206u, 2);
    v5 = v8;
    if ( v8 >= 0 )
    {
      v7 = 1;
    }
    else if ( v8 != -1073741772 )
    {
      return v5;
    }
    v5 = DpiReadPnpRegistryValue(a1, L"HardwareInformation.ChipType", a2 + 1560, 0x206u, 2);
    if ( v5 == -1073741772 && v7 )
    {
      return 0;
    }
  }
  return v5;
}

/*
 * XREFs of ?GetComputerShortName@GetPCNameHandler@ContinuumSetting@SystemSettings@@IEAAJPEAGK_N@Z @ 0x1801EF024
 * Callers:
 *     ?GetValueString@GetPCNameHandler@ContinuumSetting@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801EFC10 (-GetValueString@GetPCNameHandler@ContinuumSetting@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18004F970 (-ResultFromKnownLastError@@YAJXZ.c)
 */

int __fastcall SystemSettings::ContinuumSetting::GetPCNameHandler::GetComputerShortName(
        SystemSettings::ContinuumSetting::GetPCNameHandler *this,
        unsigned __int16 *a2)
{
  int result; // eax
  bool v4; // sf
  DWORD nSize[4]; // [rsp+40h] [rbp-10h] BYREF
  DWORD pcbData; // [rsp+88h] [rbp+38h] BYREF

  nSize[0] = 260;
  *a2 = 0;
  pcbData = 0;
  if ( !SHRegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"System\\CurrentControlSet\\Control\\NetworkProvider\\Order",
          L"ProviderOrder",
          2,
          0LL,
          0LL,
          &pcbData)
    && pcbData > 2 )
  {
    pcbData = 0;
    if ( !SHRegGetValueW(
            HKEY_LOCAL_MACHINE,
            L"System\\CurrentControlSet\\Services\\Tcpip\\Linkage",
            L"Export",
            0xFFFF,
            0LL,
            0LL,
            &pcbData)
      && pcbData > 2 )
    {
      if ( nSize[0] > 0x7FFFFFFF )
      {
        result = 534;
      }
      else
      {
        pcbData = 2 * nSize[0];
        result = RegGetValueW(
                   HKEY_LOCAL_MACHINE,
                   L"System\\CurrentControlSet\\Services\\Tcpip\\Parameters",
                   L"Hostname",
                   2u,
                   0LL,
                   a2,
                   &pcbData);
        if ( !result )
          return result;
        if ( !nSize[0] )
          goto LABEL_11;
      }
      *a2 = 0;
LABEL_11:
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
      return result;
    }
  }
  if ( nSize[0] > 0x7FFFFFFF )
  {
    result = 534;
LABEL_18:
    *a2 = 0;
LABEL_19:
    v4 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v4 = result < 0;
    }
    goto LABEL_21;
  }
  pcbData = 2 * nSize[0];
  result = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"System\\CurrentControlSet\\Control\\ComputerName\\ComputerName",
             L"ComputerName",
             2u,
             0LL,
             a2,
             &pcbData);
  v4 = result < 0;
  if ( result )
  {
    if ( !nSize[0] )
      goto LABEL_19;
    goto LABEL_18;
  }
LABEL_21:
  if ( v4 )
  {
    if ( GetComputerNameExW(ComputerNamePhysicalNetBIOS, (LPWSTR)a2, nSize) )
      return 0;
    else
      return ResultFromKnownLastError();
  }
  return result;
}

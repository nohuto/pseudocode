/*
 * XREFs of ACPIInitializeKernelTableHandler
 * Callers:
 *     ACPIInitialize
 *     ACPIRootIrpRemoveDevice
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall ACPIInitializeKernelTableHandler(char a1, __int64 a2)
{
  NTSTATUS result; // eax
  int SystemInformation; // [rsp+30h] [rbp-28h] BYREF
  char v5; // [rsp+34h] [rbp-24h]
  __int16 v6; // [rsp+35h] [rbp-23h]
  char v7; // [rsp+37h] [rbp-21h]
  __int64 (__fastcall *v8)(_DWORD *); // [rsp+38h] [rbp-20h]
  __int64 v9; // [rsp+40h] [rbp-18h]

  v5 = a1;
  v6 = 0;
  v7 = 0;
  v9 = a2;
  SystemInformation = 1094930505;
  v8 = ACPIEnumMapTableHandler;
  result = ZwSetSystemInformation(SystemRegisterFirmwareTableInformationHandler, &SystemInformation, 0x18uLL);
  if ( a1 )
  {
    return ZwPowerInformation(FirmwareTableInformationRegistered, 0LL, 0, 0LL, 0);
  }
  return result;
}

/*
 * XREFs of PiDmaGuardProcessPreAddDevice
 * Callers:
 *     PipCallDriverAddDevice
 * Callees:
 *     HalCvmDmaEnabled
 *     PiIommuSaveDeviceAtsSettings
 *     PipDmgGetDeviceDmarPolicy
 *     PipDmgGetDriversDmarPolicy
 *     PipDmgSaveDeviceDmarPolicy
 */

__int64 __fastcall PiDmaGuardProcessPreAddDevice(__int64 **a1, __int64 a2)
{
  __int64 *v3; // rdi
  int DriversDmarPolicy; // ebx
  __int64 v6; // rcx
  __int64 result; // rax
  int v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0;
  v3 = *a1;
  if ( HalCvmDmaEnabled() )
  {
    DriversDmarPolicy = 2;
    return PipDmgSaveDeviceDmarPolicy((__int64)v3, a2, DriversDmarPolicy);
  }
  v6 = v3[90];
  if ( !v6 )
  {
    return 0LL;
  }
  if ( (*(_BYTE *)(v6 + 16) & 0x10) != 0 )
  {
    DriversDmarPolicy = 1;
  }
  else
  {
    DriversDmarPolicy = 2;
    if ( (*(_BYTE *)(v6 + 17) & 2) == 0 && (v3[70] & 0x100000) == 0 )
    {
      if ( (int)PipDmgGetDeviceDmarPolicy((__int64 *)a1, &v8) >= 0 )
      {
        DriversDmarPolicy = v8;
      }
      else
      {
        DriversDmarPolicy = PipDmgGetDriversDmarPolicy(a1);
      }
    }
  }
  result = PiIommuSaveDeviceAtsSettings((__int64)v3, a2);
  if ( (int)result >= 0 )
  {
    return PipDmgSaveDeviceDmarPolicy((__int64)v3, a2, DriversDmarPolicy);
  }
  return result;
}

/*
 * XREFs of _CmDeleteDevice
 * Callers:
 *     _PnpDispatchDevice
 *     IoReportRootDevice
 *     PiCMDeleteDeviceWorker
 *     PiCMGenerateDeviceInstance
 *     PiDevCfgInitDriverDatabaseCallback
 *     PipResetDevice
 *     PpDevCfgProcessDevices
 * Callees:
 *     __security_check_cookie
 *     _CmDeleteDeviceWorker
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 */

__int64 __fastcall CmDeleteDevice(_QWORD *a1, unsigned __int16 *a2, int a3)
{
  __int64 v6; // rdi
  int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  int v11; // ecx
  unsigned int v12; // eax
  _DWORD v14[4]; // [rsp+40h] [rbp-88h] BYREF
  int v15; // [rsp+50h] [rbp-78h]

  memset_0(v14, 0, 0x58uLL);
  v6 = a1[63];
  v15 = a3;
  if ( v6 )
  {
    v7 = guard_dispatch_icall_no_overrides((__int64)a1, a2, 1LL);
    if ( v7 == -1073741822 )
    {
      v6 = 0LL;
    }
    else
    {
      if ( v7 == -1073741536 )
      {
        return v14[0];
      }
      if ( v7 )
      {
        return (unsigned int)-1073741595;
      }
    }
  }
  v8 = CmDeleteDeviceWorker(a1, a2, v15);
  v9 = v8;
  if ( !v6 )
  {
    return v9;
  }
  v14[0] = v8;
  v10 = guard_dispatch_icall_no_overrides((__int64)a1, a2, 1LL);
  v11 = v10;
  if ( v10 == -1073741822 )
  {
    return v9;
  }
  if ( v10 == -1073741536 )
  {
    return v14[0];
  }
  v12 = v9;
  if ( v11 )
  {
    return (unsigned int)-1073741595;
  }
  return v12;
}

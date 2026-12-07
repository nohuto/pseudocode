/*
 * XREFs of DrvGetSuggestedPhysicalMonitorArraySize
 * Callers:
 *     NtGdiGetSuggestedOPMProtectedOutputArraySize
 * Callees:
 *     ??1EnsureMonitorDevices@@QEAA@XZ
 *     ?DrvGetDeviceFromNameAndValidateDevice@@YAJPEAU_UNICODE_STRING@@W4_MODE@@PEAPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?GetMonitorDevice@EnsureMonitorDevices@@QEBAXKAEAUtagVIDEO_MONITOR_DEVICE@@@Z
 *     ?UpdateMonitorDevicesOnGraphicsDevice@EnsureMonitorDevices@@AEAAXPEAUtagGRAPHICS_DEVICE@@@Z
 */

__int64 __fastcall DrvGetSuggestedPhysicalMonitorArraySize(
        struct _UNICODE_STRING *a1,
        __int64 a2,
        _DWORD *a3,
        __int64 a4)
{
  __int64 result; // rax
  int v6; // ebx
  unsigned int i; // r14d
  int v8; // eax
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+30h] [rbp-28h]
  _BYTE v11[8]; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v12; // [rsp+40h] [rbp-18h]
  PVOID P; // [rsp+48h] [rbp-10h]
  struct tagGRAPHICS_DEVICE *v14; // [rsp+78h] [rbp+20h] BYREF

  v14 = 0LL;
  result = DrvGetDeviceFromNameAndValidateDevice(a1, a2, &v14, a4);
  if ( (int)result >= 0 )
  {
    v12 = 0;
    P = 0LL;
    EnsureMonitorDevices::UpdateMonitorDevicesOnGraphicsDevice((EnsureMonitorDevices *)v11, v14);
    v6 = 0;
    for ( i = 0; i < v12; ++i )
    {
      v9 = 0LL;
      v10 = 0;
      EnsureMonitorDevices::GetMonitorDevice((EnsureMonitorDevices *)v11, i, (struct tagVIDEO_MONITOR_DEVICE *)&v9);
      v8 = v6 + 1;
      if ( (v9 & 1) == 0 )
      {
        v8 = v6;
      }
      v6 = v8;
    }
    if ( v6 )
    {
      ProbeForWrite(a3, 4uLL, 4u);
      *a3 = v6;
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
      }
      return 0LL;
    }
    else
    {
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
      }
      return 3223193061LL;
    }
  }
  return result;
}

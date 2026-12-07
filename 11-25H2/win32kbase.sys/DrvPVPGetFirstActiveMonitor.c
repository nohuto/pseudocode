/*
 * XREFs of DrvPVPGetFirstActiveMonitor
 * Callers:
 *     GetCertificateLengthAndMonitorPDO
 * Callees:
 *     ??1EnsureMonitorDevices@@QEAA@XZ
 *     ?DrvGetDeviceFromNameAndValidateDevice@@YAJPEAU_UNICODE_STRING@@W4_MODE@@PEAPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?GetMonitorDevice@EnsureMonitorDevices@@QEBAXKAEAUtagVIDEO_MONITOR_DEVICE@@@Z
 *     ?UpdateMonitorDevicesOnGraphicsDevice@EnsureMonitorDevices@@AEAAXPEAUtagGRAPHICS_DEVICE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall DrvPVPGetFirstActiveMonitor(struct _UNICODE_STRING *a1, __int64 a2, PVOID *a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 result; // rax
  unsigned int i; // edi
  __int64 v8; // rcx
  __int64 DxgkWin32kInterface; // rax
  PVOID Object; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v11[8]; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v12; // [rsp+40h] [rbp-30h]
  __int64 v13; // [rsp+48h] [rbp-28h]
  __int128 v14; // [rsp+50h] [rbp-20h] BYREF
  int v15; // [rsp+60h] [rbp-10h]

  v4 = 0;
  Object = 0LL;
  result = DrvGetDeviceFromNameAndValidateDevice(a1, 1LL, (struct tagGRAPHICS_DEVICE **)&Object, a4);
  if ( (int)result >= 0 )
  {
    v12 = 0;
    v13 = 0LL;
    EnsureMonitorDevices::UpdateMonitorDevicesOnGraphicsDevice(
      (EnsureMonitorDevices *)v11,
      (struct tagGRAPHICS_DEVICE *)Object);
    for ( i = 0; i < v12; ++i )
    {
      v15 = 0;
      v14 = 0LL;
      EnsureMonitorDevices::GetMonitorDevice((EnsureMonitorDevices *)v11, i, (struct tagVIDEO_MONITOR_DEVICE *)&v14);
      if ( (v14 & 1) != 0 )
      {
        Object = 0LL;
        DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v8);
        if ( (*(int (__fastcall **)(char *, _QWORD, PVOID *, PVOID *))(DxgkWin32kInterface + 456))(
               (char *)&v14 + 8,
               DWORD1(v14),
               &Object,
               a3) >= 0 )
        {
          ObfReferenceObject(*a3);
          ObfDereferenceObject(Object);
          goto LABEL_9;
        }
      }
    }
    v4 = -1071774235;
LABEL_9:
    EnsureMonitorDevices::~EnsureMonitorDevices((EnsureMonitorDevices *)v11);
    return v4;
  }
  return result;
}

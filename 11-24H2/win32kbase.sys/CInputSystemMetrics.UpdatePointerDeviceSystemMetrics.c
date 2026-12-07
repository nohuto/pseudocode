/*
 * XREFs of ?UpdatePointerDeviceSystemMetrics@CInputSystemMetrics@@QEAAXPEBUDEVICEINFO@@_N@Z
 * Callers:
 *     UpdatePointerDeviceSystemMetrics
 * Callees:
 *     ?GetHardwareType@CInputSystemMetrics@@AEBAKPEBUtagHID_POINTER_DEVICE_INFO@@@Z
 *     ?GetSystemMetricsKey@CInputSystemMetrics@@AEBAKKK@Z
 *     ?WritePointerDevicePresenceKey@CInputSystemMetrics@@AEBAXK@Z
 *     ?WriteSystemMetricsKeyToAllHives@CInputSystemMetrics@@AEBAXK@Z
 *     IsPublicPointerDevice
 */

void __fastcall CInputSystemMetrics::UpdatePointerDeviceSystemMetrics(
        CInputSystemMetrics *this,
        const struct DEVICEINFO *a2)
{
  __int64 v4; // rdx
  CInputSystemMetrics *v5; // rcx
  char v6; // r8
  unsigned int v7; // edi
  unsigned int v8; // ebp
  __int64 v9; // rbx
  int HardwareType; // eax
  CInputSystemMetrics *v11; // rcx
  __int64 i; // rsi
  __int64 v13; // rbx
  unsigned int SystemMetricsKey; // eax
  CInputSystemMetrics *v15; // rcx
  unsigned int v16; // ebx

  if ( IsPublicPointerDevice((__int64)a2) )
  {
    v7 = 0;
    v8 = 0;
    if ( v6 )
    {
      v9 = *((_QWORD *)a2 + 60);
      HardwareType = CInputSystemMetrics::GetHardwareType(v5, (const struct tagHID_POINTER_DEVICE_INFO *)v9);
      v8 = *((_DWORD *)this + 2);
      v11 = (CInputSystemMetrics *)*(unsigned int *)(v9 + 784);
      v7 = *((_DWORD *)this + 1) | HardwareType;
      if ( v8 <= (unsigned int)v11 )
      {
        v8 = *(_DWORD *)(v9 + 784);
      }
    }
    else
    {
      v11 = *(CInputSystemMetrics **)(W32GetUserSessionState(v5, v4) + 17896);
      for ( i = **((_QWORD **)v11 + 155); i; i = *(_QWORD *)(i + 56) )
      {
        if ( IsPublicPointerDevice(i) && (*(_DWORD *)(i + 168) & 0x400) == 0 )
        {
          v13 = *(_QWORD *)(i + 480);
          v7 |= CInputSystemMetrics::GetHardwareType(v11, (const struct tagHID_POINTER_DEVICE_INFO *)v13);
          if ( v8 <= *(_DWORD *)(v13 + 784) )
          {
            v8 = *(_DWORD *)(v13 + 784);
          }
        }
      }
    }
    SystemMetricsKey = CInputSystemMetrics::GetSystemMetricsKey(v11, v7, v8);
    v16 = SystemMetricsKey;
    if ( SystemMetricsKey != *(_DWORD *)this )
    {
      CInputSystemMetrics::WriteSystemMetricsKeyToAllHives(v15, SystemMetricsKey);
      *(_DWORD *)this = v16;
    }
    if ( v7 != *((_DWORD *)this + 1) )
    {
      CInputSystemMetrics::WritePointerDevicePresenceKey(v15, v7);
      *((_DWORD *)this + 1) = v7;
    }
    *((_DWORD *)this + 2) = v8;
  }
}

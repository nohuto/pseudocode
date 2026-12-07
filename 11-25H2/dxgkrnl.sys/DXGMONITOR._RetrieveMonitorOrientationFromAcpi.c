/*
 * XREFs of ?_RetrieveMonitorOrientationFromAcpi@DXGMONITOR@@AEAAJXZ
 * Callers:
 *     ?_RetrieveMonitorConfigurationFromDriverInf@DXGMONITOR@@AEAAJXZ
 * Callees:
 *     ?_ValidateMonitorOrientation@DXGMONITOR@@AEAAEK@Z
 */

__int64 __fastcall DXGMONITOR::_RetrieveMonitorOrientationFromAcpi(DXGMONITOR *this)
{
  unsigned int v1; // eax
  __int64 v3; // rsi
  NTSTATUS DevicePropertyData; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // ebx
  __int64 v9; // rbx
  unsigned int Data; // [rsp+60h] [rbp+20h] BYREF
  ULONG RequiredSize; // [rsp+68h] [rbp+28h] BYREF
  ULONG Type; // [rsp+70h] [rbp+30h] BYREF

  v1 = *((_DWORD *)this + 76);
  RequiredSize = 0;
  v3 = 1LL;
  Type = 0;
  Data = v1;
  if ( !*(_BYTE *)(*((_QWORD *)this + 25) + 16LL) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1271;
  }
  if ( *((_DWORD *)this + 77) != *((_DWORD *)this + 76) )
  {
    return 0LL;
  }
  DevicePropertyData = IoGetDevicePropertyData(
                         *(PDEVICE_OBJECT *)(*((_QWORD *)this + 25) + 8LL),
                         &DEVPKEY_Device_PanelRotationZ,
                         0,
                         0,
                         4u,
                         &Data,
                         &RequiredSize,
                         &Type);
  v8 = DevicePropertyData;
  if ( DevicePropertyData == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v7, v6) + 24) = this;
    WdLogGlobalForLineNumber = 1297;
    return 0LL;
  }
  if ( DevicePropertyData >= 0 )
  {
    if ( RequiredSize != 4 || Type != 7 )
    {
      v8 = -1073741823;
      WdLogSingleEntry4(2LL, Type, RequiredSize, (__int64)this, -1073741823LL);
      WdLogGlobalForLineNumber = 1315;
      return v8;
    }
    if ( Data )
    {
      if ( Data == 90 )
      {
        LODWORD(v9) = 1;
      }
      else
      {
        if ( Data == 180 )
        {
          v9 = 2LL;
        }
        else
        {
          if ( Data != 270 )
          {
            v8 = -1073741823;
            WdLogSingleEntry3(2LL, Data, (__int64)this, -1073741823LL);
            WdLogGlobalForLineNumber = 1339;
            return v8;
          }
          v9 = 3LL;
        }
        v3 = v9;
      }
    }
    else
    {
      LODWORD(v9) = 0;
      v3 = 0LL;
    }
    Data = v9;
    if ( DXGMONITOR::_ValidateMonitorOrientation(this) )
    {
      *((_DWORD *)this + 77) = v9;
      *((_DWORD *)this + 78) = v9;
      return 0LL;
    }
    v8 = -1073741823;
    WdLogSingleEntry3(2LL, v3, (__int64)this, -1073741823LL);
    WdLogGlobalForLineNumber = 1353;
  }
  else
  {
    WdLogSingleEntry2(2LL, (__int64)this, DevicePropertyData);
    WdLogGlobalForLineNumber = 1303;
  }
  return v8;
}

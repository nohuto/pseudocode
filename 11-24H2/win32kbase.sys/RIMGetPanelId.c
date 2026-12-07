/*
 * XREFs of RIMGetPanelId
 * Callers:
 *     ?PopulatePanelId@CInputSpaceRegion@@QEAAXXZ
 *     rimFindMonitorForDigitizerWithQDCData
 *     RIMGetDeviceLocationInfo
 * Callees:
 *     RIMGetPointerDevicePDO
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMGetPanelId(_DEVICE_OBJECT *a1, _WORD *a2, ULONG a3)
{
  int DevicePropertyData; // ebx
  __int64 v6; // rdx
  __int64 v7; // r8
  char v8; // di
  char v9; // si
  void *v10; // r9
  char v11; // di
  char v12; // si
  __int64 UserSessionState; // rax
  char v14; // di
  char v15; // si
  void *v16; // r9
  char v17; // di
  char v18; // si
  void *v19; // r9
  PDEVICE_OBJECT Pdo[5]; // [rsp+50h] [rbp-28h] BYREF
  ULONG Type; // [rsp+90h] [rbp+18h] BYREF
  ULONG RequiredSize; // [rsp+98h] [rbp+20h] BYREF

  Type = a3;
  *a2 = 0;
  Pdo[0] = 0LL;
  DevicePropertyData = RIMGetPointerDevicePDO(a1, Pdo);
  if ( DevicePropertyData >= 0 )
  {
    Type = 0;
    RequiredSize = 114;
    DevicePropertyData = IoGetDevicePropertyData(Pdo[0], &DEVPKEY_Device_PanelId, 0, 0, 0x72u, a2, &RequiredSize, &Type);
    if ( DevicePropertyData == -1073741772 )
    {
      DevicePropertyData = 0;
    }
    else if ( DevicePropertyData < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v11 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v11 = 0;
      }
      v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6, v7);
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v11,
          v12,
          *(void **)(UserSessionState + 20520),
          3u,
          1u,
          0x16u,
          &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids,
          DevicePropertyData);
      }
    }
    else if ( Type == 18 )
    {
      if ( RequiredSize )
      {
        if ( a2[((unsigned __int64)RequiredSize >> 1) - 1] )
        {
          DevicePropertyData = -1073741823;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v8 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v8 = 0;
          }
          v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v10 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v6, v7) + 20520);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v8,
              v9,
              v10,
              3u,
              1u,
              0x19u,
              &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
          }
        }
      }
      else
      {
        DevicePropertyData = -1073741823;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v17 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v17 = 0;
        }
        v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v19 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v6, v7) + 20520);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v17,
            v18,
            v19,
            3u,
            1u,
            0x18u,
            &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
        }
      }
    }
    else
    {
      DevicePropertyData = -1073741823;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v14 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v14 = 0;
      }
      v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v16 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v6, v7) + 20520);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v14,
          v15,
          v16,
          3u,
          1u,
          0x17u,
          &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
      }
    }
    ObfDereferenceObject(Pdo[0]);
  }
  return (unsigned int)DevicePropertyData;
}

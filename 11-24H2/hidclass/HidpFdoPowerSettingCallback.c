/*
 * XREFs of HidpFdoPowerSettingCallback @ 0x1800177E0
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoNotifyLowPowerEpoch @ 0x180010FEC (HidpFdoNotifyLowPowerEpoch.c)
 *     WPP_RECORDER_AND_TRACE_SF_qLL @ 0x180016EDC (WPP_RECORDER_AND_TRACE_SF_qLL.c)
 *     HidpFdoNotifyMonitorDim @ 0x180026164 (HidpFdoNotifyMonitorDim.c)
 *     HidpFdoNotifyMonitorOff @ 0x1800261E4 (HidpFdoNotifyMonitorOff.c)
 */

__int64 __fastcall HidpFdoPowerSettingCallback(LPCGUID SettingGuid, int *Value, __int64 ValueLength, _QWORD *Context)
{
  unsigned int v4; // ebx
  unsigned int Data1; // eax
  int v7; // esi
  char v8; // dl
  char v9; // bp
  char v10; // dl

  v4 = 0;
  if ( !Value || (_DWORD)ValueLength != 4 )
    return (unsigned int)-1073741811;
  Data1 = SettingGuid->Data1;
  v7 = *Value;
  if ( SettingGuid->Data1 == -517785197 )
  {
    if ( *(_DWORD *)&SettingGuid->Data2 == *(_DWORD *)&GUID_LOW_POWER_EPOCH.Data2
      && *(_DWORD *)SettingGuid->Data4 == *(_DWORD *)GUID_LOW_POWER_EPOCH.Data4
      && *(_DWORD *)&SettingGuid->Data4[4] == *(_DWORD *)&GUID_LOW_POWER_EPOCH.Data4[4] )
    {
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
        || (v8 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
      {
        v8 = 0;
      }
      LOBYTE(ValueLength) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_AND_TRACE_SF_qLL(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v8,
          ValueLength,
          Context[84],
          4u,
          9u,
          0x2Du,
          (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
          *Context,
          v7,
          *((_DWORD *)Context + 156));
      if ( *((_DWORD *)Context + 156) != v7 )
      {
        *((_DWORD *)Context + 156) = v7;
        if ( v7 == 1 )
        {
          LOBYTE(Value) = 1;
LABEL_19:
          HidpFdoNotifyLowPowerEpoch((__int64)Context, (__int64)Value, ValueLength);
          return v4;
        }
        if ( !v7 )
        {
          Value = 0LL;
          goto LABEL_19;
        }
      }
    }
  }
  else if ( Data1 == 41095189 )
  {
    if ( *(_DWORD *)&SettingGuid->Data2 == *(_DWORD *)&GUID_MONITOR_POWER_ON.Data2
      && *(_DWORD *)SettingGuid->Data4 == *(_DWORD *)GUID_MONITOR_POWER_ON.Data4
      && *(_DWORD *)&SettingGuid->Data4[4] == *(_DWORD *)&GUID_MONITOR_POWER_ON.Data4[4] )
    {
      v9 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
      LOBYTE(ValueLength) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_AND_TRACE_SF_qLL(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v9,
          ValueLength,
          Context[84],
          4u,
          9u,
          0x2Eu,
          (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
          *Context,
          *Value,
          *((_DWORD *)Context + 156));
      if ( *((_DWORD *)Context + 156) != v7 )
      {
        *((_DWORD *)Context + 156) = v7;
        LOBYTE(Value) = v7 == 0;
        HidpFdoNotifyMonitorOff(Context, Value, ValueLength);
      }
    }
  }
  else if ( Data1 == 1877382486
         && *(_DWORD *)&SettingGuid->Data2 == *(_DWORD *)&GUID_CONSOLE_DISPLAY_STATE.Data2
         && *(_DWORD *)SettingGuid->Data4 == *(_DWORD *)GUID_CONSOLE_DISPLAY_STATE.Data4
         && *(_DWORD *)&SettingGuid->Data4[4] == *(_DWORD *)&GUID_CONSOLE_DISPLAY_STATE.Data4[4] )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
      || (v10 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
    {
      v10 = 0;
    }
    LOBYTE(ValueLength) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qLL(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v10,
        ValueLength,
        Context[84],
        4u,
        9u,
        0x2Fu,
        (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
        *Context,
        v7,
        *((_DWORD *)Context + 156));
    *((_DWORD *)Context + 156) = v7;
    LOBYTE(Value) = v7 != 1;
    HidpFdoNotifyMonitorDim(Context, Value, ValueLength);
  }
  return v4;
}

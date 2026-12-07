/*
 * XREFs of IoWMIRegistrationControl
 * Callers:
 *     DifIoWMIRegistrationControlWrapper
 *     PpmEnableWmiInterface
 *     ViDdiDriverEntry
 *     WheaInitialize
 *     WmipDriverEntry
 * Callees:
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     WmipDeregisterDevice
 *     WmipFindRegEntryByDevice
 *     WmipRegisterDevice
 *     WmipSetTraceNotify
 *     WmipUnreferenceRegEntry
 *     WmipUpdateRegistration
 */

NTSTATUS __stdcall IoWMIRegistrationControl(PDEVICE_OBJECT DeviceObject, ULONG Action)
{
  int v2; // ebp
  char v3; // r14
  ULONG v6; // eax
  unsigned int v7; // edi
  ULONG v8; // eax
  ULONG v9; // eax
  ULONG v10; // eax
  ULONG v11; // eax
  NTSTATUS v13; // ebx
  int *RegEntryByDevice; // rbx

  v2 = 0;
  v3 = 0;
  if ( !WmipServiceDeviceObject )
  {
    return STATUS_UNSUCCESSFUL;
  }
  v6 = Action & 0x7FFFFFFF;
  if ( (Action & 0x80000000) == 0 )
  {
    v6 = Action;
  }
  v7 = ((int)Action >> 31) & 0x80000000;
  if ( (v6 & 0x10000) != 0 )
  {
    v3 = 1;
    v2 = v6 & 0xF00000;
    v6 &= 0xFF0EFFFF;
    v7 |= v2 | 0x10000;
  }
  v8 = v6 - 1;
  if ( !v8 )
  {
    v13 = WmipRegisterDevice(DeviceObject, v7);
    if ( v3 )
    {
      WmipSetTraceNotify(DeviceObject, v2);
    }
    return v13;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    return WmipDeregisterDevice(DeviceObject);
  }
  v10 = v9 - 1;
  if ( v10 )
  {
    v11 = v10 - 1;
    if ( v11 )
    {
      if ( v11 != 1 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      RegEntryByDevice = WmipFindRegEntryByDevice(DeviceObject);
      if ( !RegEntryByDevice )
      {
        return STATUS_INVALID_PARAMETER;
      }
      KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
      _InterlockedOr(RegEntryByDevice + 12, 0x20000000u);
      KeReleaseMutex(&WmipSMMutex, 0);
      WmipUnreferenceRegEntry((__int64)RegEntryByDevice);
      return 0;
    }
    return WmipUpdateRegistration(DeviceObject);
  }
  else
  {
    v13 = WmipDeregisterDevice(DeviceObject);
    if ( v13 < 0 )
    {
      return v13;
    }
    return WmipRegisterDevice(DeviceObject, v7);
  }
}

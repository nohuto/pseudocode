/*
 * XREFs of ?RIMQueryWakeCapableProperty@@YAXPEAURIMDEV@@@Z
 * Callers:
 *     RIMHandlePowerDeviceArrival
 * Callees:
 *     <none>
 */

void __fastcall RIMQueryWakeCapableProperty(UNICODE_STRING *a1)
{
  NTSTATUS DeviceInterfacePropertyData; // eax
  int Buffer_high; // edx
  unsigned int v4; // ecx
  unsigned __int8 v5; // [rsp+50h] [rbp+8h] BYREF
  ULONG v6; // [rsp+58h] [rbp+10h] BYREF
  ULONG v7; // [rsp+60h] [rbp+18h] BYREF

  v6 = 17;
  v7 = 1;
  v5 = 0;
  DeviceInterfacePropertyData = IoGetDeviceInterfacePropertyData(
                                  a1 + 12,
                                  &DEVPKEY_DeviceInterface_HID_WakeScreenOnInputCapable,
                                  0,
                                  0,
                                  1u,
                                  &v5,
                                  &v7,
                                  &v6);
  Buffer_high = HIDWORD(a1[10].Buffer);
  if ( DeviceInterfacePropertyData >= 0 )
  {
    v4 = (2 * v5) ^ (Buffer_high ^ (2 * v5)) & 0xFFFFFFFD | 4;
  }
  else
  {
    v4 = Buffer_high & 0xFFFFFFF9 | 2;
  }
  HIDWORD(a1[10].Buffer) = v4;
}

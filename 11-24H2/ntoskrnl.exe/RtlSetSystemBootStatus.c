/*
 * XREFs of RtlSetSystemBootStatus
 * Callers:
 *     PopCheckAndClearBootError
 *     PopRecordLongPowerButtonPressDetected
 *     PopWriteBsdPoInfo
 * Callees:
 *     ZwPowerInformation
 */

NTSTATUS RtlSetSystemBootStatus(RTL_BSD_ITEM_TYPE BootStatusInformationClass, PVOID DataBuffer, ULONG DataLength)
{
  void *v3; // r9
  _DWORD v5[2]; // [rsp+30h] [rbp-30h] BYREF
  PVOID v6; // [rsp+38h] [rbp-28h]
  ULONG v7; // [rsp+40h] [rbp-20h]
  _QWORD InputBuffer[3]; // [rsp+48h] [rbp-18h] BYREF

  v5[0] = BootStatusInformationClass;
  v6 = DataBuffer;
  v7 = DataLength;
  v5[1] = 0;
  InputBuffer[0] = 32LL;
  InputBuffer[1] = 1LL;
  InputBuffer[2] = v5;
  return ZwPowerInformation(PowerInformationInternal, InputBuffer, 0x18u, v3, v3 != 0LL ? 4 : 0);
}

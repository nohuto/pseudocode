/*
 * XREFs of HidpGetSessionSecurityState @ 0x1800405F0
 * Callers:
 *     HidpPdoStartDevice @ 0x1800401A8 (HidpPdoStartDevice.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18001023C (WPP_RECORDER_AND_TRACE_SF_qL.c)
 */

int __fastcall HidpGetSessionSecurityState(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rbx
  char v4; // di
  __int64 v5; // rcx
  bool v6; // al
  _DEVICE_OBJECT *v7; // rcx
  NTSTATUS v8; // edx
  int v9; // r8d
  unsigned int *Pool2; // rbx
  _UNKNOWN **v11; // rax
  char v13; // [rsp+48h] [rbp-30h]
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-28h] BYREF
  ULONG Length; // [rsp+80h] [rbp+8h] BYREF
  HANDLE DeviceRegKey; // [rsp+88h] [rbp+10h] BYREF

  DeviceRegKey = 0LL;
  v3 = *(_QWORD **)(a1 + 64);
  v4 = 1;
  v5 = v3[24];
  v6 = *(_WORD *)(v5 + 40LL * *(unsigned int *)(a2 + 4)) == 13
    && (unsigned __int16)(*(_WORD *)(v5 + 40LL * *(unsigned int *)(a2 + 4) + 2) - 1) <= 3u;
  v7 = *(_DEVICE_OBJECT **)(a1 + 48);
  *(_BYTE *)(a1 + 257) = v6;
  v8 = IoOpenDeviceRegistryKey(v7, 1u, 0x1F0000u, &DeviceRegKey);
  if ( v8 < 0 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      v4 = 0;
    }
    v11 = &WPP_RECORDER_INITIALIZED;
    if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = v8;
      LOBYTE(v8) = v4;
      LOBYTE(v9) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      LODWORD(v11) = WPP_RECORDER_AND_TRACE_SF_qL(
                       WPP_GLOBAL_Control->AttachedDevice,
                       v8,
                       v9,
                       v3[88],
                       2,
                       3,
                       12,
                       (__int64)&WPP_0064a2c5ae813aea6fb92d3ddadcbb3b_Traceguids,
                       v3[4],
                       v13);
    }
  }
  else
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"SessionSecurityEnabled");
    Length = DestinationString.MaximumLength + 28;
    Pool2 = (unsigned int *)ExAllocatePool2(256LL, Length, 1130654024LL);
    if ( Pool2 )
    {
      if ( ZwQueryValueKey(DeviceRegKey, &DestinationString, KeyValueFullInformation, Pool2, Length, &Length) >= 0
        && Pool2[3] == 4 )
      {
        *(_BYTE *)(a1 + 257) = *(unsigned int *)((char *)Pool2 + Pool2[2]) != 0;
      }
      ExFreePoolWithTag(Pool2, 0);
    }
    LODWORD(v11) = ZwClose(DeviceRegKey);
  }
  return (int)v11;
}

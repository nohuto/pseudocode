/*
 * XREFs of HidpGetPdoReenumerateSelfInterfaceEnabled @ 0x180037FA8
 * Callers:
 *     HidpAddDevice @ 0x18003A990 (HidpAddDevice.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18001023C (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qLL @ 0x180016EDC (WPP_RECORDER_AND_TRACE_SF_qLL.c)
 */

void __fastcall HidpGetPdoReenumerateSelfInterfaceEnabled(__int64 *a1, _DEVICE_OBJECT *a2)
{
  char v3; // bl
  NTSTATUS v4; // edx
  int v5; // r8d
  unsigned int *Pool2; // rdi
  NTSTATUS v7; // eax
  int v8; // r8d
  NTSTATUS v9; // edx
  PDEVICE_OBJECT v10; // r10
  bool v11; // dl
  char Length; // [rsp+20h] [rbp-50h]
  __int16 v13; // [rsp+30h] [rbp-40h]
  __int64 v14; // [rsp+40h] [rbp-30h]
  char v15; // [rsp+48h] [rbp-28h]
  char v16; // [rsp+48h] [rbp-28h]
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-10h] BYREF
  ULONG ResultLength; // [rsp+90h] [rbp+20h] BYREF
  HANDLE DeviceRegKey; // [rsp+A0h] [rbp+30h] BYREF

  DeviceRegKey = 0LL;
  ResultLength = 0;
  *((_BYTE *)a1 + 1978) = 0;
  v3 = 1;
  DestinationString = 0LL;
  v4 = IoOpenDeviceRegistryKey(a2, 1u, 0x1F0000u, &DeviceRegKey);
  if ( v4 < 0 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      v3 = 0;
    }
    if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = v4;
      LOBYTE(v4) = v3;
      LOBYTE(v5) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v4,
        v5,
        a1[84],
        2,
        3,
        23,
        (__int64)&WPP_0064a2c5ae813aea6fb92d3ddadcbb3b_Traceguids,
        *a1,
        v15);
    }
    goto LABEL_36;
  }
  RtlInitUnicodeString(&DestinationString, L"CollectionReenumerateSelfInterfaceEnabled");
  ResultLength = DestinationString.MaximumLength + 28;
  Pool2 = (unsigned int *)ExAllocatePool2(256LL, ResultLength, 1130654024LL);
  if ( Pool2 )
  {
    v7 = ZwQueryValueKey(DeviceRegKey, &DestinationString, KeyValueFullInformation, Pool2, ResultLength, &ResultLength);
    v9 = v7;
    if ( v7 >= 0 )
    {
      if ( Pool2[3] != 4 )
        goto LABEL_35;
      v11 = *(unsigned int *)((char *)Pool2 + Pool2[2]) != 0;
      *((_BYTE *)a1 + 1978) = v11;
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
      {
        v3 = 0;
      }
      LOBYTE(v8) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v3 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_35;
      v16 = v11;
      v14 = *a1;
      v13 = 26;
      Length = 4;
    }
    else
    {
      if ( v7 == -1073741772 )
        goto LABEL_35;
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 3u )
      {
        v3 = 0;
      }
      LOBYTE(v8) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v3 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_35;
      v16 = v7;
      v14 = *a1;
      v13 = 25;
      Length = 3;
    }
    LOBYTE(v9) = v3;
    WPP_RECORDER_AND_TRACE_SF_qL(
      v10->AttachedDevice,
      v9,
      v8,
      a1[84],
      Length,
      3,
      v13,
      (__int64)&WPP_0064a2c5ae813aea6fb92d3ddadcbb3b_Traceguids,
      v14,
      v16);
LABEL_35:
    ExFreePoolWithTag(Pool2, 0);
    goto LABEL_36;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) == 0
    || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
  {
    v3 = 0;
  }
  if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_AND_TRACE_SF_qLL(
      (__int64)WPP_GLOBAL_Control->AttachedDevice,
      v3,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      a1[84],
      2u,
      3u,
      0x18u,
      (__int64)&WPP_0064a2c5ae813aea6fb92d3ddadcbb3b_Traceguids,
      *a1,
      ResultLength,
      -1073741670);
LABEL_36:
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
}

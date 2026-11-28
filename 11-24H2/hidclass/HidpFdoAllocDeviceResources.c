/*
 * XREFs of HidpFdoAllocDeviceResources @ 0x18003C764
 * Callers:
 *     HidpFdoInitializeDevice @ 0x180018D0C (HidpFdoInitializeDevice.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18001023C (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qLL @ 0x180016EDC (WPP_RECORDER_AND_TRACE_SF_qLL.c)
 *     TraceLoggingIntegerOverflow @ 0x18002527C (TraceLoggingIntegerOverflow.c)
 *     TraceLoggingPreparsedDataLengthTruncated @ 0x1800256A0 (TraceLoggingPreparsedDataLengthTruncated.c)
 *     HidpFdoGetDeviceProperty @ 0x180037794 (HidpFdoGetDeviceProperty.c)
 *     HidpGetDeviceDescriptor @ 0x18003DA10 (HidpGetDeviceDescriptor.c)
 *     HidpFdoGetDevicePropertyData @ 0x18003E8B4 (HidpFdoGetDevicePropertyData.c)
 */

__int64 __fastcall HidpFdoAllocDeviceResources(_QWORD *a1, ULONG a2)
{
  int DeviceDescriptor; // eax
  int v4; // edx
  int v5; // r8d
  NTSTATUS CollectionDescription; // ebp
  bool v7; // si
  __int64 v8; // r13
  char v9; // si
  __int64 v10; // rbp
  __int16 v11; // cx
  __int64 v12; // r9
  __int64 v13; // rax
  char v14; // dl
  unsigned __int64 v15; // rcx
  unsigned int v16; // eax
  __int64 Pool2; // rax
  int v18; // r8d
  int v19; // edx

  HidpFdoGetDeviceProperty(a1, a2, a1 + 4, (ULONG *)a1 + 10);
  HidpFdoGetDevicePropertyData(a1, &DEVPKEY_Device_InstanceId, 18LL, a1 + 2, a1 + 3);
  HidpFdoGetDevicePropertyData(a1, &DEVPKEY_Device_Service, 18LL, a1 + 6, a1 + 7);
  HidpFdoGetDevicePropertyData(a1, &DEVPKEY_Device_UpperFilters, 8210LL, a1 + 8, a1 + 9);
  HidpFdoGetDevicePropertyData(a1, &DEVPKEY_Device_LowerFilters, 8210LL, a1 + 10, a1 + 11);
  DeviceDescriptor = HidpGetDeviceDescriptor(a1);
  CollectionDescription = DeviceDescriptor;
  if ( DeviceDescriptor >= 0 )
  {
    CollectionDescription = HidP_GetCollectionDescription(
                              (PHIDP_REPORT_DESCRIPTOR)a1[17],
                              *((_DWORD *)a1 + 36),
                              NonPagedPoolNx,
                              (PHIDP_DEVICE_DESC)(a1 + 20));
    if ( CollectionDescription >= 0 )
    {
      v8 = *((unsigned int *)a1 + 42);
      v9 = 1;
      if ( *((_DWORD *)a1 + 48) == 35 )
      {
        v10 = *((unsigned __int16 *)a1 + 98);
        v11 = 0;
        v12 = 0LL;
        if ( (_WORD)v10 && (unsigned int)v10 <= (unsigned int)v8 )
        {
          v13 = a1[20];
          v12 = *(unsigned __int16 *)(v13 + 40 * v10 - 40);
          v11 = *(_WORD *)(v13 + 40 * v10 - 38);
        }
        TraceLoggingPreparsedDataLengthTruncated(
          (__int64)a1,
          v10,
          *((unsigned __int16 *)a1 + 100),
          v12,
          v11,
          *((_WORD *)a1 + 102),
          *((_WORD *)a1 + 104),
          *((_WORD *)a1 + 106),
          *((_WORD *)a1 + 108));
        v14 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
           && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
        if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_AND_TRACE_SF_qLL(
            (__int64)WPP_GLOBAL_Control->AttachedDevice,
            v14,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            a1[84],
            3u,
            2u,
            0xBu,
            (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
            *a1,
            v10,
            *((_DWORD *)a1 + 50));
      }
      v15 = 424 * v8;
      *((_BYTE *)a1 + 224) = 1;
      v16 = -1;
      if ( (unsigned __int64)(424 * v8) <= 0xFFFFFFFF )
        v16 = 424 * v8;
      CollectionDescription = v15 > 0xFFFFFFFF ? 0xC0000095 : 0;
      if ( v15 <= 0xFFFFFFFF )
      {
        Pool2 = ExAllocatePool2(64LL, v16, 1130654024LL);
        v19 = 0;
        a1[19] = Pool2;
        if ( !Pool2 )
        {
          CollectionDescription = -1073741670;
          a1[19] = MmBadPointer;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
            || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
          {
            v9 = 0;
          }
          if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v19) = v9;
            LOBYTE(v18) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            WPP_RECORDER_AND_TRACE_SF_qL(
              WPP_GLOBAL_Control->AttachedDevice,
              v19,
              v18,
              a1[84],
              2,
              2,
              12,
              (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
              *a1,
              154);
          }
        }
      }
      else
      {
        a1[19] = MmBadPointer;
        TraceLoggingIntegerOverflow();
      }
    }
  }
  else
  {
    v7 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = v7;
      LOBYTE(v5) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v4,
        v5,
        a1[84],
        2,
        2,
        10,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        *a1,
        DeviceDescriptor);
    }
    a1[17] = MmBadPointer;
  }
  return (unsigned int)CollectionDescription;
}

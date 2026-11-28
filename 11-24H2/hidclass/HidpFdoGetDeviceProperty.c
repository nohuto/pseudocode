/*
 * XREFs of HidpFdoGetDeviceProperty @ 0x180037794
 * Callers:
 *     HidpFdoAllocDeviceResources @ 0x18003C764 (HidpFdoAllocDeviceResources.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18001023C (WPP_RECORDER_AND_TRACE_SF_qL.c)
 */

__int64 __fastcall HidpFdoGetDeviceProperty(_QWORD *a1, ULONG a2, _QWORD *a3, ULONG *a4)
{
  _DEVICE_OBJECT *v7; // rbp
  NTSTATUS DeviceProperty; // eax
  int v9; // edx
  int v10; // r8d
  unsigned __int32 v11; // ebx
  int v12; // edx
  void *Pool2; // rdi
  int v14; // r8d
  int v15; // edx
  int v16; // r8d
  ULONG v17; // eax
  ULONG BufferLength; // [rsp+78h] [rbp+10h] BYREF

  BufferLength = a2;
  v7 = **(_DEVICE_OBJECT ***)(*a1 + 64LL);
  BufferLength = 0;
  DeviceProperty = IoGetDeviceProperty(v7, DevicePropertyDeviceDescription, 0, 0LL, &BufferLength);
  v11 = DeviceProperty;
  if ( DeviceProperty == -1073741789 )
  {
    Pool2 = (void *)ExAllocatePool2(64LL, BufferLength, 1130654024LL);
    if ( Pool2 )
    {
      v11 = IoGetDeviceProperty(v7, DevicePropertyDeviceDescription, BufferLength, Pool2, &BufferLength);
      if ( v11 )
      {
        LOBYTE(v15) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                   && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
                   && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
        if ( (_BYTE)v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v16) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          WPP_RECORDER_AND_TRACE_SF_qL(
            WPP_GLOBAL_Control->AttachedDevice,
            v15,
            v16,
            a1[85],
            2,
            3,
            28,
            (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
            *a1,
            v11);
        }
        ExFreePoolWithTag(Pool2, 0);
      }
      else
      {
        v17 = BufferLength;
        *a3 = Pool2;
        *a4 = v17;
      }
    }
    else
    {
      LOBYTE(v12) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
      if ( (_BYTE)v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v14) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_qL(
          WPP_GLOBAL_Control->AttachedDevice,
          v12,
          v14,
          a1[85],
          2,
          3,
          27,
          (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
          *a1,
          BufferLength);
      }
    }
  }
  else if ( DeviceProperty != -1073741772 )
  {
    LOBYTE(v9) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    if ( (_BYTE)v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v9,
        v10,
        a1[85],
        2,
        3,
        26,
        (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
        *a1,
        DeviceProperty);
    }
  }
  return v11;
}

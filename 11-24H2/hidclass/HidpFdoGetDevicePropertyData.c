/*
 * XREFs of HidpFdoGetDevicePropertyData @ 0x18003E8B4
 * Callers:
 *     HidpFdoAllocDeviceResources @ 0x18003C764 (HidpFdoAllocDeviceResources.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18001023C (WPP_RECORDER_AND_TRACE_SF_qL.c)
 */

__int64 __fastcall HidpFdoGetDevicePropertyData(_QWORD *a1, const DEVPROPKEY *a2, ULONG a3, char **a4, ULONG *a5)
{
  _DEVICE_OBJECT *v9; // r12
  NTSTATUS DevicePropertyData; // eax
  int v11; // edx
  int v12; // r8d
  unsigned __int32 v13; // edi
  int v14; // edx
  char *Data; // rbx
  int v16; // r8d
  int v17; // edx
  int v18; // r8d
  ULONG v19; // edx
  char *i; // r8
  ULONG *v21; // rax
  ULONG Type; // [rsp+90h] [rbp+40h] BYREF
  ULONG RequiredSize; // [rsp+A0h] [rbp+50h] BYREF

  v9 = **(_DEVICE_OBJECT ***)(*a1 + 64LL);
  Type = a3;
  RequiredSize = 0;
  DevicePropertyData = IoGetDevicePropertyData(v9, a2, 0, 0, 0, 0LL, &RequiredSize, &Type);
  v13 = DevicePropertyData;
  if ( DevicePropertyData == -1073741789 )
  {
    Data = (char *)ExAllocatePool2(64LL, RequiredSize, 1130654024LL);
    if ( Data )
    {
      v13 = IoGetDevicePropertyData(v9, a2, 0, 0, RequiredSize, Data, &RequiredSize, &Type);
      if ( v13 )
      {
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) == 0
          || (LOBYTE(v17) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 2u) )
        {
          LOBYTE(v17) = 0;
        }
        if ( (_BYTE)v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v18) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          WPP_RECORDER_AND_TRACE_SF_qL(
            WPP_GLOBAL_Control->AttachedDevice,
            v17,
            v18,
            a1[85],
            2,
            3,
            25,
            (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
            *a1,
            v13);
        }
        ExFreePoolWithTag(Data, 0);
      }
      else
      {
        if ( a3 == 8210 )
        {
          v19 = RequiredSize;
          for ( i = Data; i < &Data[v19 - 2]; i += 2 )
          {
            if ( !*(_WORD *)i )
            {
              *(_WORD *)i = 32;
              v19 = RequiredSize;
            }
          }
        }
        else
        {
          v19 = RequiredSize;
        }
        v21 = a5;
        *a4 = Data;
        *v21 = v19;
      }
    }
    else
    {
      LOBYTE(v14) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
      if ( (_BYTE)v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v16) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_qL(
          WPP_GLOBAL_Control->AttachedDevice,
          v14,
          v16,
          a1[85],
          2,
          3,
          24,
          (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
          *a1,
          RequiredSize);
      }
    }
  }
  else if ( DevicePropertyData != -1073741772 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) == 0
      || (LOBYTE(v11) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 2u) )
    {
      LOBYTE(v11) = 0;
    }
    if ( (_BYTE)v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v12) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v11,
        v12,
        a1[85],
        2,
        3,
        23,
        (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
        *a1,
        DevicePropertyData);
    }
  }
  return v13;
}

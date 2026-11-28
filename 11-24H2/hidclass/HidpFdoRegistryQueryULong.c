/*
 * XREFs of HidpFdoRegistryQueryULong @ 0x18001A068
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1800415AC (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qSL @ 0x1800205DC (WPP_RECORDER_AND_TRACE_SF_qSL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qSLd @ 0x180020754 (WPP_RECORDER_AND_TRACE_SF_qSLd.c)
 */

__int64 __fastcall HidpFdoRegistryQueryULong(__int64 a1, void *a2, _UNICODE_STRING *a3, _DWORD *a4)
{
  _DWORD *Pool2; // rax
  int v9; // edx
  int v10; // r8d
  _DWORD *v11; // rdi
  unsigned int v12; // ebx
  NTSTATUS ValueKey; // eax
  int v14; // edx
  int v15; // r8d
  _DEVICE_OBJECT *AttachedDevice; // rcx
  ULONG Length; // [rsp+20h] [rbp-58h]
  int ResultLength; // [rsp+28h] [rbp-50h]
  ULONG v20[4]; // [rsp+60h] [rbp-18h] BYREF

  v20[0] = 16;
  Pool2 = (_DWORD *)ExAllocatePool2(256LL, 16LL, 1130654024LL);
  v11 = Pool2;
  if ( Pool2 )
  {
    ValueKey = ZwQueryValueKey(a2, a3, KeyValuePartialInformation, Pool2, v20[0], v20);
    v12 = ValueKey;
    if ( ValueKey >= 0 )
    {
      if ( v11[2] == 4 )
      {
        *a4 = v11[3];
        LOBYTE(v14) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                   && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
                   && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
        if ( (_BYTE)v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v15) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          WPP_RECORDER_AND_TRACE_SF_qSL(
            WPP_GLOBAL_Control->AttachedDevice,
            v14,
            v15,
            *(_QWORD *)(a1 + 672),
            Length,
            ResultLength);
        }
        v12 = 0;
        goto LABEL_39;
      }
      v12 = -1073741811;
      LOBYTE(v14) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
      LOBYTE(v15) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !(_BYTE)v14 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_39:
        ExFreePoolWithTag(v11, 0);
        return v12;
      }
      AttachedDevice = WPP_GLOBAL_Control->AttachedDevice;
    }
    else
    {
      if ( ValueKey == -1073741772 )
        goto LABEL_39;
      LOBYTE(v14) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
      LOBYTE(v15) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !(_BYTE)v14 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_39;
      AttachedDevice = WPP_GLOBAL_Control->AttachedDevice;
    }
    WPP_RECORDER_AND_TRACE_SF_qSLd((_DWORD)AttachedDevice, v14, v15, *(_QWORD *)(a1 + 672));
    goto LABEL_39;
  }
  v12 = -1073741670;
  LOBYTE(v9) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
  if ( (_BYTE)v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v10) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    WPP_RECORDER_AND_TRACE_SF_qSLd(WPP_GLOBAL_Control->AttachedDevice, v9, v10, *(_QWORD *)(a1 + 672));
  }
  return v12;
}

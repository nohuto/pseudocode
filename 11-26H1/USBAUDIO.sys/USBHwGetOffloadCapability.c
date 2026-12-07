/*
 * XREFs of USBHwGetOffloadCapability
 * Callers:
 *     USBDeviceGetOffloadCapability
 * Callees:
 *     USBD_CloseHandle
 *     USBD_CreateHandle
 *     USBD_QueryUsbCapability
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall USBHwGetOffloadCapability(__int64 a1, int *a2, ULONG a3)
{
  int v3; // esi
  _DEVICE_OBJECT *v5; // rdx
  _DEVICE_OBJECT *v6; // rcx
  const GUID *v7; // rdx
  NTSTATUS v8; // edi
  ULONG v9; // r8d
  char v10; // bl
  NTSTATUS v11; // eax
  char v12; // bl
  char v13; // bl
  char v14; // dl
  __int64 result; // rax
  USBD_HANDLE *USBDHandle; // [rsp+20h] [rbp-48h]
  USBD_HANDLE *USBDHandlea; // [rsp+20h] [rbp-48h]
  int OutputBuffer; // [rsp+70h] [rbp+8h] BYREF
  ULONG ResultLength; // [rsp+78h] [rbp+10h] BYREF
  USBD_HANDLE v20; // [rsp+80h] [rbp+18h] BYREF

  v3 = 0;
  v20 = 0LL;
  OutputBuffer = 0;
  v5 = *(_DEVICE_OBJECT **)(a1 + 40);
  v6 = *(_DEVICE_OBJECT **)(a1 + 24);
  ResultLength = 0;
  v8 = USBD_CreateHandle(v6, v5, a3, '8bxE', &v20);
  if ( v8 >= 0 )
  {
    v11 = USBD_QueryUsbCapability(v20, v7, v9, (PUCHAR)&OutputBuffer, &ResultLength);
    v8 = v11;
    if ( v11 >= 0 )
    {
      if ( ResultLength == 4 )
      {
        v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        if ( v14 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v14,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)USBDHandlea,
            9u,
            0x22u,
            (GUID *)&WPP_68bc925086c8316417fde9e8de5eb485_Traceguids);
        }
        if ( OutputBuffer )
        {
          if ( OutputBuffer == 1 )
          {
            v3 = 1;
          }
          else if ( OutputBuffer == 2 )
          {
            v3 = 2;
          }
        }
      }
      else
      {
        v8 = STATUS_UNSUCCESSFUL;
        v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
           && WPP_GLOBAL_Control->Level >= 2u;
        if ( v13 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v13,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)USBDHandlea,
            9u,
            0x21u,
            (GUID *)&WPP_68bc925086c8316417fde9e8de5eb485_Traceguids);
        }
      }
    }
    else
    {
      if ( v11 != STATUS_NOT_SUPPORTED && v11 != STATUS_NOT_IMPLEMENTED )
      {
        v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
           && WPP_GLOBAL_Control->Level >= 2u;
        if ( v12 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v12,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)USBDHandlea,
            9u,
            0x20u,
            (GUID *)&WPP_68bc925086c8316417fde9e8de5eb485_Traceguids);
        }
      }
      v8 = 0;
    }
  }
  else
  {
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    if ( v10 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v10,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)USBDHandle,
        9u,
        0x1Fu,
        (GUID *)&WPP_68bc925086c8316417fde9e8de5eb485_Traceguids);
    }
  }
  if ( v20 )
  {
    USBD_CloseHandle(v20);
  }
  result = (unsigned int)v8;
  *a2 = v3;
  return result;
}

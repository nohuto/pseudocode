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
  const GUID *v5; // rdx
  NTSTATUS v6; // edi
  ULONG v7; // r8d
  char v8; // bl
  NTSTATUS v9; // eax
  char v10; // bl
  char v11; // bl
  char v12; // dl
  __int64 result; // rax
  USBD_HANDLE *USBDHandle; // [rsp+20h] [rbp-48h]
  USBD_HANDLE *USBDHandlea; // [rsp+20h] [rbp-48h]
  int OutputBuffer; // [rsp+70h] [rbp+8h] BYREF
  ULONG ResultLength; // [rsp+78h] [rbp+10h] BYREF
  USBD_HANDLE v18; // [rsp+80h] [rbp+18h] BYREF

  v18 = 0LL;
  v3 = 0;
  OutputBuffer = 0;
  ResultLength = 0;
  v6 = USBD_CreateHandle(*(PDEVICE_OBJECT *)(a1 + 24), *(PDEVICE_OBJECT *)(a1 + 40), a3, '8bxE', &v18);
  if ( v6 >= 0 )
  {
    v9 = USBD_QueryUsbCapability(v18, v5, v7, (PUCHAR)&OutputBuffer, &ResultLength);
    v6 = v9;
    if ( v9 >= 0 )
    {
      if ( ResultLength == 4 )
      {
        v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        if ( v12 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v12,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)USBDHandlea,
            9u,
            0x22u,
            (GUID *)&WPP_90ca24460f11391c342118b171f1ef2d_Traceguids);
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
        v6 = STATUS_UNSUCCESSFUL;
        v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
           && WPP_GLOBAL_Control->Level >= 2u;
        if ( v11 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v11,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)USBDHandlea,
            9u,
            0x21u,
            (GUID *)&WPP_90ca24460f11391c342118b171f1ef2d_Traceguids);
        }
      }
    }
    else
    {
      if ( v9 != STATUS_NOT_SUPPORTED && v9 != STATUS_NOT_IMPLEMENTED )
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
            (__int64)USBDHandlea,
            9u,
            0x20u,
            (GUID *)&WPP_90ca24460f11391c342118b171f1ef2d_Traceguids);
        }
      }
      v6 = 0;
    }
  }
  else
  {
    v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    if ( v8 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v8,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)USBDHandle,
        9u,
        0x1Fu,
        (GUID *)&WPP_90ca24460f11391c342118b171f1ef2d_Traceguids);
    }
  }
  if ( v18 )
  {
    USBD_CloseHandle(v18);
  }
  result = (unsigned int)v6;
  *a2 = v3;
  return result;
}

/*
 * XREFs of ?GetDeviceContainerId@CSidebandDevice@@AEAAJPEAU_GUID@@@Z
 * Callers:
 *     ?GetEndpointDescriptor@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

__int64 __fastcall CSidebandDevice::GetDeviceContainerId(CSidebandDevice *this, struct _GUID *a2)
{
  PVOID Pool2; // rax
  void *v5; // rsi
  NTSTATUS DeviceProperty; // edi
  char v7; // bl
  char v8; // bl
  unsigned __int64 v9; // rcx
  _WORD *v10; // rdx
  unsigned __int64 v11; // r8
  char *v12; // rdi
  __int16 v13; // ax
  _WORD *v14; // rax
  __int64 v15; // rcx
  WPP_TRACE_CONTROL_BLOCK *v16; // rcx
  char v17; // r8
  PULONG ResultLength; // [rsp+20h] [rbp-58h]
  __int64 v20; // [rsp+28h] [rbp-50h]
  __int64 v21; // [rsp+30h] [rbp-48h]
  USHORT v22; // [rsp+30h] [rbp-48h]
  __int64 v23; // [rsp+38h] [rbp-40h]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-28h] BYREF
  ULONG v25; // [rsp+90h] [rbp+18h] BYREF

  v25 = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"{00000000-0000-0000-0000-000000000000}");
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, DestinationString.MaximumLength, '4bxE');
  v5 = Pool2;
  if ( Pool2 )
  {
    v8 = 1;
    v9 = (unsigned __int64)DestinationString.MaximumLength >> 1;
    if ( v9 )
    {
      v10 = Pool2;
      v11 = 2147483646 - v9;
      v12 = (char *)((char *)L"{00000000-0000-0000-0000-000000000000}" - (_BYTE *)Pool2);
      do
      {
        if ( !(v11 + v9) )
        {
          break;
        }
        v13 = *(_WORD *)((char *)v10 + (_QWORD)v12);
        if ( !v13 )
        {
          break;
        }
        *v10++ = v13;
        --v9;
      }
      while ( v9 );
      v14 = v10 - 1;
      if ( v9 )
      {
        v14 = v10;
      }
      v15 = -(__int64)v9;
      DeviceProperty = v15 == 0 ? 0x80000005 : 0;
      *v14 = 0;
      if ( v15 )
      {
        DeviceProperty = IoGetDeviceProperty(
                           *(PDEVICE_OBJECT *)(*((_QWORD *)this + 4) + 32LL),
                           DevicePropertyContainerID,
                           DestinationString.MaximumLength,
                           v5,
                           &v25);
        if ( DeviceProperty < 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v8 = 0;
          }
          if ( v8 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_d(
              WPP_GLOBAL_Control->Logger,
              v8,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              WPP_GLOBAL_Control->AutoLogContext,
              (__int64)ResultLength,
              9u,
              0x1Eu,
              (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
          }
          goto LABEL_51;
        }
        RtlInitUnicodeString(&DestinationString, (PCWSTR)v5);
        DeviceProperty = RtlGUIDFromString(&DestinationString, a2);
        if ( DeviceProperty >= 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
            || WPP_GLOBAL_Control->Level < 4u )
          {
            v8 = 0;
          }
          if ( v8 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_s(
              WPP_GLOBAL_Control->Logger,
              v8,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              WPP_GLOBAL_Control->AutoLogContext,
              (__int64)ResultLength,
              v20,
              v21,
              v23,
              (const char *)DestinationString.Buffer);
          }
          goto LABEL_51;
        }
        v16 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v8 = 0;
        }
        v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( !v8 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
LABEL_51:
          ExFreePool(v5);
          return (unsigned int)DeviceProperty;
        }
        v22 = 31;
LABEL_26:
        WPP_RECORDER_AND_TRACE_SF_d(
          v16->Logger,
          v8,
          v17,
          v16->AutoLogContext,
          (__int64)ResultLength,
          9u,
          v22,
          (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
        goto LABEL_51;
      }
    }
    else
    {
      DeviceProperty = STATUS_INVALID_PARAMETER;
    }
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v8 = 0;
    }
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v8 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_51;
    }
    v22 = 29;
    goto LABEL_26;
  }
  DeviceProperty = STATUS_MEMORY_NOT_ALLOCATED;
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 2u;
  if ( v7 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v7,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)ResultLength,
      9u,
      0x1Cu,
      (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
  }
  return (unsigned int)DeviceProperty;
}

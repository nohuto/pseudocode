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
  const WCHAR *v3; // rdi
  _WORD *Pool2; // rsi
  NTSTATUS DeviceProperty; // edi
  char v7; // bl
  char v8; // bl
  unsigned __int64 v9; // rdx
  __int64 v10; // rax
  _WORD *v11; // r8
  _WORD *v12; // rcx
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  char v14; // r8
  PULONG ResultLength; // [rsp+20h] [rbp-78h]
  __int64 v17; // [rsp+28h] [rbp-70h]
  __int64 v18; // [rsp+30h] [rbp-68h]
  USHORT v19; // [rsp+30h] [rbp-68h]
  __int64 v20; // [rsp+38h] [rbp-60h]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-48h] BYREF
  ULONG v22; // [rsp+B0h] [rbp+18h] BYREF

  v3 = L"{00000000-0000-0000-0000-000000000000}";
  v22 = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"{00000000-0000-0000-0000-000000000000}");
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, DestinationString.MaximumLength, '4bxE');
  if ( Pool2 )
  {
    v8 = 1;
    v9 = (unsigned __int64)DestinationString.MaximumLength >> 1;
    if ( DestinationString.MaximumLength < 2uLL )
    {
      DeviceProperty = STATUS_INVALID_PARAMETER;
      if ( v9 )
      {
        *Pool2 = 0;
      }
    }
    else
    {
      v10 = 2147483646LL;
      v11 = Pool2;
      do
      {
        if ( !v10 )
        {
          break;
        }
        if ( !*v3 )
        {
          break;
        }
        *v11++ = *v3++;
        --v10;
        --v9;
      }
      while ( v9 );
      v12 = v11 - 1;
      DeviceProperty = v9 == 0 ? 0x80000005 : 0;
      if ( v9 )
      {
        v12 = v11;
      }
      *v12 = 0;
      if ( v9 )
      {
        DeviceProperty = IoGetDeviceProperty(
                           *(PDEVICE_OBJECT *)(*((_QWORD *)this + 4) + 32LL),
                           DevicePropertyContainerID,
                           DestinationString.MaximumLength,
                           Pool2,
                           &v22);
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
              (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
          }
          goto LABEL_51;
        }
        RtlInitUnicodeString(&DestinationString, Pool2);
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
              v17,
              v18,
              v20,
              (const char *)DestinationString.Buffer);
          }
          goto LABEL_51;
        }
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v8 = 0;
        }
        v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( !v8 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
LABEL_51:
          ExFreePool(Pool2);
          return (unsigned int)DeviceProperty;
        }
        v19 = 31;
LABEL_50:
        WPP_RECORDER_AND_TRACE_SF_d(
          v13->Logger,
          v8,
          v14,
          v13->AutoLogContext,
          (__int64)ResultLength,
          9u,
          v19,
          (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
        goto LABEL_51;
      }
    }
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v8 = 0;
    }
    v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v8 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_51;
    }
    v19 = 29;
    goto LABEL_50;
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
      (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
  }
  return (unsigned int)DeviceProperty;
}

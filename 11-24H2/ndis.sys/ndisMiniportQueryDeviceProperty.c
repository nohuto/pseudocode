/*
 * XREFs of ndisMiniportQueryDeviceProperty
 * Callers:
 *     ?ndisCreateAdapterInstanceName@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAPEAU_UNICODE_STRING@@1@Z
 * Callees:
 *     ??$?0$00X@?$unique_ptr@VInterfaceProfileKnobCollection@@U?$KFreePool@VInterfaceProfileKnobCollection@@@@@wistd@@QEAA@PEAVInterfaceProfileKnobCollection@@@Z
 *     ??$?0$00X@?$unique_ptr@VRegistryKnobCollection@@U?$KFreePool@VRegistryKnobCollection@@@@@wistd@@QEAA@$$T@Z
 *     ?reset@?$unique_ptr@VKnobCollection@@U?$KFreePool@VKnobCollection@@@@@wistd@@QEAAXPEAVKnobCollection@@@Z
 *     WdmlibRtlInitUnicodeStringEx
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qql
 */

__int64 __fastcall ndisMiniportQueryDeviceProperty(__int64 a1, DEVICE_REGISTRY_PROPERTY a2, PUNICODE_STRING *a3)
{
  _DEVICE_OBJECT *v6; // r14
  unsigned __int32 DeviceProperty; // ebx
  SIZE_T v8; // rdx
  _OWORD *Pool2; // rax
  PUNICODE_STRING v10; // rbx
  NTSTATUS inited; // edi
  unsigned __int16 v13; // r9
  ULONG BufferLength; // [rsp+78h] [rbp+10h] BYREF
  PUNICODE_STRING DestinationString; // [rsp+80h] [rbp+18h] BYREF

  *a3 = 0LL;
  switch ( a2 )
  {
    case DevicePropertyDeviceDescription:
    case DevicePropertyClassName:
    case DevicePropertyClassGuid:
    case DevicePropertyDriverKeyName:
    case DevicePropertyManufacturer:
    case DevicePropertyFriendlyName:
    case DevicePropertyLocationInformation:
    case DevicePropertyPhysicalDeviceObjectName:
    case DevicePropertyEnumeratorName:
      v6 = *(_DEVICE_OBJECT **)(a1 + 3832);
      BufferLength = 0;
      DeviceProperty = IoGetDeviceProperty(v6, a2, 0, 0LL, &BufferLength);
      if ( (int)(DeviceProperty + 0x80000000) >= 0 && DeviceProperty != -1073741789 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qql(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xDu,
            0x10u,
            (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
            a1,
            v6,
            DeviceProperty);
        }
        return DeviceProperty;
      }
      v8 = BufferLength + 16LL;
      if ( v8 >= BufferLength )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v8, 'naDN');
        if ( Pool2 )
        {
          *Pool2 = 0LL;
          wistd::unique_ptr<InterfaceProfileKnobCollection,KFreePool<InterfaceProfileKnobCollection>>::unique_ptr<InterfaceProfileKnobCollection,KFreePool<InterfaceProfileKnobCollection>>(
            &DestinationString,
            (__int64)Pool2);
        }
        else
        {
          wistd::unique_ptr<RegistryKnobCollection,KFreePool<RegistryKnobCollection>>::unique_ptr<RegistryKnobCollection,KFreePool<RegistryKnobCollection>>(&DestinationString);
        }
        v10 = DestinationString;
        if ( !DestinationString )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_qq(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0xDu,
              0x12u,
              (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
              a1,
              v6);
          }
          wistd::unique_ptr<KnobCollection,KFreePool<KnobCollection>>::reset((void **)&DestinationString, 0LL);
          return 3221225626LL;
        }
        inited = IoGetDeviceProperty(v6, a2, BufferLength, &DestinationString[1], &BufferLength);
        if ( inited < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
LABEL_29:
            wistd::unique_ptr<KnobCollection,KFreePool<KnobCollection>>::reset((void **)&DestinationString, 0LL);
            return (unsigned int)inited;
          }
          v13 = 19;
        }
        else
        {
          inited = WdmlibRtlInitUnicodeStringEx(v10, &v10[1].Length);
          if ( inited >= 0 )
          {
            *a3 = v10;
            return 0LL;
          }
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_29;
          }
          v13 = 20;
        }
        WPP_RECORDER_SF_qql(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          v13,
          (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
          a1,
          v6,
          inited);
        goto LABEL_29;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qq(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          0x11u,
          (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
          a1,
          v6);
      }
      return 3221225621LL;
    default:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          0xFu,
          (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
          a1);
      }
      return 3221225485LL;
  }
}

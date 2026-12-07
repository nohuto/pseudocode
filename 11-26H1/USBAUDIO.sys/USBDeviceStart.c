/*
 * XREFs of USBDeviceStart
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IsLegacyMIDIDevice
 *     USBDeviceDescriptorHacks
 *     USBHwGetAudioConfigurationDescriptor
 *     USBHwGetAudioDeviceDescriptor
 *     USBHwGetCaptureRequestSize
 *     USBHwGetDeviceIDString
 *     USBHwGetUsbBusInterface
 *     USBHwLogStartFailure
 *     USBHwSelectAudioConfiguration
 *     USBParseGetAudioSpecificInterface
 */

__int64 __fastcall USBDeviceStart(__int64 a1)
{
  __int64 v1; // r12
  __int64 v3; // r13
  int UsbBusInterface; // eax
  int AudioDeviceDescriptor; // ebx
  PVOID v6; // r14
  struct _USB_CONFIGURATION_DESCRIPTOR *v7; // r15
  __int64 v8; // rdx
  int AudioConfigurationDescriptor; // eax
  struct _USB_CONFIGURATION_DESCRIPTOR *v10; // rsi
  PVOID v11; // rdx
  PUSB_INTERFACE_DESCRIPTOR v12; // rax
  __int64 v13; // r8
  PUSB_COMMON_DESCRIPTOR AudioSpecificInterface; // rax
  int v15; // eax
  __int64 v16; // r8
  unsigned int v17; // r9d
  int v18; // edx
  bool v19; // al
  __int64 v20; // rcx
  __int64 v21; // rcx
  struct _USB_CONFIGURATION_DESCRIPTOR *v22; // rcx
  PVOID Item; // [rsp+40h] [rbp-49h] BYREF
  PVOID v25; // [rsp+48h] [rbp-41h] BYREF
  PVOID StartPosition; // [rsp+50h] [rbp-39h] BYREF
  char v27[64]; // [rsp+58h] [rbp-31h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v25 = 0LL;
  StartPosition = 0LL;
  Item = 0LL;
  v3 = *(_QWORD *)(v1 + 72);
  UsbBusInterface = USBHwGetUsbBusInterface(a1, &Item);
  AudioDeviceDescriptor = UsbBusInterface;
  if ( UsbBusInterface < 0 )
  {
    strcpy(v27, "Could not acquire Bus Interface");
    USBHwLogStartFailure(a1, UsbBusInterface, v27, 0x20u);
    v6 = Item;
    goto LABEL_41;
  }
  v6 = Item;
  AudioDeviceDescriptor = KsAddItemToObjectBag(*(KSOBJECT_BAG *)(a1 + 8), Item, ExFreePool);
  if ( AudioDeviceDescriptor < 0 )
  {
    ExFreePool(v6);
    v6 = 0LL;
    goto LABEL_41;
  }
  *(_QWORD *)(v3 + 56) = v6;
  AudioDeviceDescriptor = USBHwGetAudioDeviceDescriptor(a1, &v25);
  if ( AudioDeviceDescriptor < 0 )
  {
    v17 = 36;
    strcpy(v27, "Could not acquire Device Descriptor");
    v18 = AudioDeviceDescriptor;
    goto LABEL_17;
  }
  v7 = (struct _USB_CONFIGURATION_DESCRIPTOR *)v25;
  AudioDeviceDescriptor = KsAddItemToObjectBag(*(KSOBJECT_BAG *)(a1 + 8), v25, ExFreePool);
  if ( AudioDeviceDescriptor < 0 )
  {
    v22 = v7;
    goto LABEL_35;
  }
  *(_QWORD *)(v3 + 32) = v7;
  AudioConfigurationDescriptor = USBHwGetAudioConfigurationDescriptor(a1, v8, (unsigned __int16 **)&StartPosition);
  AudioDeviceDescriptor = AudioConfigurationDescriptor;
  if ( AudioConfigurationDescriptor < 0 )
  {
    v17 = 43;
    strcpy(v27, "Could not acquire Configuration Descriptor");
    goto LABEL_16;
  }
  v10 = (struct _USB_CONFIGURATION_DESCRIPTOR *)StartPosition;
  AudioDeviceDescriptor = KsAddItemToObjectBag(*(KSOBJECT_BAG *)(a1 + 8), StartPosition, ExFreePool);
  if ( AudioDeviceDescriptor < 0 )
  {
    v22 = v10;
LABEL_35:
    ExFreePool(v22);
    goto LABEL_41;
  }
  *(_QWORD *)(v3 + 40) = v10;
  USBDeviceDescriptorHacks((__int64)v7, (__int64)v10);
  v12 = USBD_ParseConfigurationDescriptorEx(v10, v11, -1, -1, 1, 1, -1);
  if ( !v12 )
  {
    v19 = IsLegacyMIDIDevice(v10);
    *(_BYTE *)(v3 + 5) = v19;
    if ( v19 )
    {
      goto LABEL_14;
    }
    strcpy(v27, "Could not find Control interface in Configuration Descriptor");
    USBHwLogStartFailure(a1, AudioDeviceDescriptor, v27, 0x3Du);
    AudioDeviceDescriptor = -1073741438;
LABEL_41:
    if ( v6 )
    {
      (*((void (__fastcall **)(_QWORD))v6 + 3))(*((_QWORD *)v6 + 1));
    }
    return (unsigned int)AudioDeviceDescriptor;
  }
  *(_QWORD *)(v3 + 48) = v12;
  AudioSpecificInterface = USBParseGetAudioSpecificInterface(v10, &v12->bLength, v13, 8uLL);
  if ( AudioSpecificInterface )
  {
    v15 = *(unsigned __int16 *)&AudioSpecificInterface[1].bDescriptorType;
    *(_DWORD *)(v3 + 8) = v15;
    if ( (unsigned __int16)v15 >= 0x200u )
    {
      AudioDeviceDescriptor = -1073741735;
    }
  }
  else
  {
    AudioDeviceDescriptor = -1073741438;
  }
  *(_DWORD *)(v1 + 1008) = USBD_ParseConfigurationDescriptorEx(v10, v10, -1, -1, 1, 3, -1) != 0LL;
  if ( AudioDeviceDescriptor < 0 )
  {
    goto LABEL_41;
  }
LABEL_14:
  AudioConfigurationDescriptor = USBHwSelectAudioConfiguration(a1);
  AudioDeviceDescriptor = AudioConfigurationDescriptor;
  if ( AudioConfigurationDescriptor < 0 )
  {
    v17 = 40;
    strcpy(v27, "Could not Select a device configuration");
LABEL_16:
    v18 = AudioConfigurationDescriptor;
LABEL_17:
    USBHwLogStartFailure(a1, v18, v27, v17);
    goto LABEL_41;
  }
  if ( !v7[1].iConfiguration )
  {
    goto LABEL_23;
  }
  AudioConfigurationDescriptor = USBHwGetDeviceIDString(a1, (_QWORD *)(v1 + 24), (_DWORD *)(v1 + 32));
  AudioDeviceDescriptor = AudioConfigurationDescriptor;
  if ( AudioConfigurationDescriptor == -1073741822 )
  {
    AudioDeviceDescriptor = 0;
LABEL_23:
    *(_DWORD *)(v1 + 32) = 10;
    *(_QWORD *)(v1 + 24) = Default_Product_String;
    goto LABEL_24;
  }
  if ( AudioConfigurationDescriptor < 0 )
  {
    v17 = 39;
    strcpy(v27, "Could not acquire a device name string");
    goto LABEL_16;
  }
LABEL_24:
  *(_DWORD *)(v3 + 208) = USBHwGetCaptureRequestSize(a1, (_BYTE *)(v3 + 212), v16);
  v20 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL) + 56LL);
  *(_BYTE *)(v3 + 4) = (*(__int64 (__fastcall **)(_QWORD))(v20 + 64))(*(_QWORD *)(v20 + 8));
  v21 = 0LL;
  *(_QWORD *)(v3 + 200) = v3 + 192;
  *(_QWORD *)(v3 + 192) = v3 + 192;
  *(_DWORD *)(v1 + 40) = *(unsigned __int16 *)&v7->MaxPower;
  *(_DWORD *)(v1 + 44) = *(unsigned __int16 *)&v7[1].bDescriptorType;
  *(_DWORD *)(v1 + 48) = *(unsigned __int16 *)((char *)&v7[1].wTotalLength + 1);
  *(_QWORD *)(v1 + 56) = &KSCOMPONENTID_USBAUDIO;
  while ( (unsigned int)v21 < 0x18 )
  {
    if ( *(_WORD *)&v7->MaxPower == DeviceIDsForVolumeCurve[2 * v21]
      && *(_WORD *)&v7[1].bDescriptorType == DeviceIDsForVolumeCurve[2 * v21 + 1] )
    {
      *(_BYTE *)(v3 + 6) = 1;
      break;
    }
    v21 = (unsigned int)(v21 + 1);
  }
  if ( AudioDeviceDescriptor < 0 )
  {
    goto LABEL_41;
  }
  return (unsigned int)AudioDeviceDescriptor;
}

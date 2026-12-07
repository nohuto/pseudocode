/*
 * XREFs of ?DpiFdoInitializePanelBufferControl@@YAJPEAU_DEVICE_OBJECT@@@Z
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     __security_check_cookie
 *     DpiIsFeatureEnabled
 *     DpiQueryMiniportInterface
 *     Feature_PanelBufferControlTestSigningEnable__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall DpiFdoInitializePanelBufferControl(struct _DEVICE_OBJECT *a1)
{
  char *DeviceExtension; // rbx
  int v3; // edi
  bool v4; // si
  _WORD *v5; // rdi
  ULONG Length; // [rsp+20h] [rbp-59h]
  int v8; // [rsp+30h] [rbp-49h] BYREF
  ULONG ResultLength; // [rsp+34h] [rbp-45h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-41h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-39h] BYREF
  UNICODE_STRING ValueName; // [rsp+50h] [rbp-29h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-19h] BYREF
  __int128 KeyValueInformation; // [rsp+90h] [rbp+17h] BYREF
  int v15; // [rsp+A0h] [rbp+27h]

  DeviceExtension = (char *)a1->DeviceExtension;
  if ( (DeviceExtension[4040] & 1) == 0 || *(_BYTE *)(*((_QWORD *)DeviceExtension + 5) + 133LL) || DeviceExtension[1158] )
  {
    return 0LL;
  }
  DeviceExtension[6520] = 0;
  v3 = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers");
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ObjectAttributes.RootDirectory = 0LL;
  KeyHandle = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
  {
    ValueName = 0LL;
    RtlInitUnicodeString(&ValueName, L"DMSSOverride");
    ResultLength = 0;
    v15 = 0;
    KeyValueInformation = 0LL;
    if ( ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, &KeyValueInformation, 0x14u, &ResultLength) >= 0
      && *(_QWORD *)((char *)&KeyValueInformation + 4) == 0x400000004LL )
    {
      v3 = HIDWORD(KeyValueInformation);
    }
    ZwClose(KeyHandle);
  }
  v4 = 0;
  if ( (unsigned int)Feature_PanelBufferControlTestSigningEnable__private_IsEnabledDeviceUsageNoInline() )
  {
    v4 = g_OSTestSigningEnabled != 0;
  }
  v8 = 0;
  DpiIsFeatureEnabled((__int64)a1, 0x2Eu, 0, &v8);
  if ( (v8 & 0x10000) == 0 && !v3 && !v4 )
  {
    return 0LL;
  }
  v5 = DeviceExtension + 6456;
  if ( (int)DpiQueryMiniportInterface(
              (__int64)a1,
              (__int128 *)&GUID_WDDM_INTERFACE_PANEL_BUFFER_CONTROL,
              64,
              1,
              Length,
              (__int64)(DeviceExtension + 6456)) < 0 )
  {
    return 0LL;
  }
  if ( *v5 == 64
    && *((_WORD *)DeviceExtension + 3229) == 1
    && *((_QWORD *)DeviceExtension + 811)
    && *((_QWORD *)DeviceExtension + 812)
    && *((_QWORD *)DeviceExtension + 813)
    && *((_QWORD *)DeviceExtension + 814) )
  {
    DeviceExtension[6520] = 1;
    return 0LL;
  }
  WdLogSingleEntry1(2LL, -1073741811LL);
  WdLogGlobalForLineNumber = 13821;
  memset(v5, 0, 0x40uLL);
  return 3221225485LL;
}

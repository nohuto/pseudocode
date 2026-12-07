/*
 * XREFs of USBParseCreateMIDLegacyInterfaceList
 * Callers:
 *     USBHwCreateInterfaceList
 * Callees:
 *     <none>
 */

__int64 __fastcall USBParseCreateMIDLegacyInterfaceList(
        PUSB_CONFIGURATION_DESCRIPTOR ConfigurationDescriptor,
        __int64 *a2)
{
  __int64 v2; // r14
  unsigned int v4; // ebx
  unsigned int v5; // edi
  unsigned int v6; // esi
  PUSB_INTERFACE_DESCRIPTOR v7; // r8
  __int64 v8; // rax

  v2 = *a2;
  v4 = 0;
  v5 = -1073741438;
  v6 = -1073741438;
  v7 = USBD_ParseConfigurationDescriptorEx(ConfigurationDescriptor, ConfigurationDescriptor, -1, -1, 1, 3, -1);
  if ( v7 )
  {
    v6 = 0;
    while ( v4 < ConfigurationDescriptor->bNumInterfaces )
    {
      v8 = 2LL * v4++;
      *(_QWORD *)(v2 + 8 * v8) = v7;
      v7 = USBD_ParseConfigurationDescriptorEx(ConfigurationDescriptor, &v7->bLength + v7->bLength, -1, -1, 1, 3, -1);
      if ( !v7 )
      {
        goto LABEL_7;
      }
    }
    if ( v4 == ConfigurationDescriptor->bNumInterfaces )
    {
      return v5;
    }
LABEL_7:
    *(_QWORD *)(v2 + 16LL * v4) = 0LL;
  }
  return v6;
}

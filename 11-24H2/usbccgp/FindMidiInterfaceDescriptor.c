/*
 * XREFs of FindMidiInterfaceDescriptor @ 0x140022008
 * Callers:
 *     QueryFunctionPdoID @ 0x14002E0E4 (QueryFunctionPdoID.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x140003A78 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qD @ 0x14000B328 (WPP_RECORDER_SF_qD.c)
 */

PUSB_INTERFACE_DESCRIPTOR __fastcall FindMidiInterfaceDescriptor(
        struct _USB_CONFIGURATION_DESCRIPTOR *DescriptorBuffer,
        void *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rdi
  PUSB_INTERFACE_DESCRIPTOR i; // rbx
  __int64 bLength; // rcx
  unsigned __int8 *v9; // rbp
  PUSB_INTERFACE_DESCRIPTOR v10; // rsi
  PUSB_COMMON_DESCRIPTOR v11; // rax
  __int64 InterfaceProtocol; // [rsp+30h] [rbp-28h]

  v5 = 0LL;
  for ( i = USBD_ParseConfigurationDescriptorEx(DescriptorBuffer, a2, -1, -1, 1, 3, -1); i; i = v10 )
  {
    bLength = i->bLength;
    v9 = &i->bLength + bLength;
    if ( (PUSB_INTERFACE_DESCRIPTOR)((char *)i + bLength) < i )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(InterfaceProtocol) = i->bLength;
        WPP_RECORDER_SF_qD(
          a4,
          2u,
          8u,
          0x12u,
          (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids,
          i,
          InterfaceProtocol);
      }
      return (PUSB_INTERFACE_DESCRIPTOR)v5;
    }
    v10 = USBD_ParseConfigurationDescriptorEx(DescriptorBuffer, &i->bLength + bLength, -1, -1, 1, 3, -1);
    v11 = USBD_ParseDescriptors(DescriptorBuffer, DescriptorBuffer->wTotalLength, v9, 36);
    if ( !v11 || v10 && v11 > (PUSB_COMMON_DESCRIPTOR)v10 || v11->bLength < 7u || v11[1].bLength != 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_q(a4, 2u, 8u, 0x13u, (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids, i);
      return (PUSB_INTERFACE_DESCRIPTOR)v5;
    }
    if ( v11[2].bLength == 2 )
      return i;
  }
  return (PUSB_INTERFACE_DESCRIPTOR)v5;
}

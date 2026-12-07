/*
 * XREFs of XilUsbDevice_Create
 * Callers:
 *     UsbDevice_UcxEvtDeviceAdd
 * Callees:
 *     Debug_FreAssertMsg
 *     XilCoreUsbDevice_Create
 *     XilUsbDevice_CreateSecureObject
 *     XilUsbDevice_FreeResources
 */

__int64 __fastcall XilUsbDevice_Create(__int64 a1, __int64 a2)
{
  _BYTE *v2; // rbx
  __int64 v5; // rsi
  char v6; // dl
  int v7; // r9d
  __int64 v8; // r8
  int SecureObject; // edi
  int v11; // ecx
  int v12; // ecx
  char v13; // cl

  v2 = (_BYTE *)(a1 + 616);
  *(_QWORD *)(a1 + 672) = a1;
  v5 = *(_QWORD *)(a1 + 8);
  v6 = *(_BYTE *)(v5 + 1161);
  *(_BYTE *)(a1 + 665) = v6;
  if ( v6 )
  {
    SecureObject = XilUsbDevice_CreateSecureObject(a1 + 616, a2);
    if ( SecureObject < 0 )
    {
      goto LABEL_6;
    }
    v11 = *(_DWORD *)(v5 + 1176);
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        if ( v12 == 1 )
        {
          v13 = v2[48];
          v2[50] = v13 == 0;
          v7 = 3 - (v13 != 0);
        }
        else
        {
          Debug_FreAssertMsg(
            "Unexpected DMA Mode",
            0LL,
            "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xilusbdevice.c",
            264LL);
          v7 = 1;
        }
      }
      else
      {
        v2[50] = 0;
        v7 = 2;
      }
    }
    else
    {
      v7 = 1;
      v2[50] = 1;
    }
    v6 = v2[49];
    v8 = (__int64)(v2 + 8);
  }
  else
  {
    v7 = 1;
    v8 = a1 + 616;
    *(_BYTE *)(a1 + 666) = 1;
  }
  SecureObject = XilCoreUsbDevice_Create(a1, v6, v8, v7);
  if ( SecureObject < 0 )
  {
LABEL_6:
    XilUsbDevice_FreeResources((__int64)v2);
  }
  return (unsigned int)SecureObject;
}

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
  __int64 v2; // rbp
  __int64 v3; // rsi
  char v5; // al
  int v6; // r9d
  char v7; // dl
  __int64 v8; // rax
  int SecureObject; // edi
  int v11; // ecx
  int v12; // ecx
  char v13; // cl

  *(_QWORD *)(a1 + 672) = a1;
  v2 = a1 + 616;
  v3 = *(_QWORD *)(a1 + 8);
  v5 = *(_BYTE *)(v3 + 1161);
  *(_BYTE *)(a1 + 665) = v5;
  if ( v5 )
  {
    SecureObject = XilUsbDevice_CreateSecureObject(a1 + 616, a2);
    if ( SecureObject < 0 )
    {
      goto LABEL_6;
    }
    v11 = *(_DWORD *)(v3 + 1176);
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        if ( v12 == 1 )
        {
          v13 = *(_BYTE *)(a1 + 664);
          *(_BYTE *)(a1 + 666) = v13 == 0;
          v6 = 3 - (v13 != 0);
        }
        else
        {
          Debug_FreAssertMsg(
            "Unexpected DMA Mode",
            0LL,
            "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xilusbdevice.c",
            264LL);
          v6 = 1;
        }
      }
      else
      {
        *(_BYTE *)(a1 + 666) = 0;
        v6 = 2;
      }
    }
    else
    {
      v6 = 1;
      *(_BYTE *)(a1 + 666) = 1;
    }
    v7 = *(_BYTE *)(a1 + 665);
    v8 = 624LL;
  }
  else
  {
    v6 = 1;
    v7 = 0;
    *(_BYTE *)(a1 + 666) = 1;
    v8 = 616LL;
  }
  SecureObject = XilCoreUsbDevice_Create(a1, v7, v8 + a1, v6);
  if ( SecureObject < 0 )
  {
LABEL_6:
    XilUsbDevice_FreeResources(v2);
  }
  return (unsigned int)SecureObject;
}

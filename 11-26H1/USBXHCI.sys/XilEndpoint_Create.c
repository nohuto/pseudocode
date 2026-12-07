/*
 * XREFs of XilEndpoint_Create
 * Callers:
 *     Endpoint_Create
 * Callees:
 *     Debug_FreAssertMsg
 *     XilEndpoint_CreateSecureObject
 *     XilEndpoint_FreeResources
 */

__int64 __fastcall XilEndpoint_Create(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rsi
  __int64 v5; // rdx
  int v7; // ecx
  int SecureObject; // edi

  *(_QWORD *)(a1 + 1376) = a1;
  v4 = (_QWORD *)(a1 + 1344);
  v5 = *(_QWORD *)a1;
  v7 = *(_DWORD *)(*(_QWORD *)a1 + 1176LL);
  if ( v7 )
  {
    if ( (unsigned int)(v7 - 1) < 2 )
    {
      *(_BYTE *)(a1 + 1368) = 1;
    }
    else
    {
      Debug_FreAssertMsg(
        "Unknown DMA Mode",
        0LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xilendpoint.c",
        300LL);
    }
  }
  else
  {
    *(_BYTE *)(a1 + 1368) = 0;
  }
  if ( *(_BYTE *)(a1 + 1368) )
  {
    SecureObject = XilEndpoint_CreateSecureObject(v4, v5, a3, a4);
    if ( SecureObject < 0 )
    {
      Debug_FreAssertMsg(
        "XilEndpoint_CreateSecureObject failed",
        0LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xilendpoint.c",
        314LL);
      XilEndpoint_FreeResources((__int64)v4);
      return (unsigned int)SecureObject;
    }
    *(_BYTE *)(a1 + 1360) = *(_BYTE *)(a1 + 1368);
    *(_QWORD *)(a1 + 1352) = a1;
  }
  else
  {
    *v4 = a1;
    *(_BYTE *)(a1 + 1352) = 0;
  }
  return 0;
}

/*
 * XREFs of XilEndpoint_Create
 * Callers:
 *     Endpoint_Create
 * Callees:
 *     Debug_FreAssertMsg
 *     XilEndpoint_CreateSecureObject
 *     XilEndpoint_FreeResources
 */

__int64 __fastcall XilEndpoint_Create(__int64 a1)
{
  __int64 v1; // rbx
  int v3; // r8d
  int SecureObject; // edi

  v1 = a1 + 1344;
  *(_QWORD *)(a1 + 1376) = a1;
  v3 = *(_DWORD *)(*(_QWORD *)a1 + 1176LL);
  if ( v3 )
  {
    if ( (unsigned int)(v3 - 1) < 2 )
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
  if ( *(_BYTE *)(v1 + 24) )
  {
    SecureObject = XilEndpoint_CreateSecureObject((_QWORD *)v1);
    if ( SecureObject < 0 )
    {
      Debug_FreAssertMsg(
        "XilEndpoint_CreateSecureObject failed",
        0LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xilendpoint.c",
        314LL);
      XilEndpoint_FreeResources(v1);
      return (unsigned int)SecureObject;
    }
    *(_BYTE *)(v1 + 16) = *(_BYTE *)(v1 + 24);
    *(_QWORD *)(v1 + 8) = a1;
  }
  else
  {
    *(_QWORD *)v1 = a1;
    *(_BYTE *)(v1 + 8) = 0;
  }
  return 0;
}

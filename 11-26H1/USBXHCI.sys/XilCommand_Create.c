/*
 * XREFs of XilCommand_Create
 * Callers:
 *     Command_Create
 * Callees:
 *     Debug_FreAssertMsg
 *     XilCommand_CreateSecureObject
 */

__int64 __fastcall XilCommand_Create(__int64 a1)
{
  char v1; // dl
  int SecureObject; // ebx

  *(_QWORD *)(a1 + 144) = a1;
  v1 = *(_BYTE *)(*(_QWORD *)(a1 + 8) + 1161LL);
  *(_BYTE *)(a1 + 136) = v1;
  if ( v1 )
  {
    SecureObject = XilCommand_CreateSecureObject(a1 + 136);
    if ( SecureObject < 0 )
    {
      Debug_FreAssertMsg(
        "XilCommand_CreateSecureObject failed",
        0LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xilcommand.c",
        137LL);
    }
  }
  else
  {
    *(_QWORD *)(a1 + 168) = a1;
    return 0;
  }
  return (unsigned int)SecureObject;
}

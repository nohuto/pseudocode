/*
 * XREFs of USBParseCreateInterfaceList
 * Callers:
 *     USBHwCreateInterfaceList
 * Callees:
 *     __security_check_cookie
 *     USBParseGetAudioSpecificInterface
 */

__int64 __fastcall USBParseCreateInterfaceList(
        struct _USB_CONFIGURATION_DESCRIPTOR *StartPosition,
        unsigned __int8 *a2,
        _QWORD *a3)
{
  _QWORD *v3; // r15
  __int64 wTotalLength; // rbx
  PUSB_COMMON_DESCRIPTOR AudioSpecificInterface; // rax
  PUSB_COMMON_DESCRIPTOR v7; // r14
  int v9; // ebx
  __int64 v10; // r12
  unsigned int v11; // edi
  PUSB_INTERFACE_DESCRIPTOR v12; // rax
  __int64 v13; // rcx
  _DWORD v14[4]; // [rsp+40h] [rbp-58h] BYREF

  v3 = (_QWORD *)*a3;
  wTotalLength = StartPosition->wTotalLength;
  *(_QWORD *)*a3 = a2;
  AudioSpecificInterface = USBParseGetAudioSpecificInterface(StartPosition, a2, (__int64)a3, 8uLL);
  v7 = AudioSpecificInterface;
  if ( !AudioSpecificInterface )
  {
    return (unsigned int)-1073741438;
  }
  if ( (char *)&AudioSpecificInterface[4] + AudioSpecificInterface[3].bDescriptorType > (char *)(&StartPosition->bLength
                                                                                               + wTotalLength) )
  {
    v14[0] = 55059908;
    v14[1] = 1;
    v14[2] = -1073741438;
    RtlLogUnexpectedCodepath((__int64)v14);
    return 3221225858LL;
  }
  v9 = 0;
  v10 = 0LL;
  v11 = 1;
  while ( (unsigned int)v10 < v7[3].bDescriptorType )
  {
    v12 = USBD_ParseConfigurationDescriptorEx(StartPosition, StartPosition, *(&v7[4].bLength + v10), -1, 1, 2, -1);
    if ( v12
      || (v12 = USBD_ParseConfigurationDescriptorEx(StartPosition, StartPosition, *(&v7[4].bLength + v10), -1, 1, 3, -1)) != 0LL )
    {
      v13 = 2LL * v11++;
      v3[v13] = v12;
    }
    else
    {
      v9 = -1073741438;
    }
    if ( v11 > StartPosition->bNumInterfaces )
    {
      return (unsigned int)-1073741438;
    }
    v10 = (unsigned int)(v10 + 1);
    if ( v9 < 0 )
    {
      return (unsigned int)v9;
    }
  }
  if ( v11 == StartPosition->bNumInterfaces )
  {
    v3[2 * v11] = 0LL;
  }
  else
  {
    return (unsigned int)-1073741438;
  }
  return (unsigned int)v9;
}

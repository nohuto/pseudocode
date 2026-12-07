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
  int v3; // ebx
  _QWORD *v4; // r15
  UCHAR *v6; // r14
  unsigned int v7; // edi
  _BYTE *AudioSpecificInterface; // rax
  _BYTE *v9; // rbp
  __int64 v11; // r14
  PUSB_INTERFACE_DESCRIPTOR v12; // rcx
  __int64 v13; // rax
  _DWORD v14[4]; // [rsp+48h] [rbp-50h] BYREF

  v3 = 0;
  v4 = (_QWORD *)*a3;
  v6 = &StartPosition->bLength + StartPosition->wTotalLength;
  *(_QWORD *)*a3 = a2;
  v7 = 1;
  AudioSpecificInterface = USBParseGetAudioSpecificInterface(StartPosition, a2, (__int64)a3, 8uLL);
  v9 = AudioSpecificInterface;
  if ( !AudioSpecificInterface )
  {
    return (unsigned int)-1073741438;
  }
  if ( &AudioSpecificInterface[(unsigned __int8)AudioSpecificInterface[7] + 8] > v6 )
  {
    v14[0] = 55059908;
    v14[1] = 1;
    v14[2] = -1073741438;
    RtlLogUnexpectedCodepath((__int64)v14);
    return 3221225858LL;
  }
  v11 = 0LL;
  while ( (unsigned int)v11 < (unsigned __int8)v9[7] )
  {
    v12 = USBD_ParseConfigurationDescriptorEx(StartPosition, StartPosition, (unsigned __int8)v9[v11 + 8], -1, 1, 2, -1);
    if ( v12
      || (v12 = USBD_ParseConfigurationDescriptorEx(
                  StartPosition,
                  StartPosition,
                  (unsigned __int8)v9[v11 + 8],
                  -1,
                  1,
                  3,
                  -1)) != 0LL )
    {
      v13 = 2LL * v7++;
      v4[v13] = v12;
    }
    else
    {
      v3 = -1073741438;
    }
    if ( v7 > StartPosition->bNumInterfaces )
    {
      return (unsigned int)-1073741438;
    }
    v11 = (unsigned int)(v11 + 1);
    if ( v3 < 0 )
    {
      return (unsigned int)v3;
    }
  }
  if ( v7 == StartPosition->bNumInterfaces )
  {
    v4[2 * v7] = 0LL;
  }
  else
  {
    return (unsigned int)-1073741438;
  }
  return (unsigned int)v3;
}

/*
 * XREFs of DpiKsrSetBootGraphicsInformation
 * Callers:
 *     DpiFdoHandleSystemPower
 *     DxgkStopAdapters
 * Callees:
 *     __security_check_cookie
 */

NTSTATUS DpiKsrSetBootGraphicsInformation()
{
  __int64 SystemInformation; // [rsp+20h] [rbp-30h] BYREF
  int v2; // [rsp+28h] [rbp-28h]
  __int64 v3; // [rsp+2Ch] [rbp-24h]
  __int64 v4; // [rsp+34h] [rbp-1Ch]
  int v5; // [rsp+3Ch] [rbp-14h]

  v4 = 0LL;
  v5 = 0;
  v2 = xmmword_14016C280;
  v3 = DWORD1(xmmword_14016C280);
  SystemInformation = xmmword_14016C290;
  if ( HIDWORD(xmmword_14016C280) == 20 )
  {
    HIDWORD(v4) = 3;
    HIDWORD(v3) = DWORD2(xmmword_14016C280) / 3;
    return ZwSetSystemInformation(SystemBootGraphicsInformation, &SystemInformation, 0x20uLL);
  }
  if ( HIDWORD(xmmword_14016C280) == 21 || HIDWORD(xmmword_14016C280) == 22 )
  {
    HIDWORD(v4) = 4;
    goto LABEL_8;
  }
  if ( (unsigned int)(HIDWORD(xmmword_14016C280) - 32) < 2 )
  {
    HIDWORD(v4) = 2;
LABEL_8:
    HIDWORD(v3) = DWORD2(xmmword_14016C280) >> 2;
    return ZwSetSystemInformation(SystemBootGraphicsInformation, &SystemInformation, 0x20uLL);
  }
  HIDWORD(v4) = 0;
  return ZwSetSystemInformation(SystemBootGraphicsInformation, &SystemInformation, 0x20uLL);
}

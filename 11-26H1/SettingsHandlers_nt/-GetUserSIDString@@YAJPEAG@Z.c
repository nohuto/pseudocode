/*
 * XREFs of ?GetUserSIDString@@YAJPEAG@Z @ 0x1800CD94C
 * Callers:
 *     ?GetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAA_NXZ @ 0x1800CDBA0 (-GetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAA_NXZ.c)
 *     ?SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z @ 0x1800CE330 (-SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001B024 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     McTemplateU0sqq_EventWriteTransfer @ 0x1800CE874 (McTemplateU0sqq_EventWriteTransfer.c)
 */

__int64 __fastcall GetUserSIDString(unsigned __int16 *a1)
{
  int v2; // edx
  int v3; // ecx
  signed int LastError; // eax
  signed int v5; // ebx
  PSID v6; // rbx
  signed int v7; // eax
  int v8; // r9d
  HRESULT v9; // eax
  int v10; // edx
  int v11; // ecx
  DWORD ReturnLength; // [rsp+30h] [rbp-138h] BYREF
  LPWSTR StringSid; // [rsp+38h] [rbp-130h] BYREF
  PSID TokenInformation[34]; // [rsp+40h] [rbp-128h] BYREF

  StringSid = 0LL;
  memset_0(TokenInformation, 0, 0x104uLL);
  ReturnLength = 260;
  if ( !GetTokenInformation((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenUser, TokenInformation, 0x104u, &ReturnLength) )
  {
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError > 0 )
      v5 = (unsigned __int16)LastError | 0x80070000;
    if ( v5 < 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        McTemplateU0sqq_EventWriteTransfer(v3, v2, (unsigned int)"GetUserSIDString", 34, v5);
      goto LABEL_24;
    }
  }
  v6 = TokenInformation[0];
  if ( !TokenInformation[0] || !IsValidSid(TokenInformation[0]) )
  {
    v5 = -2147467259;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      goto LABEL_24;
    v8 = 37;
    goto LABEL_23;
  }
  if ( !ConvertSidToStringSidW(v6, &StringSid) )
  {
    v7 = GetLastError();
    v5 = v7;
    if ( v7 > 0 )
      v5 = (unsigned __int16)v7 | 0x80070000;
    if ( v5 < 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        McTemplateU0sqq_EventWriteTransfer(v3, v2, (unsigned int)"GetUserSIDString", 39, v5);
      goto LABEL_24;
    }
  }
  if ( !StringSid )
  {
    v5 = -2147467259;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      goto LABEL_24;
    v8 = (_DWORD)StringSid + 40;
LABEL_23:
    McTemplateU0sqq_EventWriteTransfer(v3, v2, (unsigned int)"GetUserSIDString", v8, 5);
    goto LABEL_24;
  }
  v9 = StringCchCopyW(a1, 0x104uLL, (size_t *)StringSid);
  v5 = v9;
  if ( v9 < 0 && (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    McTemplateU0sqq_EventWriteTransfer(v11, v10, (unsigned int)"GetUserSIDString", 42, v9);
LABEL_24:
  CloseHandle((HANDLE)0xFFFFFFFFFFFFFFFCLL);
  LocalFree(StringSid);
  return (unsigned int)v5;
}

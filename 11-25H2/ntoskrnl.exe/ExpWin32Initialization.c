/*
 * XREFs of ExpWin32Initialization
 * Callers:
 *     ExpInitSystemPhase1
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     ObCreateObjectType
 *     RtlInitUnicodeString
 */

bool ExpWin32Initialization()
{
  int v0; // eax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-49h] BYREF
  int v3; // [rsp+30h] [rbp-39h] BYREF
  int v4; // [rsp+34h] [rbp-35h]
  int v5; // [rsp+38h] [rbp-31h]
  __int128 v6; // [rsp+3Ch] [rbp-2Dh]
  int v7; // [rsp+4Ch] [rbp-1Dh]
  int v8; // [rsp+54h] [rbp-15h]
  __int64 (__fastcall *v9)(int, int, int, int, __int64, int); // [rsp+68h] [rbp-1h]
  __int64 (__fastcall *v10)(); // [rsp+70h] [rbp+7h]
  __int64 (__fastcall *v11)(); // [rsp+78h] [rbp+Fh]
  __int64 (__fastcall *v12)(_DWORD *, __int64, __int64, char, int, __int64, __int64, __int64, __int64, __int64); // [rsp+80h] [rbp+17h]
  bool (__fastcall *v13)(unsigned __int64, int *, unsigned __int64, char); // [rsp+98h] [rbp+2Fh]

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"WindowStation");
  memset_0(&v3, 0, 0x78uLL);
  LOWORD(v3) = 120;
  v10 = ExpWin32CloseProcedure;
  v8 = 512;
  v11 = ExpWin32DeleteProcedure;
  v5 = 304;
  v13 = ExpWin32OkayToCloseProcedure;
  v7 = 983040;
  v12 = ExpWin32ParseProcedure;
  v9 = ExpWin32OpenProcedure;
  BYTE2(v3) = BYTE2(v3) & 0xA7 | 0x18;
  v6 = ExpWindowStationMapping;
  if ( (int)ObCreateObjectType(&DestinationString, &v3, 0LL, &ExWindowStationObjectType) < 0 )
  {
    return 0;
  }
  RtlInitUnicodeString(&DestinationString, L"Desktop");
  BYTE2(v3) |= 0x40u;
  v12 = 0LL;
  v6 = ExpDesktopMapping;
  if ( (int)ObCreateObjectType(&DestinationString, &v3, 0LL, &ExDesktopObjectType) < 0 )
  {
    return 0;
  }
  RtlInitUnicodeString(&DestinationString, L"Composition");
  v12 = 0LL;
  v4 = 1024;
  BYTE2(v3) = BYTE2(v3) & 0xBD | 2;
  v6 = ExpCompositionMapping;
  v0 = ObCreateObjectType(&DestinationString, &v3, 0LL, &ExCompositionObjectType);
  v4 = 0;
  if ( v0 < 0 )
  {
    return 0;
  }
  RtlInitUnicodeString(&DestinationString, L"RawInputManager");
  v12 = 0LL;
  BYTE2(v3) = BYTE2(v3) & 0xBD | 2;
  v6 = ExpRawInputManagerMapping;
  if ( (int)ObCreateObjectType(&DestinationString, &v3, 0LL, &ExRawInputManagerObjectType) < 0 )
  {
    return 0;
  }
  RtlInitUnicodeString(&DestinationString, L"CoreMessaging");
  v12 = 0LL;
  BYTE2(v3) = BYTE2(v3) & 0xBD | 2;
  v6 = ExpCoreMessagingMapping;
  if ( (int)ObCreateObjectType(&DestinationString, &v3, 0LL, &ExCoreMessagingObjectType) < 0 )
  {
    return 0;
  }
  RtlInitUnicodeString(&DestinationString, L"ActivationObject");
  v12 = 0LL;
  v8 = 1;
  BYTE2(v3) = BYTE2(v3) & 0xB9 | 6;
  v6 = ExpActivationObjectMapping;
  return (int)ObCreateObjectType(&DestinationString, &v3, 0LL, &ExActivationObjectType) >= 0;
}

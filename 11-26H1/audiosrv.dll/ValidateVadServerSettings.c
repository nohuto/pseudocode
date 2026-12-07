/*
 * XREFs of ?ValidateVadServerSettings@@YAJPEAUVadServerSettings@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CVADServer@@QEAAJPEAUIAudioProcess@@PEBGW4_AUDCLNT_SHAREMODE@@KPEBUtWAVEFORMATEX@@PEBU_GUID@@PEAUVadServerSettings@@PEAPEAGPEAUIProcessSubmixProxy@@@Z
 *     AudioServerGetCurrentSharedModeEnginePeriod
 *     AudioServerGetDevicePeriod
 *     AudioServerGetMixFormat
 *     AudioServerGetSharedModeEnginePeriod
 *     AudioServerIsFormatSupported
 * Callees:
 *     ?IsValidContainerType@@YAJU_GUID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall ValidateVadServerSettings(IID *a1)
{
  __int64 v2; // rdx
  IID rclsid; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a1[3].Data1 >= 0x18 )
  {
    v2 = 1354LL;
    goto LABEL_5;
  }
  rclsid = a1[1];
  if ( (int)IsValidContainerType(&rclsid) < 0 )
  {
    v2 = 1356LL;
    goto LABEL_5;
  }
  if ( *(_DWORD *)&a1[3].Data2 > 4u )
  {
    v2 = 1358LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v2,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  return 0LL;
}

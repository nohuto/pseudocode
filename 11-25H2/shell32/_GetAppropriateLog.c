/*
 * XREFs of _GetAppropriateLog @ 0x1800783A4
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180077DB0 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x180078174 (-_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z.c)
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180078460 (-QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

GUID *__fastcall GetAppropriateLog(_QWORD *a1, const WCHAR *a2)
{
  __int64 v2; // rax
  SFGAOF v4; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF
  SFGAOF psfgaoOut; // [rsp+38h] [rbp-20h] BYREF

  v2 = *(_QWORD *)&UAIID_AUTOMATIC.Data1 - *a1;
  if ( *(_QWORD *)&UAIID_AUTOMATIC.Data1 == *a1 )
    v2 = *(_QWORD *)UAIID_AUTOMATIC.Data4 - a1[1];
  if ( !v2 )
  {
    ppidl = 0LL;
    psfgaoOut = 0;
    if ( SHParseDisplayName(a2, 0LL, &ppidl, 0x10000u, &psfgaoOut) < 0 )
      return &GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea;
    v4 = psfgaoOut;
    ILFree(ppidl);
    a1 = &UAIID_SHORTCUTS;
    if ( (v4 & 0x10000) == 0 )
      return &GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea;
  }
  return (GUID *)a1;
}

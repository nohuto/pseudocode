/*
 * XREFs of _GetAppropriateLog
 * Callers:
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z
 * Callees:
 *     __security_check_cookie
 */

GUID *__fastcall GetAppropriateLog(_QWORD *a1, const WCHAR *a2)
{
  __int64 v2; // rax
  SFGAOF v4; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF
  SFGAOF psfgaoOut; // [rsp+38h] [rbp-20h] BYREF

  v2 = UAIID_AUTOMATIC - *a1;
  if ( UAIID_AUTOMATIC == *a1 )
  {
    v2 = 0x6E0395B27911C497LL - a1[1];
  }
  if ( !v2 )
  {
    ppidl = 0LL;
    psfgaoOut = 0;
    if ( SHParseDisplayName(a2, 0LL, &ppidl, 0x10000u, &psfgaoOut) < 0 )
    {
      return &GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea;
    }
    v4 = psfgaoOut;
    ILFree(ppidl);
    a1 = &UAIID_SHORTCUTS;
    if ( (v4 & 0x10000) == 0 )
    {
      return &GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea;
    }
  }
  return (GUID *)a1;
}

/*
 * XREFs of SHInitLUAVirtualizationFromActCtx @ 0x180545C38
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z @ 0x18027E4A4 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z.c)
 * Callees:
 *     SHIsCurrentAppElevated @ 0x18012B788 (SHIsCurrentAppElevated.c)
 *     ?SHGetRunLevelFromActCtx@@YAHPEAXPEAW4ACTCTX_REQUESTED_RUN_LEVEL@@@Z @ 0x180545BA0 (-SHGetRunLevelFromActCtx@@YAHPEAXPEAW4ACTCTX_REQUESTED_RUN_LEVEL@@@Z.c)
 */

__int64 __fastcall SHInitLUAVirtualizationFromActCtx(char *hActCtx)
{
  unsigned int v2; // ebx
  int TokenInformation; // [rsp+48h] [rbp+28h] BYREF
  HANDLE TokenHandle; // [rsp+50h] [rbp+30h] BYREF

  LODWORD(TokenHandle) = 0;
  TokenInformation = 0;
  if ( (int)SHIsCurrentAppElevated(&TokenInformation) < 0 )
    return 0;
  v2 = 1;
  if ( !TokenInformation )
  {
    SHGetRunLevelFromActCtx(hActCtx, (enum ACTCTX_REQUESTED_RUN_LEVEL *)&TokenHandle);
    if ( (_DWORD)TokenHandle )
    {
      if ( (_DWORD)TokenHandle != 1 )
        return 0;
    }
    else
    {
      TokenHandle = 0LL;
      if ( NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x80u, &TokenHandle) >= 0 )
      {
        TokenInformation = 1;
        NtSetInformationToken(TokenHandle, TokenVirtualizationEnabled, &TokenInformation, 4u);
        NtClose(TokenHandle);
      }
    }
  }
  return v2;
}

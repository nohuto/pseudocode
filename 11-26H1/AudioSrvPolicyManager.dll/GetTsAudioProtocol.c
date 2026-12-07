/*
 * XREFs of ?GetTsAudioProtocol@@YAIK@Z
 * Callers:
 *     ?TsSessionCreate@@YAJKPEAPEAVTSSession@@@Z
 *     ?TsSessionIdConnect@@YAXK@Z
 *     TS_SessionGetAudioProtocol
 * Callees:
 *     __security_check_cookie
 *     IsWinStationIsSessionRemoteablePresent
 *     IsWTSQuerySessionInformationWPresent
 *     memset_0
 */

__int64 __fastcall GetTsAudioProtocol(DWORD SessionId)
{
  WCHAR v2; // bx
  char v3; // si
  int v4; // esi
  DWORD *pBytesReturned; // [rsp+28h] [rbp-E0h]
  int v7; // [rsp+38h] [rbp-D0h] BYREF
  DWORD v8; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v9; // [rsp+40h] [rbp-C8h] BYREF
  LPWSTR ppBuffer; // [rsp+48h] [rbp-C0h] BYREF
  LPWSTR v11; // [rsp+50h] [rbp-B8h] BYREF
  _WORD v12[1152]; // [rsp+58h] [rbp-B0h] BYREF

  v11 = 0LL;
  ppBuffer = 0LL;
  v8 = 0;
  v2 = -1;
  memset_0(v12, 0, 0x8F8uLL);
  LODWORD(v9) = 0;
  v3 = 0;
  LOBYTE(v7) = 0;
  if ( !IsWinStationIsSessionRemoteablePresent() || !IsWTSQuerySessionInformationWPresent() )
  {
    return 0;
  }
  if ( SessionId == -1 )
  {
    SessionId = NtCurrentPeb()->SessionId;
  }
  if ( (unsigned __int8)WinStationIsSessionRemoteable(0LL, SessionId, (__int64)&v7) )
  {
    if ( RtlGetActiveConsoleId() == SessionId )
    {
      if ( !(_BYTE)v7 )
      {
        return 0;
      }
      v3 = 1;
      v2 = 2;
    }
    if ( RtlGetCurrentServiceSessionId() != SessionId )
    {
      if ( !v3 )
      {
        if ( !WTSQuerySessionInformationW(0LL, SessionId, WTSClientProtocolType, &ppBuffer, &v8) )
        {
          return (WCHAR)-1;
        }
        v2 = *ppBuffer;
        WTSFreeMemory(ppBuffer);
      }
      if ( !WTSQuerySessionInformationW(0LL, SessionId, WTSConnectState, &v11, &v8) )
      {
        return (WCHAR)-1;
      }
      v4 = *(_DWORD *)v11;
      WTSFreeMemory(v11);
      if ( v4 )
      {
        if ( (unsigned int)(v4 - 1) > 1 )
        {
          return (WCHAR)-1;
        }
      }
      if ( !v2 )
      {
        return v2;
      }
      LODWORD(pBytesReturned) = 2296;
      if ( !(unsigned __int8)WinStationQueryInformationW(
                               0LL,
                               SessionId,
                               6LL,
                               (__int64)v12,
                               (__int64)pBytesReturned,
                               (__int64)&v9) )
      {
        return (WCHAR)-1;
      }
      if ( (v12[0] & 0x100) == 0 )
      {
        return v2;
      }
    }
    return 0;
  }
  return (WCHAR)-1;
}

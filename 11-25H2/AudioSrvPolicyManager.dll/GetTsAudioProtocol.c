/*
 * XREFs of ?GetTsAudioProtocol@@YAIK@Z
 * Callers:
 *     ?TsSessionCreate@@YAJKPEAPEAVTSSession@@@Z
 *     ?TsSessionIdConnect@@YAXK@Z
 *     TS_SessionGetAudioProtocol
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UtilitySessionAudioFix@@@details@wil@@QEAA_NXZ
 *     __security_check_cookie
 *     IsWinStationIsSessionRemoteablePresent
 *     IsWTSQuerySessionInformationWPresent
 *     memset_0
 */

__int64 __fastcall GetTsAudioProtocol(DWORD SessionId)
{
  WCHAR v2; // di
  char v3; // bl
  unsigned int v4; // ebx
  int IsEnabled; // ebx
  DWORD LastError; // ebx
  DWORD *pBytesReturned; // [rsp+20h] [rbp-E0h]
  _BYTE v9[4]; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v10; // [rsp+34h] [rbp-CCh] BYREF
  int v11; // [rsp+38h] [rbp-C8h] BYREF
  int v12; // [rsp+3Ch] [rbp-C4h] BYREF
  LPWSTR ppBuffer; // [rsp+40h] [rbp-C0h] BYREF
  LPWSTR v14; // [rsp+48h] [rbp-B8h] BYREF
  _WORD v15[1152]; // [rsp+50h] [rbp-B0h] BYREF

  v14 = 0LL;
  ppBuffer = 0LL;
  v10 = 0;
  v2 = -1;
  memset_0(v15, 0, 0x8F8uLL);
  v12 = 0;
  v3 = 0;
  v9[0] = 0;
  if ( !IsWinStationIsSessionRemoteablePresent() || !IsWTSQuerySessionInformationWPresent() )
  {
    return 0;
  }
  if ( SessionId == -1 )
  {
    SessionId = NtCurrentPeb()->SessionId;
  }
  if ( !(unsigned __int8)WinStationIsSessionRemoteable(0LL, SessionId, (__int64)v9) )
  {
    return (WCHAR)-1;
  }
  if ( RtlGetActiveConsoleId() == SessionId )
  {
    if ( !v9[0] )
    {
      return 0;
    }
    v3 = 1;
    v2 = 2;
  }
  if ( RtlGetCurrentServiceSessionId() == SessionId )
  {
    return 0;
  }
  if ( !v3 )
  {
    if ( !WTSQuerySessionInformationW(0LL, SessionId, WTSClientProtocolType, &ppBuffer, &v10) )
    {
      return (WCHAR)-1;
    }
    v2 = *ppBuffer;
    WTSFreeMemory(ppBuffer);
  }
  if ( !WTSQuerySessionInformationW(0LL, SessionId, WTSConnectState, &v14, &v10) )
  {
    return (WCHAR)-1;
  }
  v4 = *(_DWORD *)v14;
  WTSFreeMemory(v14);
  if ( v4 > 2 )
  {
    return (WCHAR)-1;
  }
  IsEnabled = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_UtilitySessionAudioFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UtilitySessionAudioFix>::GetImpl'::`2'::impl);
  if ( v2 )
  {
    LODWORD(pBytesReturned) = 2296;
    if ( (unsigned __int8)WinStationQueryInformationW(
                            0LL,
                            SessionId,
                            6LL,
                            (__int64)v15,
                            (__int64)pBytesReturned,
                            (__int64)&v12) )
    {
      if ( (v15[0] & 0x100) != 0 )
      {
        v2 = 0;
      }
    }
    else
    {
      v2 = -1;
    }
  }
  if ( IsEnabled && !v2 )
  {
    v11 = 0;
    LastError = GetLastError();
    LODWORD(pBytesReturned) = 4;
    if ( (unsigned __int8)WinStationQueryInformationW(
                            0LL,
                            SessionId,
                            39LL,
                            (__int64)&v11,
                            (__int64)pBytesReturned,
                            (__int64)&v10)
      && v11 == 9 )
    {
      v2 = -1;
    }
    SetLastError(LastError);
  }
  return v2;
}

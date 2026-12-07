/*
 * XREFs of ?UpdateTSActivityId@@YAHXZ
 * Callers:
 *     ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByRef@$0BA@@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByRef@$0BA@@@4@Z
 *     __security_check_cookie
 *     IsWinStationConnectAndLockDesktopPresent
 *     WLGetTSActivityId
 *     WLSetTSActivityId
 */

__int64 UpdateTSActivityId(void)
{
  unsigned int v0; // ebx
  unsigned __int8 InformationW; // al
  __int64 v2; // rcx
  __int64 v3; // r9
  __int64 v5; // [rsp+20h] [rbp-29h]
  int v6; // [rsp+40h] [rbp-9h] BYREF
  __int128 *v7; // [rsp+48h] [rbp-1h] BYREF
  __int128 *v8; // [rsp+50h] [rbp+7h] BYREF
  const char *v9; // [rsp+58h] [rbp+Fh] BYREF
  __int128 v10; // [rsp+60h] [rbp+17h] BYREF
  __int128 v11; // [rsp+70h] [rbp+27h] BYREF
  __int128 v12; // [rsp+80h] [rbp+37h] BYREF

  v0 = 0;
  v6 = 0;
  v11 = xmmword_1400C4C30;
  if ( IsWinStationConnectAndLockDesktopPresent() )
  {
    LODWORD(v5) = 16;
    InformationW = WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 42LL, (__int64)&v11, v5, (__int64)&v6);
    v0 = InformationW;
    if ( InformationW )
    {
      v12 = 0LL;
      WLGetTSActivityId(&v12);
      v10 = v11;
      WLSetTSActivityId(&v10);
      v10 = 0LL;
      WLGetTSActivityId(&v10);
      if ( (unsigned int)dword_1400E1778 > 5 )
      {
        v7 = &v11;
        v8 = &v12;
        v9 = "Updated TSActivityId";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
          v2,
          byte_1400CEA85,
          (const GUID *)&v10,
          v3,
          (const unsigned __int16 **)&v9,
          (__int64 *)&v8,
          (__int64 *)&v7);
      }
    }
  }
  return v0;
}

/*
 * XREFs of UserDisableRecalc
 * Callers:
 *     DrvProcessDxgkDisplayCallout
 *     DrvSetWddmDeviceMonitorPowerState
 *     xxxVideoPortCalloutThread
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     ApiSetEditionRecalcControl
 *     DrvDxgkWriteDiagEntry
 *     W32GetCurrentWin32kSessionId
 */

char __fastcall UserDisableRecalc(int a1)
{
  char result; // al
  __int64 v3; // r8
  __int64 v4; // r9
  int CurrentWin32kSessionId; // [rsp+30h] [rbp-9h] BYREF
  _DWORD v6[3]; // [rsp+34h] [rbp-5h] BYREF
  _DWORD v7[2]; // [rsp+40h] [rbp+7h] BYREF
  __int64 v8; // [rsp+48h] [rbp+Fh]
  __int128 v9; // [rsp+50h] [rbp+17h]
  __int64 v10; // [rsp+60h] [rbp+27h]
  int v11; // [rsp+68h] [rbp+2Fh]
  int v12; // [rsp+6Ch] [rbp+33h]
  int v13; // [rsp+70h] [rbp+37h]
  int v14; // [rsp+74h] [rbp+3Bh]
  int v15; // [rsp+78h] [rbp+3Fh]
  int v16; // [rsp+7Ch] [rbp+43h]

  ApiSetEditionRecalcControl(1LL, 0LL, 0LL, 0LL, 0LL);
  v12 = 0;
  v11 = 0;
  v15 = 0;
  v16 = 0;
  v10 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v7[0] = 6;
  v7[1] = 64;
  v13 = 143;
  v14 = a1;
  result = DrvDxgkWriteDiagEntry((__int64)v7);
  if ( (unsigned int)dword_1402ACE58 > 5 )
  {
    result = tlgKeywordOn((__int64)&dword_1402ACE58, 2LL);
    if ( result )
    {
      CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
      v6[0] = a1;
      return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
               (__int64)&dword_1402ACE58,
               byte_1402858A6,
               v3,
               v4,
               (__int64)v6,
               (__int64)&CurrentWin32kSessionId);
    }
  }
  return result;
}

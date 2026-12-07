/*
 * XREFs of ??$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z
 * Callers:
 *     ?WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 *     WinMain
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?Provider@WinlogonProvider@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     WLGetTSActivityId
 */

char __fastcall WinlogonProvider::DwmpCreateSessionProcess<bool,long &>(unsigned __int8 *a1, int *a2)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // ecx
  int v9; // [rsp+40h] [rbp-38h] BYREF
  int v10; // [rsp+44h] [rbp-34h] BYREF
  __int64 v11; // [rsp+48h] [rbp-30h] BYREF
  GUID v12; // [rsp+50h] [rbp-28h] BYREF

  v12 = 0LL;
  WLGetTSActivityId(&v12);
  v4 = WinlogonProvider::Provider();
  if ( *(_DWORD *)v4 > 5u )
  {
    LOBYTE(v4) = tlgKeywordOn((__int64)v4, 0x400000000000LL, v5, v4);
    if ( (_BYTE)v4 )
    {
      v7 = *a2;
      v10 = *a1;
      v9 = v7;
      v11 = 0x1000000LL;
      LOBYTE(v4) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                     v6,
                     byte_1400CD528,
                     &v12,
                     v6,
                     (__int64)&v10,
                     (__int64)&v9,
                     (__int64)&v11);
    }
  }
  return (char)v4;
}

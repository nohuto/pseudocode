/*
 * XREFs of _lambda_71fa1989f06d7370f1fe28a884f0811f_::operator()
 * Callers:
 *     wil::details::lambda_call__lambda_71fa1989f06d7370f1fe28a884f0811f___::_lambda_call__lambda_71fa1989f06d7370f1fe28a884f0811f___
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     _tlgKeywordOn
 */

char __fastcall lambda_71fa1989f06d7370f1fe28a884f0811f_::operator()(__int64 a1)
{
  struct AudioSrvTelemetryProvider *v2; // rax
  _DWORD *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  const wchar_t **v7; // rax
  int v9; // [rsp+48h] [rbp+10h] BYREF
  const wchar_t *v10; // [rsp+50h] [rbp+18h] BYREF

  v2 = AudioSrvTelemetryProvider::Instance();
  v3 = (_DWORD *)*((_QWORD *)v2 + 1);
  if ( *v3 > 4u )
  {
    LOBYTE(v2) = tlgKeywordOn((__int64)v3, 2LL);
    if ( (_BYTE)v2 )
    {
      v7 = *(const wchar_t ***)a1;
      v9 = **(_DWORD **)(a1 + 8);
      v10 = *v7;
      LOBYTE(v2) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
                     v4,
                     byte_1801B54A4,
                     v5,
                     v6,
                     &v10,
                     (__int64)&v9);
    }
  }
  return (char)v2;
}

/*
 * XREFs of _lambda_96644efa6dfc71f0d52161c93ee425fc_::operator() @ 0x180155DD0
 * Callers:
 *     wil::details::ThreadFailureCallbackFn__lambda_96644efa6dfc71f0d52161c93ee425fc___::NotifyFailure @ 0x180156D40 (wil--details--ThreadFailureCallbackFn__lambda_96644efa6dfc71f0d52161c93ee425fc___--NotifyFailure.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@43@Z @ 0x1800B1CEC (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 */

char __fastcall lambda_96644efa6dfc71f0d52161c93ee425fc_::operator()(__int64 **a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *v4; // r8
  __int64 v5; // r8
  const CHAR *v7; // [rsp+40h] [rbp-18h] BYREF
  const CHAR *v8; // [rsp+48h] [rbp-10h] BYREF
  int v9; // [rsp+70h] [rbp+18h] BYREF
  int v10; // [rsp+78h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1803ACE10 > 5 )
  {
    v4 = *a1;
    v9 = *(_DWORD *)(a2 + 64);
    v7 = *(const CHAR **)(a2 + 48);
    v5 = *v4;
    v8 = *(const CHAR **)(a2 + 56);
    v10 = *(_DWORD *)(a2 + 8);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      (__int64)a1,
      (__int64)&unk_18036A2C8,
      v5,
      a4,
      (__int64)&v10,
      &v8,
      &v7,
      (__int64)&v9);
  }
  return 0;
}

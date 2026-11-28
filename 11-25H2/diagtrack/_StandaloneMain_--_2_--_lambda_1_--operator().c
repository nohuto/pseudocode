/*
 * XREFs of _StandaloneMain_::_2_::_lambda_1_::operator() @ 0x1801CC704
 * Callers:
 *     wil::details::lambda_call__StandaloneMain_::_2_::_lambda_1___::_lambda_call__StandaloneMain_::_2_::_lambda_1___ @ 0x1801CC588 (wil--details--lambda_call__StandaloneMain_--_2_--_lambda_1___--_lambda_call__StandaloneMain_--_2.c)
 *     ?StandaloneMain@@YAXXZ @ 0x1801CDCDC (-StandaloneMain@@YAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180155568 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?MarkDiagTrackInactive@@YAXXZ @ 0x1801CD414 (-MarkDiagTrackInactive@@YAXXZ.c)
 */

void __fastcall StandaloneMain_::_2_::_lambda_1_::operator()(int **a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // [rsp+48h] [rbp+10h] BYREF

  MarkDiagTrackInactive();
  if ( (unsigned int)dword_1804643B0 > 3 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804643B0, 16LL) )
    {
      v5 = **a1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v2,
        byte_1803F4FE7,
        v3,
        v4,
        (__int64)&v5);
    }
  }
}

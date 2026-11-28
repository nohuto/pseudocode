/*
 * XREFs of _StandaloneMain_::_2_::_lambda_1_::operator() @ 0x18022F75C
 * Callers:
 *     wil::details::lambda_call__StandaloneMain_::_2_::_lambda_1___::_lambda_call__StandaloneMain_::_2_::_lambda_1___ @ 0x18022F55C (wil--details--lambda_call__StandaloneMain_--_2_--_lambda_1___--_lambda_call__StandaloneMain_--_2.c)
 *     ?StandaloneMain@@YAXXZ @ 0x180231378 (-StandaloneMain@@YAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800DEB8C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?MarkDiagTrackInactive@@YAXXZ @ 0x1802309C8 (-MarkDiagTrackInactive@@YAXXZ.c)
 */

void __fastcall StandaloneMain_::_2_::_lambda_1_::operator()(int **a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // [rsp+48h] [rbp+10h] BYREF

  MarkDiagTrackInactive();
  if ( (unsigned int)dword_1804793B8 > 3 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804793B8, 16LL) )
    {
      v5 = **a1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v2,
        (__int64)&unk_1804056E1,
        v3,
        v4,
        (__int64)&v5);
    }
  }
}

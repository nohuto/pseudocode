/*
 * XREFs of _Microsoft::Diagnostics::Utils::General::BreakFuse_::_1_::catch$5 @ 0x180384CCB
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800DEB8C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18019D85C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::General::BreakFuse_::_1_::catch_5(wil *a1, __int64 a2)
{
  int v3; // eax
  __int64 v4; // r8
  __int64 v5; // r9

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 72) = v3;
  if ( (unsigned int)dword_1804793B8 > 4 )
  {
    *(_DWORD *)(a2 + 64) = v3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)&dword_1804793B8,
      (__int64)&unk_1804179A5,
      v4,
      v5,
      a2 + 64);
  }
  return 0LL;
}

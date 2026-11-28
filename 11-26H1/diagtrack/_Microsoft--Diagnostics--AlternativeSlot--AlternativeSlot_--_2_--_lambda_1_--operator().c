/*
 * XREFs of _Microsoft::Diagnostics::AlternativeSlot::AlternativeSlot_::_2_::_lambda_1_::operator() @ 0x1802E05E0
 * Callers:
 *     wistd::__function::__func__Microsoft::Diagnostics::AlternativeSlot::AlternativeSlot_::_2_::_lambda_1__void___cdecl(void)_::operator() @ 0x1802E0820 (wistd--__function--__func__Microsoft--Diagnostics--AlternativeSlot--AlternativeSlot_--_2_--_lamb.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800DEB8C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802E0F70 (-StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

char __fastcall Microsoft::Diagnostics::AlternativeSlot::AlternativeSlot_::_2_::_lambda_1_::operator()(
        Microsoft::Diagnostics::AlternativeSlot **a1)
{
  int started; // eax
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  int v6; // [rsp+40h] [rbp+8h] BYREF

  started = Microsoft::Diagnostics::AlternativeSlot::StartShutdownTrace(*a1);
  if ( started < 0 && (unsigned int)dword_1804793B8 > 2 )
  {
    LOBYTE(started) = tlgKeywordOn((__int64)&dword_1804793B8, 80LL);
    if ( (_BYTE)started )
    {
      v6 = v4;
      LOBYTE(started) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
                          v2,
                          (__int64)&unk_18041BBD8,
                          v3,
                          v4,
                          (__int64)&v6);
    }
  }
  return started;
}

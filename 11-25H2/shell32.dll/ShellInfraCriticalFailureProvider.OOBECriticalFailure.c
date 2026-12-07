/*
 * XREFs of ?OOBECriticalFailure@ShellInfraCriticalFailureProvider@@SAXXZ
 * Callers:
 *     ?ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?get@?$static_lazy@VShellInfraCriticalFailureProvider@@@details@wil@@QEAAPEAVShellInfraCriticalFailureProvider@@P6AXXZ@Z
 *     _tlgKeywordOn
 */

void __fastcall ShellInfraCriticalFailureProvider::OOBECriticalFailure(__int64 a1)
{
  _DWORD *v1; // rcx
  __int64 v2; // rcx

  v1 = (_DWORD *)wil::details::static_lazy<ShellInfraCriticalFailureProvider>::get(
                   a1,
                   (void (__cdecl *)())_lambda_4b2dc033583d95c4e5453b6e7eddb3ae_::_lambda_invoker_cdecl_)[1];
  if ( *v1 > 5u )
  {
    if ( tlgKeywordOn((__int64)v1, 0x400000000000LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v2,
        byte_1806DFF08,
        0LL);
    }
  }
}

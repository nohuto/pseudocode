/*
 * XREFs of _Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_3_::_lambda_1_::operator() @ 0x18023B8B8
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_3_::_lambda_1__void_long__GUID__GUID_::_Do_call @ 0x1802525F0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--UtcApiManager--EscalateScenario_-_ea_1802525F0.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18011C33C (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_3_::_lambda_1_::operator()(
        __int64 a1,
        void *a2)
{
  wil::details *v2; // rbx
  int v3; // esi
  __int64 v5; // rcx

  v2 = 0LL;
  v3 = (int)a2;
  if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 0x2000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v5,
      byte_18040036F);
  **(_DWORD **)(a1 + 16) = v3;
  if ( *(_QWORD *)a1 )
    v2 = **(wil::details ***)a1;
  wil::details::SetEvent(v2, a2);
}

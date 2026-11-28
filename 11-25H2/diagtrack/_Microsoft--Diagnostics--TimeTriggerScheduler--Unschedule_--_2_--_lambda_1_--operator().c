/*
 * XREFs of _Microsoft::Diagnostics::TimeTriggerScheduler::Unschedule_::_2_::_lambda_1_::operator() @ 0x18001C104
 * Callers:
 *     std::remove_if_std::_List_iterator_std::_List_val_std::_List_simple_types_std::shared_ptr_Microsoft::Diagnostics::TimeTriggerInst_________Microsoft::Diagnostics::TimeTriggerScheduler::Unschedule_::_2_::_lambda_1___ @ 0x18018689C (std--remove_if_std--_List_iterator_std--_List_val_std--_List_simple_types_std--shared_ptr_Micros.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x18001BF48 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x1800DA280 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall Microsoft::Diagnostics::TimeTriggerScheduler::Unschedule_::_2_::_lambda_1_::operator()(
        const struct _GUID **a1,
        const struct _GUID **a2)
{
  __int64 v2; // r9
  __int64 v3; // rax
  int v4; // r8d
  int v5; // r9d
  __int64 v7; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v8[32]; // [rsp+38h] [rbp-30h] BYREF

  if ( !InlineIsEqualGUID(*a2 + 64, *a1) )
    return 0;
  if ( (unsigned int)dword_1804643B0 > 5 )
  {
    if ( (unsigned __int8)tlgKeywordOn(&dword_1804643B0, 2LL) )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v2 + 136LL))(v2, v8);
      v7 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v3);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (unsigned int)&dword_1804643B0,
        (unsigned int)&unk_1804053F5,
        v4,
        v5,
        (__int64)&v7);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v8);
    }
  }
  return 1;
}

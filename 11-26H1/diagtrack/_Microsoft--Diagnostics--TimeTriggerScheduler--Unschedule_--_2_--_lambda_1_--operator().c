/*
 * XREFs of _Microsoft::Diagnostics::TimeTriggerScheduler::Unschedule_::_2_::_lambda_1_::operator() @ 0x1800E0088
 * Callers:
 *     ?Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1800DFF78 (-Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800E08B8 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x18010ED88 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall Microsoft::Diagnostics::TimeTriggerScheduler::Unschedule_::_2_::_lambda_1_::operator()(
        const struct _GUID **a1,
        const struct _GUID **a2)
{
  int IsEqualGUID; // eax
  __int64 v3; // r8
  _QWORD *v4; // rax
  int v5; // r8d
  int v6; // r9d
  _QWORD *v8; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v9[32]; // [rsp+38h] [rbp-30h] BYREF

  IsEqualGUID = InlineIsEqualGUID(*a2 + 64, *a1);
  if ( IsEqualGUID )
  {
    if ( (unsigned int)dword_1804793B8 > 5 && (qword_1804793C8 & 2) != 0 && (qword_1804793D0 & 2) == qword_1804793D0 )
    {
      v4 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v3 + 136LL))(v3, v9);
      if ( v4[3] > 7uLL )
        v4 = (_QWORD *)*v4;
      v8 = v4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (unsigned int)&dword_1804793B8,
        (unsigned int)&unk_1804192B2,
        v5,
        v6,
        (__int64)&v8);
      std::wstring::_Tidy_deallocate((__int64)v9);
    }
    LOBYTE(IsEqualGUID) = 1;
  }
  return IsEqualGUID;
}

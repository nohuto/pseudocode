/*
 * XREFs of _Microsoft::Diagnostics::ScriptFilter::IsSatisfied_::_2_::_lambda_1_::operator() @ 0x180095CF4
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::ScriptFilter::IsSatisfied_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ScriptFilter::IsSatisfied_::_2_::_lambda_1___ @ 0x1800958F4 (wil--details--lambda_call__Microsoft--Diagnostics--ScriptFilter--IsSatisfied_--_2_--_lambda_1___.c)
 *     ?IsSatisfied@ScriptFilter@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@7@@Z @ 0x180095960 (-IsSatisfied@ScriptFilter@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@AEBV-$map@U-$pair@VDat.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapSz@_W@@@Z @ 0x18009579C (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@U2@U2@U-$_tlgWrapSz@_W@@@-$_tlgWriteTempla.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

double __fastcall Microsoft::Diagnostics::ScriptFilter::IsSatisfied_::_2_::_lambda_1_::operator()(_QWORD *a1)
{
  __int64 v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  int *v5; // rax
  int v6; // ecx
  _QWORD *v7; // rax
  _QWORD *v8; // rcx
  __int64 v9; // rdx
  double result; // xmm0_8
  int v11; // [rsp+50h] [rbp+7h] BYREF
  int v12; // [rsp+54h] [rbp+Bh] BYREF
  int v13; // [rsp+58h] [rbp+Fh] BYREF
  const wchar_t *v14; // [rsp+60h] [rbp+17h] BYREF
  _QWORD *v15; // [rsp+68h] [rbp+1Fh] BYREF
  __int16 v16; // [rsp+70h] [rbp+27h]
  _BYTE v17[32]; // [rsp+78h] [rbp+2Fh] BYREF

  if ( (unsigned int)dword_1804793B8 > 5
    && (qword_1804793C8 & 0x408000002LL) != 0
    && (qword_1804793D0 & 0x408000002LL) == qword_1804793D0 )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*a1 + 72LL))(*a1, v17);
    if ( *(_QWORD *)(v2 + 24) > 7uLL )
      v2 = *(_QWORD *)v2;
    v11 = 0;
    v14 = (const wchar_t *)v2;
    v5 = (int *)a1[2];
    v12 = *(_DWORD *)a1[3];
    v6 = *v5;
    v7 = (_QWORD *)a1[1];
    v13 = v6;
    v8 = v7 + 3;
    v9 = v7[5];
    if ( v7[6] > 7uLL )
      v8 = (_QWORD *)*v8;
    v15 = v8;
    v16 = 2 * v9;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>>(
      (__int64)v8,
      byte_180419D13,
      v3,
      v4,
      (__int64 *)&v15,
      (__int64)&v13,
      (__int64)&v12,
      (__int64)&v11,
      &v14);
    return std::wstring::_Tidy_deallocate(v17);
  }
  return result;
}

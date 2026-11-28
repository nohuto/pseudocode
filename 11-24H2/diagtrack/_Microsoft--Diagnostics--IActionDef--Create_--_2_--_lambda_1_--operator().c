/*
 * XREFs of _Microsoft::Diagnostics::IActionDef::Create_::_2_::_lambda_1_::operator() @ 0x1801329F8
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800A8384 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::IActionDef::Create_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::IActionDef::Create_::_2_::_lambda_1___ @ 0x180181AAC (wil--details--lambda_call__Microsoft--Diagnostics--IActionDef--Create_--_2_--_lambda_1___--_lamb.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800021C8 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IActionDef::Create_::_2_::_lambda_1_::operator()(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF
  __int16 v7; // [rsp+38h] [rbp-10h]

  if ( (unsigned int)dword_180466348 > 5 && (qword_180466358 & 8) != 0 )
  {
    result = qword_180466360 & 8;
    if ( result == qword_180466360 )
    {
      v5 = *a1;
      v6 = *(_QWORD *)v5;
      v7 = 2 * *(_WORD *)(v5 + 8);
      return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
               v5,
               (__int64)&unk_180406DAE,
               a3,
               a4,
               &v6);
    }
  }
  return result;
}

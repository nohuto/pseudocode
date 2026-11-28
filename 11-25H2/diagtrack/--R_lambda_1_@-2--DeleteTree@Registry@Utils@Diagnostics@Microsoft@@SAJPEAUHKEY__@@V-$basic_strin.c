/*
 * XREFs of ??R_lambda_1_@?2??DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z@QEBA@XZ @ 0x1801EC128
 * Callers:
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800FD2DC (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     ??1?$lambda_call@V_lambda_1_@?2??DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z@@details@wil@@QEAA@XZ @ 0x180190C70 (--1-$lambda_call@V_lambda_1_@-2--DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperBinary@@33@Z @ 0x180004664 (--$Write@U-$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgP.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 */

void `Microsoft::Diagnostics::Utils::Registry::DeleteTree'::`3'::_lambda_1_::operator()()
{
  __int64 v0; // r8
  __int64 v1; // r9
  unsigned __int8 *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // [rsp+40h] [rbp-18h] BYREF
  __int16 v5; // [rsp+48h] [rbp-10h]
  int v6; // [rsp+68h] [rbp+10h] BYREF
  int v7; // [rsp+70h] [rbp+18h] BYREF
  unsigned int v8; // [rsp+78h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1804643B0 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804643B0, 0x20000LL) )
    {
      v2 = *(unsigned __int8 **)(v1 + 16);
      v6 = **(_DWORD **)(v1 + 24);
      v7 = *v2;
      v3 = *(_QWORD *)(v1 + 8);
      v4 = *(_QWORD *)v3;
      v5 = 2 * *(_WORD *)(v3 + 8);
      v8 = **(_DWORD **)v1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v8,
        (__int64)&unk_1803F7F77,
        v0,
        v1,
        (__int64)&v8,
        &v4,
        (__int64)&v7,
        (__int64)&v6);
    }
  }
}

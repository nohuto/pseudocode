/*
 * XREFs of ??R_lambda_1_@?1??GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z@QEBA@XZ @ 0x18007A468
 * Callers:
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x18007A2C4 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??1?$lambda_call@V_lambda_1_@?1??GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z@@details@wil@@QEAA@XZ @ 0x18007AF78 (--1-$lambda_call@V_lambda_1_@-1--GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU_tlgWrapperBinary@@4AEBU?$_tlgWrapperByVal@$07@@3@Z @ 0x1800037DC (--$Write@U-$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U-$_tlgWrapperByVal@$07@@U1@@-$_tlgW.c)
 */

__int64 __fastcall `Microsoft::Diagnostics::Utils::Registry::GetQword'::`2'::_lambda_1_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax
  __int64 *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // [rsp+50h] [rbp-30h] BYREF
  __int64 v10; // [rsp+58h] [rbp-28h] BYREF
  __int16 v11; // [rsp+60h] [rbp-20h]
  __int64 v12; // [rsp+68h] [rbp-18h] BYREF
  __int16 v13; // [rsp+70h] [rbp-10h]
  int v14; // [rsp+98h] [rbp+18h] BYREF
  int v15; // [rsp+A0h] [rbp+20h] BYREF
  unsigned int v16; // [rsp+A8h] [rbp+28h] BYREF

  if ( (unsigned int)dword_1804793B8 > 5 && (qword_1804793C8 & 0x20000) != 0 )
  {
    result = qword_1804793D0 & 0x20000;
    if ( (qword_1804793D0 & 0x20000) == qword_1804793D0 )
    {
      v6 = *(__int64 **)(a1 + 24);
      v14 = **(_DWORD **)(a1 + 32);
      v9 = *v6;
      v7 = *(_QWORD *)(a1 + 16);
      v10 = *(_QWORD *)v7;
      LOWORD(v6) = *(_WORD *)(v7 + 8);
      v8 = *(_QWORD *)(a1 + 8);
      v11 = 2 * (_WORD)v6;
      v12 = *(_QWORD *)v8;
      LOWORD(v6) = *(_WORD *)(v8 + 8);
      v15 = 4;
      v13 = 2 * (_WORD)v6;
      v16 = **(_DWORD **)a1;
      return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
               v16,
               (__int64)&unk_18040625C,
               a1,
               a4,
               (__int64)&v16,
               (__int64)&v15,
               &v12,
               &v10,
               (__int64)&v9,
               (__int64)&v14);
    }
  }
  return result;
}

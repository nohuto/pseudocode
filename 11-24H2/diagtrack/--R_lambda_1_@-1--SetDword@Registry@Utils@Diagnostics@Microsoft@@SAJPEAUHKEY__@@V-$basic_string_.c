/*
 * XREFs of ??R_lambda_1_@?1??SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z@QEBA@XZ @ 0x180022A84
 * Callers:
 *     ??1?$lambda_call@V_lambda_1_@?1??SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z@@details@wil@@QEAA@XZ @ 0x180021B10 (--1-$lambda_call@V_lambda_1_@-1--SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180021B30 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_180021B30.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU_tlgWrapperBinary@@433@Z @ 0x180002E6C (--$Write@U-$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEB.c)
 */

__int64 __fastcall `Microsoft::Diagnostics::Utils::Registry::SetDword'::`2'::_lambda_1_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax
  int *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // [rsp+50h] [rbp-30h] BYREF
  __int64 v10; // [rsp+58h] [rbp-28h] BYREF
  __int16 v11; // [rsp+60h] [rbp-20h]
  __int64 v12; // [rsp+68h] [rbp-18h] BYREF
  __int16 v13; // [rsp+70h] [rbp-10h]
  int v14; // [rsp+98h] [rbp+18h] BYREF
  int v15; // [rsp+A0h] [rbp+20h] BYREF
  unsigned int v16; // [rsp+A8h] [rbp+28h] BYREF

  if ( (unsigned int)dword_180466348 > 5 && (qword_180466358 & 0x20000) != 0 )
  {
    result = qword_180466360 & 0x20000;
    if ( (qword_180466360 & 0x20000) == qword_180466360 )
    {
      v6 = *(int **)(a1 + 24);
      v14 = **(_DWORD **)(a1 + 32);
      v15 = *v6;
      v7 = *(_QWORD *)(a1 + 16);
      v10 = *(_QWORD *)v7;
      LOWORD(v6) = *(_WORD *)(v7 + 8);
      v8 = *(_QWORD *)(a1 + 8);
      v11 = 2 * (_WORD)v6;
      v12 = *(_QWORD *)v8;
      LOWORD(v6) = *(_WORD *)(v8 + 8);
      v9 = 4;
      v13 = 2 * (_WORD)v6;
      v16 = **(_DWORD **)a1;
      return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
               v16,
               (__int64)&unk_1803F7277,
               a1,
               a4,
               (__int64)&v9,
               (__int64)&v16,
               &v12,
               &v10,
               (__int64)&v15,
               (__int64)&v14);
    }
  }
  return result;
}

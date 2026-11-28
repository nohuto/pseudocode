/*
 * XREFs of ??R_lambda_1_@?1??SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z@QEBA@XZ @ 0x18010921C
 * Callers:
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x180108E54 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??1?$lambda_call@V_lambda_1_@?1??SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z@@details@wil@@QEAA@XZ @ 0x180109308 (--1-$lambda_call@V_lambda_1_@-1--SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU_tlgWrapperBinary@@443@Z @ 0x18000346C (--$Write@U-$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U2@U1@@-$_tlgWriteTemplate@$$A6AJPEB.c)
 */

__int64 __fastcall `Microsoft::Diagnostics::Utils::Registry::SetString'::`2'::_lambda_1_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax
  __int64 v6; // rcx
  __int16 v7; // ax
  __int64 v8; // rcx
  __int16 v9; // ax
  __int64 v10; // rcx
  __int16 v11; // ax
  __int64 v12; // [rsp+50h] [rbp-30h] BYREF
  __int16 v13; // [rsp+58h] [rbp-28h]
  __int64 v14; // [rsp+60h] [rbp-20h] BYREF
  __int16 v15; // [rsp+68h] [rbp-18h]
  __int64 v16; // [rsp+70h] [rbp-10h] BYREF
  __int16 v17; // [rsp+78h] [rbp-8h]
  int v18; // [rsp+98h] [rbp+18h] BYREF
  int v19; // [rsp+A0h] [rbp+20h] BYREF
  unsigned int v20; // [rsp+A8h] [rbp+28h] BYREF

  if ( (unsigned int)dword_1804793B8 > 5 && (qword_1804793C8 & 0x20000) != 0 )
  {
    result = qword_1804793D0 & 0x20000;
    if ( (qword_1804793D0 & 0x20000) == qword_1804793D0 )
    {
      v18 = **(_DWORD **)(a1 + 32);
      v6 = *(_QWORD *)(a1 + 24);
      v12 = *(_QWORD *)v6;
      v7 = *(_WORD *)(v6 + 8);
      v8 = *(_QWORD *)(a1 + 16);
      v13 = 2 * v7;
      v14 = *(_QWORD *)v8;
      v9 = *(_WORD *)(v8 + 8);
      v10 = *(_QWORD *)(a1 + 8);
      v15 = 2 * v9;
      v16 = *(_QWORD *)v10;
      v11 = *(_WORD *)(v10 + 8);
      v19 = 1;
      v17 = 2 * v11;
      v20 = **(_DWORD **)a1;
      return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<4>>(
               v20,
               (__int64)&unk_180406EDB,
               a1,
               a4,
               (__int64)&v20,
               (__int64)&v19,
               &v16,
               &v14,
               &v12,
               (__int64)&v18);
    }
  }
  return result;
}

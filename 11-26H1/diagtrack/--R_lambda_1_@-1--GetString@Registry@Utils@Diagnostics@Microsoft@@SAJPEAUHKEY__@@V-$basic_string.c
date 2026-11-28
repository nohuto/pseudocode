/*
 * XREFs of ??R_lambda_1_@?1??GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@8@@Z@QEBA@XZ @ 0x18007A1D0
 * Callers:
 *     ??1?$lambda_call@V_lambda_1_@?1??GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@9@@Z@@details@wil@@QEAA@XZ @ 0x18007927C (--1-$lambda_call@V_lambda_1_@-1--GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180079C34 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU_tlgWrapperBinary@@443@Z @ 0x18000346C (--$Write@U-$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U2@U1@@-$_tlgWriteTemplate@$$A6AJPEB.c)
 */

void __fastcall `Microsoft::Diagnostics::Utils::Registry::GetString'::`2'::_lambda_1_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int16 v8; // ax
  __int64 v9; // rcx
  unsigned int *v10; // rax
  _QWORD *v11; // [rsp+50h] [rbp-30h] BYREF
  __int16 v12; // [rsp+58h] [rbp-28h]
  __int64 v13; // [rsp+60h] [rbp-20h] BYREF
  __int16 v14; // [rsp+68h] [rbp-18h]
  __int64 v15; // [rsp+70h] [rbp-10h] BYREF
  __int16 v16; // [rsp+78h] [rbp-8h]
  int v17; // [rsp+98h] [rbp+18h] BYREF
  int v18; // [rsp+A0h] [rbp+20h] BYREF
  unsigned int v19; // [rsp+A8h] [rbp+28h] BYREF

  if ( (unsigned int)dword_1804793B8 > 5
    && (qword_1804793C8 & 0x20000) != 0
    && (qword_1804793D0 & 0x20000) == qword_1804793D0 )
  {
    v5 = *(_QWORD **)(a1 + 32);
    v17 = **(_DWORD **)(a1 + 40);
    v6 = v5[2];
    if ( v5[3] > 7uLL )
      v5 = (_QWORD *)*v5;
    v11 = v5;
    v12 = 2 * v6;
    v7 = *(_QWORD *)(a1 + 24);
    v13 = *(_QWORD *)v7;
    v8 = *(_WORD *)(v7 + 8);
    v9 = *(_QWORD *)(a1 + 16);
    v14 = 2 * v8;
    v15 = *(_QWORD *)v9;
    v16 = 2 * *(_WORD *)(v9 + 8);
    v10 = *(unsigned int **)a1;
    v18 = **(_DWORD **)(a1 + 8);
    v19 = *v10;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<4>>(
      v19,
      (__int64)&unk_1804054F7,
      a1,
      a4,
      (__int64)&v19,
      (__int64)&v18,
      &v15,
      &v13,
      (__int64 *)&v11,
      (__int64)&v17);
  }
}

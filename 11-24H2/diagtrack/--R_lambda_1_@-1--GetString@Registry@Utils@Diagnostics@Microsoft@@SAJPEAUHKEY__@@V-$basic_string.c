/*
 * XREFs of ??R_lambda_1_@?1??GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@8@@Z@QEBA@XZ @ 0x18012CDD0
 * Callers:
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180024028 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??1?$lambda_call@V_lambda_1_@?1??GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@9@@Z@@details@wil@@QEAA@XZ @ 0x18012CDB0 (--1-$lambda_call@V_lambda_1_@-1--GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU_tlgWrapperBinary@@443@Z @ 0x180002F54 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U2@U1@@-$_tlgWriteTemplate@$$A6AJPEB.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 */

void __fastcall `Microsoft::Diagnostics::Utils::Registry::GetString'::`2'::_lambda_1_::operator()(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rax
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int *v7; // rax
  __int64 v8; // r9
  __int64 v9; // [rsp+50h] [rbp-30h] BYREF
  __int16 v10; // [rsp+58h] [rbp-28h]
  __int64 v11; // [rsp+60h] [rbp-20h] BYREF
  __int16 v12; // [rsp+68h] [rbp-18h]
  __int64 v13; // [rsp+70h] [rbp-10h] BYREF
  __int16 v14; // [rsp+78h] [rbp-8h]
  int v15; // [rsp+98h] [rbp+18h] BYREF
  int v16; // [rsp+A0h] [rbp+20h] BYREF
  unsigned int v17; // [rsp+A8h] [rbp+28h] BYREF

  if ( (unsigned int)dword_180466348 > 5
    && (qword_180466358 & 0x20000) != 0
    && (qword_180466360 & 0x20000) == qword_180466360 )
  {
    v1 = *(_QWORD *)(a1 + 32);
    v15 = **(_DWORD **)(a1 + 40);
    v2 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v1);
    v4 = *(_QWORD *)(v3 + 24);
    v9 = v2;
    v10 = 2 * *(_WORD *)(v5 + 16);
    v11 = *(_QWORD *)v4;
    LOWORD(v2) = *(_WORD *)(v4 + 8);
    v6 = *(_QWORD *)(v3 + 16);
    v12 = 2 * v2;
    v13 = *(_QWORD *)v6;
    v14 = 2 * *(_WORD *)(v6 + 8);
    v7 = *(unsigned int **)v3;
    v16 = **(_DWORD **)(v3 + 8);
    v17 = *v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<4>>(
      v17,
      (__int64)&unk_1803F702F,
      v3,
      v8,
      (__int64)&v17,
      (__int64)&v16,
      &v13,
      &v11,
      &v9,
      (__int64)&v15);
  }
}

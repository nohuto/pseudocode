/*
 * XREFs of ?ConvertStringToStateOrdinal@StateDef@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAE@Z @ 0x1800E4A04
 * Callers:
 *     ?ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800DD210 (-ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 *     ?ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800E3F20 (-ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ToUIntTStrict@E@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAEE_N@Z @ 0x18015BEA4 (--$ToUIntTStrict@E@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StateDef::ConvertStringToStateOrdinal(__m128i *a1, _BYTE *a2)
{
  __m128i v2; // xmm1
  __int64 v3; // r8
  unsigned __int64 v4; // xmm0_8
  __int64 v8; // r8
  unsigned __int64 v9; // xmm0_8
  __int64 v10; // r8
  unsigned __int64 v11; // xmm0_8
  __int64 v12; // r8
  unsigned __int64 v13; // xmm0_8
  int v14; // eax
  unsigned int v15; // ebx
  int v16[4]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *a1;
  v3 = 6LL;
  *a2 = -1;
  v4 = _mm_srli_si128(v2, 8).m128i_u64[0];
  if ( v4 <= 6 )
    v3 = v4;
  if ( !(unsigned int)_o__wcsnicmp(v2.m128i_i64[0], Microsoft::Diagnostics::StateDef::k_reservedStateNameStart, v3)
    && (_DWORD)v4 == _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::StateDef::k_reservedStateNameStart, 8).m128i_u32[0] )
  {
    *a2 = -6;
    return 0LL;
  }
  v8 = 9LL;
  v9 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v9 <= 9 )
    v8 = v9;
  if ( !(unsigned int)_o__wcsnicmp(a1->m128i_i64[0], Microsoft::Diagnostics::StateDef::k_reservedStateNameComplete, v8)
    && (_DWORD)v9 == _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::StateDef::k_reservedStateNameComplete, 8).m128i_u32[0] )
  {
    *a2 = -3;
    return 0LL;
  }
  v10 = 7LL;
  v11 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v11 <= 7 )
    v10 = v11;
  if ( !(unsigned int)_o__wcsnicmp(a1->m128i_i64[0], Microsoft::Diagnostics::StateDef::k_reservedStateNameCancel, v10)
    && (_DWORD)v11 == _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::StateDef::k_reservedStateNameCancel, 8).m128i_u32[0] )
  {
    *a2 = -5;
    return 0LL;
  }
  v12 = 5LL;
  v13 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v13 <= 5 )
    v12 = v13;
  if ( !(unsigned int)_o__wcsnicmp(a1->m128i_i64[0], Microsoft::Diagnostics::StateDef::k_reservedStateNameFail, v12)
    && (_DWORD)v13 == _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::StateDef::k_reservedStateNameFail, 8).m128i_u32[0] )
  {
    *a2 = -4;
    return 0LL;
  }
  *(__m128i *)v16 = *a1;
  v14 = Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned char>(v16, a2);
  v15 = v14;
  if ( v14 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x68,
    (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\State.h",
    (const char *)(unsigned int)v14);
  return v15;
}

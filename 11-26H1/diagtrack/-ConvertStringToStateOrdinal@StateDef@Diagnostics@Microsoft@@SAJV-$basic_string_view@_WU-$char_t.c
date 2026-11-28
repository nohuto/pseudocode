/*
 * XREFs of ?ConvertStringToStateOrdinal@StateDef@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAE@Z @ 0x1800E31D0
 * Callers:
 *     ?ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800E2700 (-ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800E6ED0 (-ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ToUIntTStrict@E@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAEE_N@Z @ 0x18019322C (--$ToUIntTStrict@E@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StateDef::ConvertStringToStateOrdinal(__m128i *a1, _BYTE *a2)
{
  __m128i v2; // xmm2
  __int64 v3; // r8
  __m128i v4; // xmm0
  unsigned __int64 v5; // xmm0_8
  __int64 v9; // r8
  unsigned __int64 v10; // xmm0_8
  __int64 v11; // r8
  unsigned __int64 v12; // xmm0_8
  __int64 v13; // r8
  unsigned __int64 v14; // xmm0_8
  int v15; // eax
  unsigned int v16; // ebx
  int v17[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *a1;
  v3 = 6LL;
  v4 = *a1;
  *a2 = -1;
  v5 = _mm_srli_si128(v4, 8).m128i_u64[0];
  if ( v5 <= 6 )
    v3 = v5;
  if ( !(unsigned int)_o__wcsnicmp(v2.m128i_i64[0], Microsoft::Diagnostics::StateDef::k_reservedStateNameStart, v3)
    && (_DWORD)v5 == 6 )
  {
    *a2 = -6;
    return 0LL;
  }
  v9 = 9LL;
  v10 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v10 <= 9 )
    v9 = v10;
  if ( !(unsigned int)_o__wcsnicmp(a1->m128i_i64[0], Microsoft::Diagnostics::StateDef::k_reservedStateNameComplete, v9)
    && (_DWORD)v10 == 9 )
  {
    *a2 = -3;
    return 0LL;
  }
  v11 = 7LL;
  v12 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v12 <= 7 )
    v11 = v12;
  if ( !(unsigned int)_o__wcsnicmp(a1->m128i_i64[0], Microsoft::Diagnostics::StateDef::k_reservedStateNameCancel, v11)
    && (_DWORD)v12 == 7 )
  {
    *a2 = -5;
    return 0LL;
  }
  v13 = 5LL;
  v14 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v14 <= 5 )
    v13 = v14;
  if ( !(unsigned int)_o__wcsnicmp(a1->m128i_i64[0], Microsoft::Diagnostics::StateDef::k_reservedStateNameFail, v13)
    && (_DWORD)v14 == 5 )
  {
    *a2 = -4;
    return 0LL;
  }
  *(__m128i *)v17 = *a1;
  v15 = Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned char>(v17, a2);
  v16 = v15;
  if ( v15 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x63,
    (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\State.h",
    (const char *)(unsigned int)v15);
  return v16;
}

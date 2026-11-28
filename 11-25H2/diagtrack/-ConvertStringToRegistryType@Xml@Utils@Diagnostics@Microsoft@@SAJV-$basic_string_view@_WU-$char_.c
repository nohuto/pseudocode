/*
 * XREFs of ?ConvertStringToRegistryType@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180146DB4
 * Callers:
 *     ?ParseFromXml@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18029B760 (-ParseFromXml@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPars.c)
 *     ?Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18032ACC0 (-Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertStringToRegistryType(__m128i *a1, _DWORD *a2)
{
  __m128i v2; // xmm1
  unsigned __int64 v3; // xmm0_8
  __int64 v6; // r8
  unsigned __int64 v7; // xmm0_8
  __int64 v8; // r8
  unsigned __int64 v9; // xmm0_8
  __int64 v10; // r8
  unsigned __int64 v11; // xmm0_8
  __int64 v12; // r8
  unsigned __int64 v13; // xmm0_8
  __int64 v14; // r8
  unsigned __int64 v15; // xmm0_8
  __int64 v16; // r8
  unsigned __int64 v17; // xmm0_8
  __int64 v18; // r8
  unsigned __int64 v19; // xmm0_8
  __int64 v20; // r8
  unsigned __int64 v21; // xmm0_8
  __int64 v22; // r8
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *a1;
  *a2 = 0;
  v3 = _mm_srli_si128(v2, 8).m128i_u64[0];
  v6 = v3;
  if ( v3 >= 0xA )
    v6 = 10LL;
  if ( !(unsigned int)_o__wcsnicmp(L"REG_BINARY", v2.m128i_i64[0], v6)
    && _mm_srli_si128(*(__m128i *)&off_180380F90, 8).m128i_u32[0] == (_DWORD)v3 )
  {
    *a2 = 3;
    return 0LL;
  }
  v7 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v8 = v7;
  if ( v7 >= 9 )
    v8 = 9LL;
  if ( !(unsigned int)_o__wcsnicmp(L"REG_DWORD", a1->m128i_i64[0], v8)
    && _mm_srli_si128(*(__m128i *)&off_180385360, 8).m128i_u32[0] == (_DWORD)v7 )
  {
    *a2 = 4;
    return 0LL;
  }
  v9 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v10 = v9;
  if ( v9 >= 0x14 )
    v10 = 20LL;
  if ( !(unsigned int)_o__wcsnicmp(L"REG_DWORD_BIG_ENDIAN", a1->m128i_i64[0], v10)
    && _mm_srli_si128(*(__m128i *)&off_180385370, 8).m128i_u32[0] == (_DWORD)v9 )
  {
    *a2 = 5;
    return 0LL;
  }
  v11 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v12 = v11;
  if ( v11 >= 0xD )
    v12 = 13LL;
  if ( !(unsigned int)_o__wcsnicmp(L"REG_EXPAND_SZ", a1->m128i_i64[0], v12)
    && _mm_srli_si128(*(__m128i *)&off_180385380, 8).m128i_u32[0] == (_DWORD)v11 )
  {
    *a2 = 2;
    return 0LL;
  }
  v13 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v14 = v13;
  if ( v13 >= 8 )
    v14 = 8LL;
  if ( !(unsigned int)_o__wcsnicmp(L"REG_LINK", a1->m128i_i64[0], v14)
    && _mm_srli_si128(*(__m128i *)&off_180385390, 8).m128i_u32[0] == (_DWORD)v13 )
  {
    *a2 = 6;
    return 0LL;
  }
  v15 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v16 = v15;
  if ( v15 >= 0xC )
    v16 = 12LL;
  if ( !(unsigned int)_o__wcsnicmp(L"REG_MULTI_SZ", a1->m128i_i64[0], v16)
    && _mm_srli_si128(*(__m128i *)&off_1803853A0, 8).m128i_u32[0] == (_DWORD)v15 )
  {
    *a2 = 7;
    return 0LL;
  }
  v17 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v18 = v17;
  if ( v17 >= 8 )
    v18 = 8LL;
  if ( !(unsigned int)_o__wcsnicmp(L"REG_NONE", a1->m128i_i64[0], v18)
    && _mm_srli_si128(*(__m128i *)&off_1803853B0, 8).m128i_u32[0] == (_DWORD)v17 )
  {
    *a2 = 0;
    return 0LL;
  }
  v19 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v20 = v19;
  if ( v19 >= 9 )
    v20 = 9LL;
  if ( !(unsigned int)_o__wcsnicmp(L"REG_QWORD", a1->m128i_i64[0], v20)
    && _mm_srli_si128(*(__m128i *)&off_1803853C0, 8).m128i_u32[0] == (_DWORD)v19 )
  {
    *a2 = 11;
    return 0LL;
  }
  v21 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v22 = v21;
  if ( v21 >= 6 )
    v22 = 6LL;
  if ( !(unsigned int)_o__wcsnicmp(L"REG_SZ", a1->m128i_i64[0], v22)
    && _mm_srli_si128(*(__m128i *)&off_180380F60, 8).m128i_u32[0] == (_DWORD)v21 )
  {
    *a2 = 1;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x13B,
    (int)"onecore\\base\\telemetry\\utc\\include\\XmlUtils.h",
    (const char *)0x87C52433LL);
  return 2277844019LL;
}

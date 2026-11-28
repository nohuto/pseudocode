/*
 * XREFs of ?InitializeJsonState@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x18011C598
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180049518 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x18007CA54 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::InitializeJsonState(
        __int64 a1,
        __m128i *a2,
        __int64 a3)
{
  DWORD **v3; // rdi
  __int64 v6; // r8
  __m128i v7; // xmm0
  __int64 v8; // r8
  __int128 v9; // xmm2
  __int64 result; // rax
  __int128 v11; // xmm0
  int v12[4]; // [rsp+48h] [rbp-49h] BYREF
  __int64 v13[2]; // [rsp+58h] [rbp-39h] BYREF
  __int64 v14[2]; // [rsp+68h] [rbp-29h] BYREF
  _OWORD v15[4]; // [rsp+78h] [rbp-19h] BYREF
  __int64 v16; // [rsp+B8h] [rbp+27h]
  __int64 Src; // [rsp+108h] [rbp+77h] BYREF

  Src = a3;
  v3 = (DWORD **)(a1 + 16);
  v14[1] = 1LL;
  v13[0] = a1 + 16;
  LODWORD(v13[1]) = 0;
  v14[0] = (__int64)L"a";
  JsonBuilder::AddValue((signed __int64 *)(a1 + 16), v12, 0, (__int64)v13, (char **)v14, 0xFFu, 0, 0LL);
  v14[0] = (__int64)Microsoft::Diagnostics::LifetimeManager::k_csVer4_0String;
  v14[1] = 3LL;
  v13[0] = (__int64)L"ver";
  v13[1] = 3LL;
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    v15,
    v3,
    v6,
    (__int64)v12,
    (char **)v13,
    (__int64)v14);
  v7 = *a2;
  v13[0] = (__int64)L"name";
  v14[0] = v7.m128i_i64[0];
  v14[1] = _mm_srli_si128(v7, 8).m128i_u64[0];
  v13[1] = 4LL;
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    v15,
    v3,
    v8,
    (__int64)v12,
    (char **)v13,
    (__int64)v14);
  v14[1] = 4LL;
  v14[0] = (__int64)L"time";
  JsonBuilder::AddValue((signed __int64 *)v3, v15, 0, (__int64)v12, (char **)v14, 0xFAu, 8u, (char *)&Src);
  v14[0] = (__int64)L"ext";
  v14[1] = 3LL;
  JsonBuilder::AddValue((signed __int64 *)v3, v13, 0, (__int64)v12, (char **)v14, 0xFFu, 0, 0LL);
  v14[0] = (__int64)L"utc";
  v14[1] = 3LL;
  JsonBuilder::AddValue((signed __int64 *)v3, v15, 0, (__int64)v13, (char **)v14, 0xFFu, 0, 0LL);
  v14[0] = (__int64)L"metadata";
  v14[1] = 8LL;
  JsonBuilder::AddValue((signed __int64 *)v3, v12, 0, (__int64)v13, (char **)v14, 0xFFu, 0, 0LL);
  v14[0] = (__int64)L"privacy";
  v14[1] = 7LL;
  *(_OWORD *)(a1 + 1096) = *(_OWORD *)v12;
  JsonBuilder::AddValue((signed __int64 *)v3, v12, 0, (__int64)v13, (char **)v14, 0xFFu, 0, 0LL);
  v14[0] = (__int64)v3;
  LODWORD(v14[1]) = 0;
  *(_OWORD *)(a1 + 1112) = *(_OWORD *)v12;
  v13[0] = (__int64)L"data";
  v13[1] = 4LL;
  JsonBuilder::AddValue((signed __int64 *)v3, v12, 0, (__int64)v14, (char **)v13, 0xFFu, 0, 0LL);
  v9 = *(_OWORD *)(a1 + 1096);
  v14[0] = (__int64)v3;
  result = 0LL;
  *(_OWORD *)(a1 + 1128) = *(_OWORD *)v12;
  LODWORD(v14[1]) = 0;
  v11 = *(_OWORD *)v14;
  LOWORD(v16) = 256;
  *(_OWORD *)(a1 + 1144) = v9;
  *(_DWORD *)((char *)&v16 + 2) = 0;
  *(_OWORD *)(a1 + 1160) = v11;
  HIWORD(v16) = 0;
  *(_QWORD *)(a1 + 1176) = v16;
  return result;
}

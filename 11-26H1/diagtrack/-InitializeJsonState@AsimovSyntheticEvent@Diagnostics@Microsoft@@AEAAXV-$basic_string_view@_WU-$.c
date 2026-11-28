/*
 * XREFs of ?InitializeJsonState@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1800443F4
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180043E44 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180045108 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::InitializeJsonState(
        __int64 a1,
        __m128i *a2,
        __int64 a3)
{
  __int64 v3; // rdi
  int v6; // r8d
  __m128i v7; // xmm0
  int v8; // r8d
  __int128 v9; // xmm1
  int v10; // eax
  __int64 result; // rax
  size_t Size; // [rsp+38h] [rbp-59h]
  size_t Sizea; // [rsp+38h] [rbp-59h]
  size_t Sizeb; // [rsp+38h] [rbp-59h]
  size_t Sizec; // [rsp+38h] [rbp-59h]
  size_t Sized; // [rsp+38h] [rbp-59h]
  size_t Sizee; // [rsp+38h] [rbp-59h]
  size_t Sizef; // [rsp+38h] [rbp-59h]
  int v19[4]; // [rsp+48h] [rbp-49h] BYREF
  __int64 v20[2]; // [rsp+58h] [rbp-39h] BYREF
  __int64 v21[2]; // [rsp+68h] [rbp-29h] BYREF
  int v22[12]; // [rsp+78h] [rbp-19h] BYREF
  __int128 v23; // [rsp+A8h] [rbp+17h]
  __int64 v24; // [rsp+B8h] [rbp+27h]
  __int64 Src; // [rsp+108h] [rbp+77h] BYREF

  Src = a3;
  v3 = a1 + 16;
  v21[1] = 1LL;
  v20[0] = a1 + 16;
  LODWORD(v20[1]) = 0;
  v21[0] = (__int64)L"a";
  LODWORD(Size) = 0;
  JsonBuilder::AddValue(a1 + 16, (int)v19, 0, (int)v20, (__int64)v21, 255, Size, 0LL);
  v21[0] = (__int64)Microsoft::Diagnostics::LifetimeManager::k_csVer4_0String;
  v21[1] = 3LL;
  v20[1] = 3LL;
  v20[0] = (__int64)L"ver";
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    (unsigned int)v22,
    v3,
    v6,
    (unsigned int)v19,
    (__int64)v20,
    (__int64)v21);
  v7 = *a2;
  v20[0] = (__int64)L"name";
  v21[0] = v7.m128i_i64[0];
  v21[1] = _mm_srli_si128(v7, 8).m128i_u64[0];
  v20[1] = 4LL;
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    (unsigned int)v22,
    v3,
    v8,
    (unsigned int)v19,
    (__int64)v20,
    (__int64)v21);
  v21[1] = 4LL;
  v21[0] = (__int64)L"time";
  LODWORD(Sizea) = 8;
  JsonBuilder::AddValue(v3, (int)v22, 0, (int)v19, (__int64)v21, 250, Sizea, &Src);
  LODWORD(Sizeb) = 0;
  v21[0] = (__int64)L"ext";
  v21[1] = 3LL;
  JsonBuilder::AddValue(v3, (int)v20, 0, (int)v19, (__int64)v21, 255, Sizeb, 0LL);
  v21[0] = (__int64)L"utc";
  LODWORD(Sizec) = 0;
  v21[1] = 3LL;
  JsonBuilder::AddValue(v3, (int)v22, 0, (int)v20, (__int64)v21, 255, Sizec, 0LL);
  v21[0] = (__int64)L"metadata";
  LODWORD(Sized) = 0;
  v21[1] = 8LL;
  JsonBuilder::AddValue(v3, (int)v19, 0, (int)v20, (__int64)v21, 255, Sized, 0LL);
  v21[0] = (__int64)L"privacy";
  LODWORD(Sizee) = 0;
  v21[1] = 7LL;
  *(_OWORD *)(a1 + 1096) = *(_OWORD *)v19;
  JsonBuilder::AddValue(v3, (int)v19, 0, (int)v20, (__int64)v21, 255, Sizee, 0LL);
  v21[0] = v3;
  LODWORD(v21[1]) = 0;
  *(_OWORD *)(a1 + 1112) = *(_OWORD *)v19;
  v20[0] = (__int64)L"data";
  LODWORD(Sizef) = 0;
  v20[1] = 4LL;
  JsonBuilder::AddValue(v3, (int)v19, 0, (int)v21, (__int64)v20, 255, Sizef, 0LL);
  v9 = *(_OWORD *)(a1 + 1096);
  v10 = v22[3];
  *(_QWORD *)&v23 = v3;
  *(_OWORD *)(a1 + 1128) = *(_OWORD *)v19;
  HIDWORD(v23) = v10;
  result = 0LL;
  *(_OWORD *)(a1 + 1144) = v9;
  DWORD2(v23) = 0;
  LOWORD(v24) = 256;
  *(_DWORD *)((char *)&v24 + 2) = 0;
  *(_OWORD *)(a1 + 1160) = v23;
  HIWORD(v24) = 0;
  *(_QWORD *)(a1 + 1176) = v24;
  return result;
}

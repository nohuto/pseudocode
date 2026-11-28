/*
 * XREFs of ?Fire@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x180161348
 * Callers:
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x180160E58 (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003B954 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180044298 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800443B4 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180064C54 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ??1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14DC (--1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B15B8 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801921D4 (-WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::LatencyData::Fire(Microsoft::Diagnostics::LatencyData *this)
{
  __m128i v2; // xmm6
  __m128d v3; // xmm7
  double v4; // xmm0_8
  double v5; // xmm2_8
  double v6; // xmm1_8
  __int64 v7; // xmm6_8
  double v8; // xmm1_8
  __int64 v9; // rbx
  __int64 v10; // rbx
  unsigned __int8 *v11; // r8
  unsigned __int8 i; // al
  int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  size_t Sizea; // [rsp+38h] [rbp-D0h]
  size_t Size; // [rsp+38h] [rbp-D0h]
  char v19; // [rsp+48h] [rbp-C0h] BYREF
  char v20; // [rsp+49h] [rbp-BFh] BYREF
  __m128i v21; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 Src; // [rsp+68h] [rbp-A0h] BYREF
  _Mtx_t v23; // [rsp+70h] [rbp-98h] BYREF
  char v24; // [rsp+78h] [rbp-90h]
  int v25[4]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v26; // [rsp+98h] [rbp-70h] BYREF
  _OWORD v27[2]; // [rsp+A8h] [rbp-60h] BYREF
  int v28[4]; // [rsp+C8h] [rbp-40h] BYREF
  signed __int64 v29[114]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v30[120]; // [rsp+468h] [rbp+360h] BYREF
  _BYTE v31[80]; // [rsp+4E0h] [rbp+3D8h] BYREF
  int v32[4]; // [rsp+530h] [rbp+428h] BYREF
  int v33; // [rsp+548h] [rbp+440h]

  if ( *(_QWORD *)&Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL() - *((_QWORD *)this + 12) > *((_QWORD *)this + 11) )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v23, (__int64)this + 8);
    v2 = *(__m128i *)((char *)this + 104);
    v27[0] = v2;
    v3 = *(__m128d *)((char *)this + 120);
    v27[1] = v3;
    if ( v24 )
      _Mtx_unlock(v23);
    v4 = 0.0;
    if ( v2.m128i_i64[0] )
    {
      if ( v2.m128i_i64[0] < 0 )
        v6 = (double)(int)(v2.m128i_i8[0] & 1 | ((unsigned __int64)v2.m128i_i64[0] >> 1))
           + (double)(int)(v2.m128i_i8[0] & 1 | ((unsigned __int64)v2.m128i_i64[0] >> 1));
      else
        v6 = (double)v2.m128i_i32[0];
      v5 = v3.m128d_f64[0] / v6;
    }
    else
    {
      v5 = 0.0;
    }
    Src = *(_QWORD *)&v5;
    v7 = _mm_srli_si128(v2, 8).m128i_u64[0];
    if ( v7 )
    {
      if ( v7 < 0 )
        v8 = (double)(int)(v7 & 1 | ((unsigned __int64)v7 >> 1)) + (double)(int)(v7 & 1 | ((unsigned __int64)v7 >> 1));
      else
        v8 = (double)(int)v7;
      v4 = _mm_unpackhi_pd(v3, v3).m128d_f64[0] / v8;
    }
    v23 = *(_Mtx_t *)&v4;
    v21.m128i_i64[0] = (__int64)L"LatencyData_0";
    v21.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"LatencyData_0");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v28,
      (__int64)&v21,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v9 = std::_WChar_traits<wchar_t>::length((__int64)L"TriggerLatency");
    v21.m128i_i64[0] = (__int64)L"TriggerLatency";
    v21.m128i_i64[1] = v9;
    *(_OWORD *)v25 = *(_OWORD *)v32;
    LODWORD(Sizea) = 8;
    JsonBuilder::AddValue(v29, &v26, 0, (__int64)v25, (char **)&v21, 0xF8u, Sizea, (char *)&Src);
    Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(6u, 0, 0);
    if ( Src && v33 )
    {
      v21.m128i_i64[0] = (__int64)L"TriggerLatency";
      v21.m128i_i64[1] = v9;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v28,
        &v26,
        (__int64)v32,
        &v21,
        (char *)&Src);
    }
    v10 = std::_WChar_traits<wchar_t>::length((__int64)L"HttpRequestLatency");
    v21.m128i_i64[0] = (__int64)L"HttpRequestLatency";
    v21.m128i_i64[1] = v10;
    *(_OWORD *)v25 = *(_OWORD *)v32;
    LODWORD(Size) = 8;
    JsonBuilder::AddValue(v29, &v26, 0, (__int64)v25, (char **)&v21, 0xF8u, Size, (char *)&v23);
    v23 = (_Mtx_t)Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(6u, 0, 0);
    if ( v23 && v33 )
    {
      v21.m128i_i64[0] = (__int64)L"HttpRequestLatency";
      v21.m128i_i64[1] = v10;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v28,
        &v26,
        (__int64)v32,
        &v21,
        (char *)&v23);
    }
    v21.m128i_i64[0] = (__int64)L"TriggerCount";
    v21.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"TriggerCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (__int64)v28,
      (__m128i *)v32,
      &v21,
      (__int64)v27);
    v21.m128i_i64[0] = (__int64)L"HttpRequestCount";
    v21.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"HttpRequestCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (__int64)v28,
      (__m128i *)v32,
      &v21,
      (__int64)v27 + 8);
    v19 = 0;
    LODWORD(Src) = 0;
    v11 = (unsigned __int8 *)&v19;
    for ( i = 0; ; i = *v11 )
    {
      if ( i >= 2uLL )
      {
        std::_Xout_of_range("invalid bitset position");
        __debugbreak();
        JUMPOUT(0x18016174ALL);
      }
      *((_DWORD *)&Src + ((unsigned __int64)i >> 5)) |= 1 << (i & 0x1F);
      if ( ++v11 == (unsigned __int8 *)&v20 )
        break;
    }
    v13 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v28,
            Src);
    std::wstring::_Tidy_deallocate((__int64)v31);
    Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef((Microsoft::Diagnostics::SyntheticTriggerDef *)v30);
    Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v28, v14, v15, v16);
    if ( v13 >= 0 )
    {
      *((_FILETIME *)this + 12) = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v25, (__int64)this + 8);
      *(_OWORD *)((char *)this + 104) = 0LL;
      *(_OWORD *)((char *)this + 120) = 0LL;
      Microsoft::Diagnostics::LatencyData::WriteCurrentStateToRegistry(this);
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v25);
    }
  }
}

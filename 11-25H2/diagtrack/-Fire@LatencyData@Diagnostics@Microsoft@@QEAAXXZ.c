/*
 * XREFs of ?Fire@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D1AA4
 * Callers:
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D0B04 (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180023FF0 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180049A20 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180049F00 (--1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180057CC8 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800D01F4 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017B924 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?_Xran@?$bitset@$0L@@std@@CAXXZ @ 0x1801CAAA8 (-_Xran@-$bitset@$0L@@std@@CAXXZ.c)
 *     ?WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802F2ED8 (-WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::LatencyData::Fire(Microsoft::Diagnostics::LatencyData *this)
{
  __m128d v2; // xmm7
  double v3; // xmm0_8
  double v4; // xmm2_8
  double v5; // xmm1_8
  __int64 v6; // xmm6_8
  double v7; // xmm1_8
  unsigned __int64 v8; // rdx
  unsigned __int8 *v9; // r8
  unsigned __int8 i; // al
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  char v15; // [rsp+48h] [rbp-C0h] BYREF
  char v16; // [rsp+49h] [rbp-BFh] BYREF
  _QWORD v17[3]; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 Src; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v19; // [rsp+70h] [rbp-98h] BYREF
  __int64 v20[2]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v21[2]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v22; // [rsp+98h] [rbp-70h] BYREF
  __m128i v23[2]; // [rsp+A8h] [rbp-60h] BYREF
  int v24[4]; // [rsp+C8h] [rbp-40h] BYREF
  signed __int64 v25[114]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v26[120]; // [rsp+468h] [rbp+360h] BYREF
  _BYTE v27[80]; // [rsp+4E0h] [rbp+3D8h] BYREF
  int v28[4]; // [rsp+530h] [rbp+428h] BYREF
  int v29; // [rsp+548h] [rbp+440h]

  if ( *(_QWORD *)&Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL() - *((_QWORD *)this + 6) > *((_QWORD *)this + 5) )
  {
    std::_Mutex_base::lock((Microsoft::Diagnostics::LatencyData *)((char *)this + 8));
    v23[0] = *(__m128i *)((char *)this + 56);
    v2 = *(__m128d *)((char *)this + 72);
    v23[1] = (__m128i)v2;
    _Mtx_unlock((Microsoft::Diagnostics::LatencyData *)((char *)this + 8));
    v3 = 0.0;
    if ( v23[0].m128i_i64[0] )
    {
      if ( v23[0].m128i_i64[0] < 0 )
        v5 = (double)(int)(v23[0].m128i_i8[0] & 1 | ((unsigned __int64)v23[0].m128i_i64[0] >> 1))
           + (double)(int)(v23[0].m128i_i8[0] & 1 | ((unsigned __int64)v23[0].m128i_i64[0] >> 1));
      else
        v5 = (double)v23[0].m128i_i32[0];
      v4 = v2.m128d_f64[0] / v5;
    }
    else
    {
      v4 = 0.0;
    }
    Src = *(_QWORD *)&v4;
    v6 = _mm_srli_si128(v23[0], 8).m128i_u64[0];
    if ( v6 )
    {
      if ( v6 < 0 )
        v7 = (double)(int)(v6 & 1 | ((unsigned __int64)v6 >> 1)) + (double)(int)(v6 & 1 | ((unsigned __int64)v6 >> 1));
      else
        v7 = (double)(int)v6;
      v3 = _mm_unpackhi_pd(v2, v2).m128d_f64[0] / v7;
    }
    v19 = *(_QWORD *)&v3;
    v20[0] = (__int64)L"LatencyData_0";
    v20[1] = 13LL;
    *(_OWORD *)v21 = *(_OWORD *)v20;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v24,
      (__int128 *)v21,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v21[0] = (__int64)L"TriggerLatency";
    v21[1] = 14LL;
    v20[0] = (__int64)L"TriggerLatency";
    v20[1] = 14LL;
    *(_OWORD *)&v17[1] = *(_OWORD *)v28;
    JsonBuilder::AddValue(v25, &v22, 0, (__int64)&v17[1], (char **)v20, 0xF8u, 8u, (char *)&Src);
    Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(6u, 0, 0);
    if ( Src && v29 )
    {
      *(_OWORD *)&v17[1] = *(_OWORD *)v21;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v24,
        &v22,
        (__int64)v28,
        (__m128i *)&v17[1],
        &Src);
    }
    v20[0] = (__int64)L"HttpRequestLatency";
    v20[1] = 18LL;
    v21[0] = (__int64)L"HttpRequestLatency";
    v21[1] = 18LL;
    *(_OWORD *)&v17[1] = *(_OWORD *)v28;
    JsonBuilder::AddValue(v25, &v22, 0, (__int64)&v17[1], (char **)v21, 0xF8u, 8u, (char *)&v19);
    v19 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(6u, 0, 0);
    if ( v19 && v29 )
    {
      *(_OWORD *)&v17[1] = *(_OWORD *)v20;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v24,
        &v22,
        (__int64)v28,
        (__m128i *)&v17[1],
        &v19);
    }
    v20[0] = (__int64)L"TriggerCount";
    v20[1] = 12LL;
    v21[0] = (__int64)L"TriggerCount";
    v21[1] = 12LL;
    *(_OWORD *)&v17[1] = *(_OWORD *)v28;
    JsonBuilder::AddValue(v25, &v22, 0, (__int64)&v17[1], (char **)v21, 0xF6u, 8u, v23[0].m128i_i8);
    v19 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
    if ( v19 && v29 )
    {
      *(_OWORD *)&v17[1] = *(_OWORD *)v20;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v24,
        &v22,
        (__int64)v28,
        (__m128i *)&v17[1],
        &v19);
    }
    v20[0] = (__int64)L"HttpRequestCount";
    v20[1] = 16LL;
    v21[0] = (__int64)L"HttpRequestCount";
    v21[1] = 16LL;
    *(_OWORD *)&v17[1] = *(_OWORD *)v28;
    JsonBuilder::AddValue(v25, &v22, 0, (__int64)&v17[1], (char **)v21, 0xF6u, 8u, &v23[0].m128i_i8[8]);
    v19 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
    if ( v19 && v29 )
    {
      *(_OWORD *)&v17[1] = *(_OWORD *)v20;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v24,
        &v22,
        (__int64)v28,
        (__m128i *)&v17[1],
        &v19);
    }
    v15 = 0;
    LODWORD(Src) = 0;
    v9 = (unsigned __int8 *)&v15;
    for ( i = 0; ; i = *v9 )
    {
      if ( i >= 2uLL )
      {
        std::bitset<11>::_Xran(i, v8, v9);
        JUMPOUT(0x1800D1F8DLL);
      }
      v8 = (unsigned __int64)i >> 5;
      *((_DWORD *)&Src + v8) |= 1 << (i & 0x1F);
      if ( ++v9 == (unsigned __int8 *)&v16 )
        break;
    }
    v11 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v24);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v27);
    Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef((Microsoft::Diagnostics::SyntheticTriggerDef *)v26);
    Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v24, v12, v13, v14);
    if ( v11 >= 0 )
    {
      *((_FILETIME *)this + 6) = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)&v17[1],
        (Microsoft::Diagnostics::LatencyData *)((char *)this + 8));
      *(_OWORD *)((char *)this + 56) = 0LL;
      *(_OWORD *)((char *)this + 72) = 0LL;
      Microsoft::Diagnostics::LatencyData::WriteCurrentStateToRegistry(this);
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v17[1]);
    }
  }
}

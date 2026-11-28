/*
 * XREFs of ?ReportEnrichedAggregateResults@TipTelemetryReporter@details@tip2@@SA_NIAEBV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@3@@Z @ 0x180175098
 * Callers:
 *     ?ReportAndClearBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ @ 0x180174A2C (-ReportAndClearBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ.c)
 * Callees:
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x18008299C (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 *     ??$_Emplace_reallocate@AEBI@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@AEAAPEAIQEAIAEBI@Z @ 0x180102188 (--$_Emplace_reallocate@AEBI@-$vector@IU-$allocator@I@details_abi@tip2@@@std@@AEAAPEAIQEAIAEBI@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801103DC (-_Xlen_string@std@@YAXXZ.c)
 *     ?reserve@?$vector@GU?$allocator@G@details_abi@tip2@@@std@@QEAAX_K@Z @ 0x180111488 (-reserve@-$vector@GU-$allocator@G@details_abi@tip2@@@std@@QEAAX_K@Z.c)
 *     ?reserve@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@QEAAX_K@Z @ 0x180112224 (-reserve@-$vector@IU-$allocator@I@details_abi@tip2@@@std@@QEAAX_K@Z.c)
 *     ?reserve@?$vector@EU?$allocator@E@details_abi@tip2@@@std@@QEAAX_K@Z @ 0x180123BAC (-reserve@-$vector@EU-$allocator@E@details_abi@tip2@@@std@@QEAAX_K@Z.c)
 *     ??$_Emplace_reallocate@AEBE@?$vector@EU?$allocator@E@details_abi@tip2@@@std@@AEAAPEAEQEAEAEBE@Z @ 0x18016FB64 (--$_Emplace_reallocate@AEBE@-$vector@EU-$allocator@E@details_abi@tip2@@@std@@AEAAPEAEQEAEAEBE@Z.c)
 *     ??$_Emplace_reallocate@AEBG@?$vector@GU?$allocator@G@details_abi@tip2@@@std@@AEAAPEAGQEAGAEBG@Z @ 0x18016FC54 (--$_Emplace_reallocate@AEBG@-$vector@GU-$allocator@G@details_abi@tip2@@@std@@AEAAPEAGQEAGAEBG@Z.c)
 *     ??$_Emplace_reallocate@AEBU_GUID@@@?$vector@U_GUID@@U?$allocator@U_GUID@@@details_abi@tip2@@@std@@AEAAPEAU_GUID@@QEAU2@AEBU2@@Z @ 0x18016FEF8 (--$_Emplace_reallocate@AEBU_GUID@@@-$vector@U_GUID@@U-$allocator@U_GUID@@@details_abi@tip2@@@std.c)
 *     ??$_Emplace_reallocate@_K@?$vector@_KU?$allocator@_K@details_abi@tip2@@@std@@AEAAPEA_KQEA_K$$QEA_K@Z @ 0x1801701BC (--$_Emplace_reallocate@_K@-$vector@_KU-$allocator@_K@details_abi@tip2@@@std@@AEAAPEA_KQEA_K$$QEA.c)
 *     ??$_Reallocate@$0A@@?$vector@U_GUID@@U?$allocator@U_GUID@@@details_abi@tip2@@@std@@AEAAXAEA_K@Z @ 0x180170DC8 (--$_Reallocate@$0A@@-$vector@U_GUID@@U-$allocator@U_GUID@@@details_abi@tip2@@@std@@AEAAXAEA_K@Z.c)
 *     ??$_Reallocate@$0A@@?$vector@_KU?$allocator@_K@details_abi@tip2@@@std@@AEAAXAEA_K@Z @ 0x180170E70 (--$_Reallocate@$0A@@-$vector@_KU-$allocator@_K@details_abi@tip2@@@std@@AEAAXAEA_K@Z.c)
 *     ?ReportEnrichedAggregateMetrics@TestInProductionEnrichedTelemetry@details@tip2@@SAX_JPEBU_GUID@@PEBIPEBEPEBG2222PEB_KG@Z @ 0x180174F24 (-ReportEnrichedAggregateMetrics@TestInProductionEnrichedTelemetry@details@tip2@@SAX_JPEBU_GUID@@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801767F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@.c)
 */

char __fastcall tip2::details::TipTelemetryReporter::ReportEnrichedAggregateResults(unsigned int a1, __int64 a2)
{
  const char *v3; // rcx
  unsigned __int64 *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // r8
  const char *v8; // r9
  const char *v9; // r9
  unsigned __int64 *v10; // rdx
  __int64 v11; // rax
  char *v12; // r12
  _BYTE *v13; // r14
  char *v14; // r13
  _BYTE *v15; // r15
  _BYTE *v16; // rsi
  _WORD *v17; // rdi
  _DWORD *v18; // rbx
  _OWORD *v19; // r8
  char *v20; // r8
  _WORD *v21; // r8
  char *v22; // rcx
  _DWORD *v23; // r8
  char *v24; // rcx
  _DWORD *v25; // r8
  char *v26; // rcx
  _DWORD *v27; // r8
  _DWORD *v28; // r8
  unsigned __int16 *v29; // rcx
  unsigned __int64 v30; // r8
  const unsigned int *v31; // rbx
  const struct _GUID *v32; // r11
  signed __int64 v33; // r13
  const unsigned __int8 *v34; // rsi
  signed __int64 v35; // r12
  signed __int64 v36; // r14
  signed __int64 v37; // r15
  unsigned __int16 v38; // r10
  void *v39; // rdx
  PVOID v40; // rsi
  PVOID v41; // r15
  PVOID v42; // r12
  PVOID v43; // r13
  unsigned __int64 *v45; // [rsp+60h] [rbp-A0h]
  const struct _GUID *v46; // [rsp+60h] [rbp-A0h]
  unsigned __int64 *v47; // [rsp+68h] [rbp-98h]
  PVOID v48[2]; // [rsp+70h] [rbp-90h] BYREF
  _WORD *v49; // [rsp+80h] [rbp-80h]
  PVOID v50[2]; // [rsp+88h] [rbp-78h] BYREF
  char *v51; // [rsp+98h] [rbp-68h]
  PVOID P[2]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE *v53; // [rsp+B0h] [rbp-50h]
  PVOID v54[2]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE *v55; // [rsp+C8h] [rbp-38h]
  PVOID v56[2]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE *v57; // [rsp+E0h] [rbp-20h]
  PVOID v58[2]; // [rsp+E8h] [rbp-18h] BYREF
  PVOID v59; // [rsp+F8h] [rbp-8h]
  PVOID v60[2]; // [rsp+100h] [rbp+0h] BYREF
  PVOID v61; // [rsp+110h] [rbp+10h]
  PVOID v62[2]; // [rsp+118h] [rbp+18h] BYREF
  char *v63; // [rsp+128h] [rbp+28h]
  PVOID v64[2]; // [rsp+130h] [rbp+30h] BYREF
  PVOID v65; // [rsp+140h] [rbp+40h]
  __int64 v66; // [rsp+148h] [rbp+48h]
  unsigned __int64 *v68; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned __int16 *v69; // [rsp+1B0h] [rbp+B0h] BYREF
  _DWORD *i; // [rsp+1B8h] [rbp+B8h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPCsiIntegration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TIPCsiIntegration>::GetImpl'::`2'::impl);
  v3 = *(const char **)a2;
  v4 = 0LL;
  v5 = *(_QWORD *)a2 + 8LL * *(_QWORD *)(a2 + 16);
  if ( *(_QWORD *)a2 != v5 )
  {
    do
    {
      v6 = *(_QWORD *)v3;
      v3 += 8;
      v4 = (unsigned __int64 *)((char *)v4 + *(_QWORD *)(v6 + 32));
    }
    while ( v3 != (const char *)v5 );
    if ( v4 )
    {
      v51 = 0LL;
      v55 = 0LL;
      v63 = 0LL;
      v49 = 0LL;
      v61 = 0LL;
      v59 = 0LL;
      v65 = 0LL;
      v57 = 0LL;
      v53 = 0LL;
      v68 = v4;
      *(_OWORD *)v50 = 0LL;
      *(_OWORD *)v54 = 0LL;
      *(_OWORD *)v62 = 0LL;
      *(_OWORD *)v48 = 0LL;
      *(_OWORD *)v60 = 0LL;
      *(_OWORD *)v58 = 0LL;
      *(_OWORD *)v64 = 0LL;
      *(_OWORD *)v56 = 0LL;
      *(_OWORD *)P = 0LL;
      if ( (unsigned __int64)v4 > 0xFFFFFFFFFFFFFFFLL )
        std::_Xlen_string(v3);
      std::vector<_GUID,tip2::details_abi::allocator<_GUID>>::_Reallocate<0>((__int64)v50, &v68);
      std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::reserve((__int64)v54, (unsigned __int64)v4);
      std::vector<unsigned char,tip2::details_abi::allocator<unsigned char>>::reserve(
        (__int64)v62,
        (unsigned __int64)v4,
        v7,
        v8);
      std::vector<unsigned short,tip2::details_abi::allocator<unsigned short>>::reserve(
        (__int64)v48,
        (unsigned __int64)v4);
      std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::reserve((__int64)v60, (unsigned __int64)v4);
      std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::reserve((__int64)v58, (unsigned __int64)v4);
      std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::reserve((__int64)v64, (unsigned __int64)v4);
      std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::reserve((__int64)v56, (unsigned __int64)v4);
      v68 = v4;
      std::vector<unsigned __int64,tip2::details_abi::allocator<unsigned __int64>>::_Reallocate<0>((__int64)P, &v68);
      v10 = *(unsigned __int64 **)a2;
      v11 = *(_QWORD *)(a2 + 16);
      v68 = v10;
      v45 = &v10[v11];
      if ( v10 != v45 )
      {
        v12 = (char *)v50[1];
        v13 = v54[1];
        v14 = (char *)v62[1];
        v15 = v56[1];
        v16 = P[1];
        v47 = v4;
        v17 = v48[1];
        do
        {
          v18 = *(_DWORD **)(*v10 + 16);
          for ( i = &v18[9 * *(_QWORD *)(*v10 + 32)]; v18 != i; v18 += 9 )
          {
            v19 = (_OWORD *)*v10;
            if ( v12 == v51 )
            {
              std::vector<_GUID,tip2::details_abi::allocator<_GUID>>::_Emplace_reallocate<_GUID const &>(
                (__int64)v50,
                v12,
                v19);
              v12 = (char *)v50[1];
            }
            else
            {
              *(_OWORD *)v12 = *v19;
              v12 += 16;
              v50[1] = v12;
            }
            if ( v13 == v55 )
            {
              std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::_Emplace_reallocate<unsigned int const &>(
                (__int64)v54,
                v13,
                v18);
              v13 = v54[1];
            }
            else
            {
              *(_DWORD *)v13 = *v18;
              v13 += 4;
              v54[1] = v13;
            }
            v20 = (char *)(v18 + 1);
            if ( v14 == v63 )
            {
              std::vector<unsigned char,tip2::details_abi::allocator<unsigned char>>::_Emplace_reallocate<unsigned char const &>(
                (__int64)v62,
                (__int64)v14,
                v20,
                v9);
              v14 = (char *)v62[1];
            }
            else
            {
              *v14++ = *v20;
              v62[1] = v14;
            }
            v21 = (_WORD *)v18 + 3;
            if ( v17 == v49 )
            {
              std::vector<unsigned short,tip2::details_abi::allocator<unsigned short>>::_Emplace_reallocate<unsigned short const &>(
                (__int64)v48,
                (__int64)v17,
                v21,
                v9);
              v17 = v48[1];
            }
            else
            {
              *v17++ = *v21;
              v48[1] = v17;
            }
            v22 = (char *)v60[1];
            v23 = v18 + 2;
            if ( v60[1] == v61 )
            {
              std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::_Emplace_reallocate<unsigned int const &>(
                (__int64)v60,
                (_BYTE *)v60[1],
                v23);
            }
            else
            {
              *(_DWORD *)v60[1] = *v23;
              v60[1] = v22 + 4;
            }
            v24 = (char *)v58[1];
            v25 = v18 + 3;
            if ( v58[1] == v59 )
            {
              std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::_Emplace_reallocate<unsigned int const &>(
                (__int64)v58,
                (_BYTE *)v58[1],
                v25);
            }
            else
            {
              *(_DWORD *)v58[1] = *v25;
              v58[1] = v24 + 4;
            }
            v26 = (char *)v64[1];
            v27 = v18 + 4;
            if ( v64[1] == v65 )
            {
              std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::_Emplace_reallocate<unsigned int const &>(
                (__int64)v64,
                (_BYTE *)v64[1],
                v27);
            }
            else
            {
              *(_DWORD *)v64[1] = *v27;
              v64[1] = v26 + 4;
            }
            v28 = v18 + 5;
            if ( v15 == v57 )
            {
              std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::_Emplace_reallocate<unsigned int const &>(
                (__int64)v56,
                v15,
                v28);
              v15 = v56[1];
            }
            else
            {
              *(_DWORD *)v15 = *v28;
              v15 += 4;
              v56[1] = v15;
            }
            v29 = (unsigned __int16 *)(v18[7] & 0x3FFFFFFF | ((unsigned __int64)(v18[8] & 0x3FFFFFFF) << 30));
            v69 = v29;
            if ( v16 == v53 )
            {
              std::vector<unsigned __int64,tip2::details_abi::allocator<unsigned __int64>>::_Emplace_reallocate<unsigned __int64>(
                (__int64)P,
                v16,
                &v69);
              v16 = P[1];
            }
            else
            {
              *(_QWORD *)v16 = v29;
              v16 += 8;
              P[1] = v16;
            }
            v10 = v68;
          }
          v68 = ++v10;
        }
        while ( v10 != v45 );
        v4 = v47;
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPCsiIntegration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TIPCsiIntegration>::GetImpl'::`2'::impl);
      v30 = 0LL;
      i = 0LL;
      v66 = 3600000LL * a1;
      v31 = (const unsigned int *)v64[0];
      v69 = (unsigned __int16 *)v48[0];
      v32 = (const struct _GUID *)v50[0];
      v68 = (unsigned __int64 *)P[0];
      v33 = (char *)v58[0] - (char *)v64[0];
      v46 = (const struct _GUID *)v50[0];
      v34 = (const unsigned __int8 *)v62[0];
      v35 = (char *)v60[0] - (char *)v64[0];
      v36 = (char *)v54[0] - (char *)v64[0];
      v37 = (char *)v56[0] - (char *)v64[0];
      do
      {
        v38 = 1000;
        if ( (unsigned __int64)v4 - v30 < 0x3E8 )
          v38 = (_WORD)v4 - v30;
        tip2::details::TestInProductionEnrichedTelemetry::ReportEnrichedAggregateMetrics(
          v66,
          v32,
          (const unsigned int *)((char *)v31 + v36),
          &v34[v30],
          v69,
          (const unsigned int *)((char *)v31 + v35),
          (const unsigned int *)((char *)v31 + v33),
          v31,
          (const unsigned int *)((char *)v31 + v37),
          v68,
          v38);
        v30 = (unsigned __int64)(i + 250);
        v68 += 1000;
        v32 = v46 + 1000;
        v69 += 1000;
        v31 += 1000;
        i = (_DWORD *)v30;
        v46 += 1000;
      }
      while ( v30 < (unsigned __int64)v4 );
      v40 = v50[0];
      v41 = v54[0];
      v42 = v56[0];
      v43 = v64[0];
      if ( P[0] )
        tip2::details_abi::RtlFreeFastFailOnErr(P[0], v39);
      if ( v42 )
        tip2::details_abi::RtlFreeFastFailOnErr(v42, v39);
      if ( v43 )
        tip2::details_abi::RtlFreeFastFailOnErr(v43, v39);
      if ( v58[0] )
        tip2::details_abi::RtlFreeFastFailOnErr(v58[0], v39);
      if ( v60[0] )
        tip2::details_abi::RtlFreeFastFailOnErr(v60[0], v39);
      if ( v48[0] )
        tip2::details_abi::RtlFreeFastFailOnErr(v48[0], v39);
      if ( v62[0] )
        tip2::details_abi::RtlFreeFastFailOnErr(v62[0], v39);
      if ( v41 )
        tip2::details_abi::RtlFreeFastFailOnErr(v41, v39);
      if ( v40 )
        tip2::details_abi::RtlFreeFastFailOnErr(v40, v39);
    }
  }
  return 1;
}

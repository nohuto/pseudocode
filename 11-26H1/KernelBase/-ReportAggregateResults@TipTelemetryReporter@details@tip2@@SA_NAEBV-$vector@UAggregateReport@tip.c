/*
 * XREFs of ?ReportAggregateResults@TipTelemetryReporter@details@tip2@@SA_NAEBV?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@V?$optional@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@5@@Z @ 0x180177B4C
 * Callers:
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x180109D10 (-ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 * Callees:
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x18003F664 (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 *     ?reserve@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@QEAAX_K@Z @ 0x1801158C0 (-reserve@-$vector@IU-$allocator@I@details_abi@tip2@@@std@@QEAAX_K@Z.c)
 *     ??$_Reallocate@$0A@@?$vector@EU?$allocator@E@details_abi@tip2@@@std@@AEAAXAEA_K@Z @ 0x18011FFCC (--$_Reallocate@$0A@@-$vector@EU-$allocator@E@details_abi@tip2@@@std@@AEAAXAEA_K@Z.c)
 *     ?_Xlength@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@CAXXZ @ 0x180122B04 (-_Xlength@-$vector@UTestIdentifier@details@tip2@@U-$allocator@UTestIdentifier@details@tip2@@@det.c)
 *     ??$_Emplace_reallocate@AEBE@?$vector@EU?$allocator@E@details_abi@tip2@@@std@@AEAAPEAEQEAEAEBE@Z @ 0x180174CF4 (--$_Emplace_reallocate@AEBE@-$vector@EU-$allocator@E@details_abi@tip2@@@std@@AEAAPEAEQEAEAEBE@Z.c)
 *     ??$_Emplace_reallocate@AEBG@?$vector@GU?$allocator@G@details_abi@tip2@@@std@@AEAAPEAGQEAGAEBG@Z @ 0x180174DF8 (--$_Emplace_reallocate@AEBG@-$vector@GU-$allocator@G@details_abi@tip2@@@std@@AEAAPEAGQEAGAEBG@Z.c)
 *     ??$_Emplace_reallocate@AEBI@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@AEAAPEAIQEAIAEBI@Z @ 0x180174F40 (--$_Emplace_reallocate@AEBI@-$vector@IU-$allocator@I@details_abi@tip2@@@std@@AEAAPEAIQEAIAEBI@Z.c)
 *     ??$_Reallocate@$0A@@?$vector@GU?$allocator@G@details_abi@tip2@@@std@@AEAAXAEA_K@Z @ 0x180175B88 (--$_Reallocate@$0A@@-$vector@GU-$allocator@G@details_abi@tip2@@@std@@AEAAXAEA_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18017630C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1801763B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$_Optional_destruct_base@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$0A@@std@@QEAA@XZ @ 0x1801765B4 (--1-$_Optional_destruct_base@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@$0A@@.c)
 *     ?ReportTestAggregateMetrics@TestInProductionTelemetry@details@tip2@@SAXPEBIPEBEPEBG0000GV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$optional@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@5@@Z @ 0x180177FBC (-ReportTestAggregateMetrics@TestInProductionTelemetry@details@tip2@@SAXPEBIPEBEPEBG0000GV-$basic.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180178718 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

char __fastcall tip2::details::TipTelemetryReporter::ReportAggregateResults(int **a1, __int64 **a2, __int64 a3)
{
  unsigned __int64 v3; // r14
  __int64 v5; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  int *v10; // rdi
  int *i; // rbx
  char *v12; // r8
  __int16 *v13; // r8
  int *v14; // r8
  int *v15; // r8
  int *v16; // r8
  int *v17; // r8
  int *v18; // rcx
  int *v19; // rdx
  __int16 v20; // r15
  unsigned __int64 v21; // rcx
  __int64 v22; // rdi
  PVOID v24[2]; // [rsp+50h] [rbp-B0h] BYREF
  PVOID v25; // [rsp+60h] [rbp-A0h]
  PVOID v26[2]; // [rsp+68h] [rbp-98h] BYREF
  PVOID v27; // [rsp+78h] [rbp-88h]
  unsigned __int64 v28; // [rsp+80h] [rbp-80h] BYREF
  PVOID P[2]; // [rsp+88h] [rbp-78h] BYREF
  PVOID v30; // [rsp+98h] [rbp-68h]
  PVOID v31[2]; // [rsp+A0h] [rbp-60h] BYREF
  PVOID v32; // [rsp+B0h] [rbp-50h]
  PVOID v33[2]; // [rsp+B8h] [rbp-48h] BYREF
  PVOID v34; // [rsp+C8h] [rbp-38h]
  PVOID v35[2]; // [rsp+D0h] [rbp-30h] BYREF
  PVOID v36; // [rsp+E0h] [rbp-20h]
  PVOID v37[2]; // [rsp+E8h] [rbp-18h] BYREF
  PVOID v38; // [rsp+F8h] [rbp-8h]
  _BYTE v39[32]; // [rsp+100h] [rbp+0h] BYREF
  char v40; // [rsp+120h] [rbp+20h]
  char v41[88]; // [rsp+128h] [rbp+28h] BYREF

  v3 = 0LL;
  v5 = ((char *)a1[1] - (char *)*a1) >> 3;
  v38 = 0LL;
  *(_OWORD *)v37 = 0LL;
  *(_OWORD *)v26 = 0LL;
  v27 = 0LL;
  v25 = 0LL;
  *(_OWORD *)v24 = 0LL;
  v36 = 0LL;
  *(_OWORD *)v35 = 0LL;
  v34 = 0LL;
  *(_OWORD *)v33 = 0LL;
  v32 = 0LL;
  *(_OWORD *)v31 = 0LL;
  v30 = 0LL;
  *(_OWORD *)P = 0LL;
  std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::reserve(
    (__int64)v37,
    0xAAAAAAAAAAAAAAABuLL * v5);
  v8 = 0xAAAAAAAAAAAAAAABuLL * (((char *)a1[1] - (char *)*a1) >> 3);
  v28 = v8;
  if ( v8 )
  {
    if ( v8 > 0x7FFFFFFFFFFFFFFFLL )
      std::vector<tip2::details::TestIdentifier,tip2::details_abi::allocator<tip2::details::TestIdentifier>>::_Xlength((const char *)v8);
    std::vector<unsigned char,tip2::details_abi::allocator<unsigned char>>::_Reallocate<0>((__int64 *)v26, &v28);
  }
  v9 = 0xAAAAAAAAAAAAAAABuLL * (((char *)a1[1] - (char *)*a1) >> 3);
  v28 = v9;
  if ( v9 > (signed __int64)((__int64)v25 - (unsigned __int64)v24[0]) >> 1 )
  {
    if ( v9 > 0x7FFFFFFFFFFFFFFFLL )
      std::vector<tip2::details::TestIdentifier,tip2::details_abi::allocator<tip2::details::TestIdentifier>>::_Xlength((const char *)v9);
    std::vector<unsigned short,tip2::details_abi::allocator<unsigned short>>::_Reallocate<0>(v24, (__int64 *)&v28);
  }
  std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::reserve(
    (__int64)v35,
    0xAAAAAAAAAAAAAAABuLL * (((char *)a1[1] - (char *)*a1) >> 3));
  std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::reserve(
    (__int64)v33,
    0xAAAAAAAAAAAAAAABuLL * (((char *)a1[1] - (char *)*a1) >> 3));
  std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::reserve(
    (__int64)v31,
    0xAAAAAAAAAAAAAAABuLL * (((char *)a1[1] - (char *)*a1) >> 3));
  std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::reserve(
    (__int64)P,
    0xAAAAAAAAAAAAAAABuLL * (((char *)a1[1] - (char *)*a1) >> 3));
  v10 = a1[1];
  for ( i = *a1; i != v10; i += 6 )
  {
    if ( v37[1] == v38 )
    {
      std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::_Emplace_reallocate<unsigned int const &>(
        (__int64)v37,
        (__int64)v37[1],
        i);
    }
    else
    {
      *(_DWORD *)v37[1] = *i;
      v37[1] = (char *)v37[1] + 4;
    }
    v12 = (char *)(i + 1);
    if ( v26[1] == v27 )
      std::vector<unsigned char,tip2::details_abi::allocator<unsigned char>>::_Emplace_reallocate<unsigned char const &>(
        (__int64)v26,
        (__int64)v26[1],
        v12);
    else
      *(_BYTE *)v26[1]++ = *v12;
    v13 = (__int16 *)i + 3;
    if ( v24[1] == v25 )
    {
      std::vector<unsigned short,tip2::details_abi::allocator<unsigned short>>::_Emplace_reallocate<unsigned short const &>(
        (__int64)v24,
        (__int64)v24[1],
        v13);
    }
    else
    {
      *(_WORD *)v24[1] = *v13;
      v24[1] = (char *)v24[1] + 2;
    }
    v14 = i + 2;
    if ( v35[1] == v36 )
    {
      std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::_Emplace_reallocate<unsigned int const &>(
        (__int64)v35,
        (__int64)v35[1],
        v14);
    }
    else
    {
      *(_DWORD *)v35[1] = *v14;
      v35[1] = (char *)v35[1] + 4;
    }
    v15 = i + 3;
    if ( v33[1] == v34 )
    {
      std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::_Emplace_reallocate<unsigned int const &>(
        (__int64)v33,
        (__int64)v33[1],
        v15);
    }
    else
    {
      *(_DWORD *)v33[1] = *v15;
      v33[1] = (char *)v33[1] + 4;
    }
    v16 = i + 4;
    if ( v31[1] == v32 )
    {
      std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::_Emplace_reallocate<unsigned int const &>(
        (__int64)v31,
        (__int64)v31[1],
        v16);
    }
    else
    {
      *(_DWORD *)v31[1] = *v16;
      v31[1] = (char *)v31[1] + 4;
    }
    v17 = i + 5;
    if ( P[1] == v30 )
    {
      std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::_Emplace_reallocate<unsigned int const &>(
        (__int64)P,
        (__int64)P[1],
        v17);
    }
    else
    {
      *(_DWORD *)P[1] = *v17;
      P[1] = (char *)P[1] + 4;
    }
  }
  v18 = a1[1];
  v19 = *a1;
  if ( 0xAAAAAAAAAAAAAAABuLL * (((char *)v18 - (char *)*a1) >> 3) )
  {
    do
    {
      v40 = 0;
      v20 = 2500;
      v21 = 0xAAAAAAAAAAAAAAABuLL * (((char *)v18 - (char *)v19) >> 3) - v3;
      if ( v21 < 0x9C4 )
        v20 = v21;
      if ( *(_BYTE *)(a3 + 32) )
      {
        std::string::string((__int64)v39, a3);
        v40 = 1;
      }
      v22 = std::wstring::wstring((__int64)v41, a2);
      tip2::details::TestInProductionTelemetry::ReportTestAggregateMetrics(
        LODWORD(v37[0]) + 4 * v3,
        v3 + LODWORD(v26[0]),
        LODWORD(v24[0]) + 2 * v3,
        LODWORD(v35[0]) + 4 * v3,
        (__int64)v33[0] + 4 * v3,
        (__int64)v31[0] + 4 * v3,
        (__int64)P[0] + 4 * v3,
        v20,
        v22,
        (__int64)v39);
      v18 = a1[1];
      v19 = *a1;
      v3 += 2500LL;
    }
    while ( v3 < 0xAAAAAAAAAAAAAAABuLL * (((char *)v18 - (char *)*a1) >> 3) );
  }
  if ( P[0] )
  {
    tip2::details_abi::RtlFreeFastFailOnErr(P[0], v19);
    v30 = 0LL;
    *(_OWORD *)P = 0LL;
  }
  if ( v31[0] )
  {
    tip2::details_abi::RtlFreeFastFailOnErr(v31[0], v19);
    v32 = 0LL;
    *(_OWORD *)v31 = 0LL;
  }
  if ( v33[0] )
  {
    tip2::details_abi::RtlFreeFastFailOnErr(v33[0], v19);
    v34 = 0LL;
    *(_OWORD *)v33 = 0LL;
  }
  if ( v35[0] )
  {
    tip2::details_abi::RtlFreeFastFailOnErr(v35[0], v19);
    v36 = 0LL;
    *(_OWORD *)v35 = 0LL;
  }
  if ( v24[0] )
  {
    tip2::details_abi::RtlFreeFastFailOnErr(v24[0], v19);
    v25 = 0LL;
    *(_OWORD *)v24 = 0LL;
  }
  if ( v26[0] )
  {
    tip2::details_abi::RtlFreeFastFailOnErr(v26[0], v19);
    v27 = 0LL;
    *(_OWORD *)v26 = 0LL;
  }
  if ( v37[0] )
    tip2::details_abi::RtlFreeFastFailOnErr(v37[0], v19);
  std::wstring::_Tidy_deallocate(a2);
  std::_Optional_destruct_base<std::string,0>::~_Optional_destruct_base<std::string,0>(a3);
  return 1;
}

/*
 * XREFs of ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18011E6A4
 * Callers:
 *     ?DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@7@@Z @ 0x180027BDC (-DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJs.c)
 *     ?Finish@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x1801545E4 (-Finish@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ?ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAK2@Z @ 0x180162DD4 (-ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXV-$basic_string_view@DU-$c.c)
 *     ?ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18020CDCC (-ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV-$basic_string@DU-$char_t.c)
 *     ?Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x180255220 (-Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180015AA8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     inflate @ 0x18011E81C (inflate.c)
 *     ??$_Insert_counted_range@PEAW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@PEAW4byte@gsl@@_K@Z @ 0x18011FEE8 (--$_Insert_counted_range@PEAW4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@st.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180354390 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall InflateStream::InflateData(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 v5; // rsi
  int v6; // r14d
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  int v11[4]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v12; // [rsp+30h] [rbp-D0h]
  _QWORD *v13; // [rsp+40h] [rbp-C0h]
  _BYTE v14[4096]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1078h] [rbp+F78h]

  v13 = a2;
  if ( *(_BYTE *)(a1 + 88) )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    a2[2] = 0LL;
  }
  else
  {
    v5 = *a3;
    *(_QWORD *)a1 = a3[1];
    *(_DWORD *)(a1 + 8) = v5;
    *(_OWORD *)v11 = 0LL;
    v12 = 0LL;
    v6 = 0;
    do
    {
      if ( !*(_DWORD *)(a1 + 8) && v5 )
        break;
      *(_QWORD *)(a1 + 16) = v14;
      *(_DWORD *)(a1 + 24) = 4096;
      v6 = inflate(a1, v5 == 0 ? 4 : 0);
      std::vector<enum gsl::byte>::_Insert_counted_range<enum gsl::byte *>(
        v11,
        *(_QWORD *)&v11[2],
        v14,
        (unsigned int)(4096 - *(_DWORD *)(a1 + 24)));
    }
    while ( !v6 );
    if ( v6 == 1 )
    {
      *(_BYTE *)(a1 + 88) = 1;
    }
    else if ( v6 != (v5 == 0) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x60,
        (unsigned int)"onecore\\base\\telemetry\\utc\\include\\InflateStream.h",
        (const char *)0x80004005LL,
        v11[0]);
    }
    v7 = v12;
    v12 = 0LL;
    v8 = *(_QWORD *)&v11[2];
    v9 = *(_QWORD *)v11;
    memset(v11, 0, sizeof(v11));
    *a2 = v9;
    a2[1] = v8;
    a2[2] = v7;
    std::vector<unsigned char>::_Tidy((__int64)v11);
  }
  return a2;
}

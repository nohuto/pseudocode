/*
 * XREFs of ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18016F4BC
 * Callers:
 *     ?DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@7@@Z @ 0x18016EECC (-DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJs.c)
 *     ?ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18016F0EC (-ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV-$basic_string@DU-$char_t.c)
 *     ?Finish@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x18016F7E4 (-Finish@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ?ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAK2@Z @ 0x180185CD0 (-ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXV-$basic_string_view@DU-$c.c)
 *     ?Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x180298A20 (-Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z.c)
 * Callees:
 *     ??$_Insert_counted_range@PEAW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@PEAW4byte@gsl@@_K@Z @ 0x18016F60C (--$_Insert_counted_range@PEAW4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@st.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     inflate @ 0x180308634 (inflate.c)
 *     _alloca_probe @ 0x180364C00 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall InflateStream::InflateData(__int64 a1, _QWORD *a2, __int64 *a3)
{
  int v5; // ebx
  __int64 v6; // rbp
  int v7; // r14d
  int v9[4]; // [rsp+20h] [rbp-1058h] BYREF
  __int64 v10; // [rsp+30h] [rbp-1048h]
  _QWORD *v11; // [rsp+40h] [rbp-1038h]
  _BYTE v12[4096]; // [rsp+50h] [rbp-1028h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1078h] [rbp+0h]

  v11 = a2;
  v5 = 0;
  if ( *(_BYTE *)(a1 + 88) )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    a2[2] = 0LL;
  }
  else
  {
    v6 = *a3;
    *(_QWORD *)a1 = a3[1];
    *(_DWORD *)(a1 + 8) = v6;
    *(_OWORD *)v9 = 0LL;
    v10 = 0LL;
    v7 = 0;
    do
    {
      if ( !*(_DWORD *)(a1 + 8) && v6 )
        break;
      *(_QWORD *)(a1 + 16) = v12;
      *(_DWORD *)(a1 + 24) = 4096;
      v7 = inflate(a1, v6 == 0 ? 4 : 0);
      std::vector<enum gsl::byte>::_Insert_counted_range<enum gsl::byte *>(
        v9,
        *(_QWORD *)&v9[2],
        v12,
        (unsigned int)(4096 - *(_DWORD *)(a1 + 24)));
    }
    while ( !v7 );
    if ( v7 == 1 )
    {
      *(_BYTE *)(a1 + 88) = 1;
    }
    else
    {
      LOBYTE(v5) = v6 == 0;
      if ( v7 != v5 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x60,
          (unsigned int)"onecore\\base\\telemetry\\utc\\include\\InflateStream.h",
          (const char *)0x80004005LL,
          v9[0]);
    }
    *a2 = *(_QWORD *)v9;
    a2[1] = *(_QWORD *)&v9[2];
    a2[2] = v10;
  }
  return a2;
}

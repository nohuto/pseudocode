/*
 * XREFs of ??$_Emplace_reallocate@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18023AB94
 * Callers:
 *     ?DeserializePrivacyGuardReportItems@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18016F8F0 (-DeserializePrivacyGuardReportItems@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJ.c)
 *     ?PiiScrubbing@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801AC930 (-PiiScrubbing@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Get_size_of_n@$0EA@@std@@YA_K_K@Z @ 0x180171944 (--$_Get_size_of_n@$0EA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??0PrivacyGuardReportItem@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x1801E3938 (--0PrivacyGuardReportItem@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     ?_Change_array@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@_K1@Z @ 0x1801EB004 (-_Change_array@-$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V-$allocator@UPrivacyGuar.c)
 *     ?_Calculate_growth@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x1801FBB48 (-_Calculate_growth@-$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V-$allocator@UPrivacy.c)
 *     ??$_Uninitialized_move@PEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@0@@Z @ 0x18023AD04 (--$_Uninitialized_move@PEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@V-$allocator@UPrivacyGu.c)
 *     ??1_Reallocation_guard@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18023AD94 (--1_Reallocation_guard@-$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V-$allocator@UPri.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>::_Emplace_reallocate<Microsoft::Diagnostics::PrivacyGuardReportItem>(
        __int64 *a1,
        __int64 a2,
        _OWORD *a3)
{
  __int64 v3; // rbp
  __int64 v6; // rax
  __int64 v8; // r15
  __int64 v9; // r14
  unsigned __int64 size_of; // rax
  char *v11; // rdi
  char *v12; // rbp
  __int64 v13; // rdx
  _OWORD *v14; // r8
  __int64 v15; // rcx
  _QWORD v17[3]; // [rsp+20h] [rbp-58h] BYREF
  char *v18; // [rsp+38h] [rbp-40h]
  _OWORD *v19; // [rsp+40h] [rbp-38h]

  v3 = *a1;
  v6 = (a1[1] - *a1) >> 6;
  if ( v6 == 0x3FFFFFFFFFFFFFFLL )
    std::vector<wil::FailureInfo>::_Xlength();
  v8 = v6 + 1;
  v9 = std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>::_Calculate_growth(a1, v6 + 1);
  size_of = std::_Get_size_of_n<64>(v9);
  v17[0] = a1;
  v17[2] = v9;
  v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v12 = &v11[(a2 - v3) & 0xFFFFFFFFFFFFFFC0uLL];
  v19 = v12 + 64;
  Microsoft::Diagnostics::PrivacyGuardReportItem::PrivacyGuardReportItem(v12, a3);
  v13 = a1[1];
  v14 = v11;
  v15 = *a1;
  v18 = v12;
  if ( a2 != v13 )
  {
    std::_Uninitialized_move<Microsoft::Diagnostics::PrivacyGuardReportItem *>(v15, a2, v11);
    v13 = a1[1];
    v14 = v12 + 64;
    v15 = a2;
    v18 = v11;
  }
  std::_Uninitialized_move<Microsoft::Diagnostics::PrivacyGuardReportItem *>(v15, v13, v14);
  v17[1] = 0LL;
  std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>::_Change_array((__int64)a1, (__int64)v11, v8, v9);
  std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>::_Reallocation_guard::~_Reallocation_guard(v17);
  return v12;
}

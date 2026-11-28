/*
 * XREFs of ?StoreAggregateFieldData@UtcJsonEtwReader@@AEAAXVJsonIterator@@E@Z @ 0x18005B1A0
 * Callers:
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18005C500 (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18012BA38 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 * Callees:
 *     ??0AggregateField@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x18005AEBC (--0AggregateField@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     ??$_Emplace@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@$$QEAU?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@1@@Z @ 0x18005AFFC (--$_Emplace@U-$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@-$_Tree@V-$_Tmap_traits@.c)
 *     ?_from_value_loop@FieldAggregationMode@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18005B114 (-_from_value_loop@FieldAggregationMode@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E.c)
 *     ??1AggregateField@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005B51C (--1AggregateField@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x1800AE930 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1801984CC (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 *     ??$MakeEnumSet@VFieldAggregationMode@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$0L@@std@@V?$initializer_list@VFieldAggregationMode@Diagnostics@Microsoft@@@5@@Z @ 0x1802E5F74 (--$MakeEnumSet@VFieldAggregationMode@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@S.c)
 *     ??0AggregateField@Diagnostics@Microsoft@@QEAA@V?$bitset@$0L@@std@@VJsonConstIterator@@@Z @ 0x1802F81FC (--0AggregateField@Diagnostics@Microsoft@@QEAA@V-$bitset@$0L@@std@@VJsonConstIterator@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall UtcJsonEtwReader::StoreAggregateFieldData(__int64 a1, __m128i *a2, char a3)
{
  unsigned int v6; // edi
  _QWORD *v7; // rbx
  __int64 v8; // rdx
  __m128i v9; // xmm1
  unsigned int *v10; // rax
  __int64 v11; // rbx
  __int64 *v12; // r10
  __int64 *v13; // rcx
  __int64 *v14; // rdx
  char v15; // r9
  __int64 *v16; // rax
  int v17[4]; // [rsp+20h] [rbp-E0h] BYREF
  __m128i pExceptionObject; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v19; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v20; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v21; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v22[184]; // [rsp+68h] [rbp-98h] BYREF
  __int128 v23; // [rsp+120h] [rbp+20h]
  __int64 v24; // [rsp+180h] [rbp+80h]
  char v25; // [rsp+188h] [rbp+88h]
  _BYTE v26[160]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  v24 = 0LL;
  v25 = 0;
  v23 = 0LL;
  v6 = _mm_cvtsi128_si32(_mm_srli_si128(*a2, 8));
  v7 = (_QWORD *)a2->m128i_i64[0];
  SpookyHash::Update(
    (SpookyHash *)&v21,
    (const void *)(*(_QWORD *)a2->m128i_i64[0] + 12LL + 4LL * v6),
    2LL * (*(_DWORD *)(*(_QWORD *)a2->m128i_i64[0] + 4LL * v6 + 4) & 0xFFFFFF));
  v17[0] = *(unsigned __int8 *)(*v7 + 4LL * v6 + 7);
  SpookyHash::Update((SpookyHash *)&v21, v17, 4uLL);
  v20 = 0LL;
  v19 = 0LL;
  SpookyHash::Final((SpookyHash *)&v21, &v20, &v19);
  LOBYTE(v8) = a3;
  v9 = *(__m128i *)Microsoft::Diagnostics::FieldAggregationMode::_from_value_loop(&pExceptionObject, v8, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v9) )
  {
    LOBYTE(v17[0]) = 1;
    BYTE1(v17[0]) = byte_1803BB9C8[_mm_srli_si128(v9, 8).m128i_u64[0]];
  }
  else
  {
    LOWORD(v17[0]) = 0;
  }
  if ( !LOBYTE(v17[0]) )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)&pExceptionObject,
      "FieldAggregationMode::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  LOBYTE(v17[0]) = BYTE1(v17[0]);
  pExceptionObject.m128i_i64[0] = (__int64)v17;
  pExceptionObject.m128i_i64[1] = (__int64)v17 + 1;
  v10 = (unsigned int *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::FieldAggregationMode>(
                          &v19,
                          &pExceptionObject);
  pExceptionObject = *a2;
  Microsoft::Diagnostics::AggregateField::AggregateField(v26, *v10, &pExceptionObject);
  v11 = *(_QWORD *)(a1 + 448);
  v12 = *(__int64 **)(v11 + 64);
  v13 = (__int64 *)v12[1];
  pExceptionObject.m128i_i32[3] = 0;
  v14 = v12;
  if ( !*((_BYTE *)v13 + 25) )
  {
    do
    {
      if ( v13[4] < v20 )
      {
        v15 = 1;
      }
      else
      {
        v15 = 0;
        v14 = v13;
      }
      v16 = v13 + 2;
      if ( !v15 )
        v16 = v13;
      v13 = (__int64 *)*v16;
    }
    while ( !*(_BYTE *)(*v16 + 25) );
  }
  if ( v14 != v12 && !*((_BYTE *)v14 + 25) && v20 >= v14[4] )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x876,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x8007000DLL,
      v17[0]);
  v21 = v20;
  Microsoft::Diagnostics::AggregateField::AggregateField((__int64)v22, (__int64)v26);
  std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateField,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>,0>>::_Emplace<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>(
    (_QWORD *)(v11 + 64),
    (__int64)&pExceptionObject,
    &v21);
  Microsoft::Diagnostics::AggregateField::~AggregateField((Microsoft::Diagnostics::AggregateField *)v22);
  Microsoft::Diagnostics::AggregateField::~AggregateField((Microsoft::Diagnostics::AggregateField *)v26);
}

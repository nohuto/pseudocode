/*
 * XREFs of ?StoreAggregateFieldData@UtcJsonEtwReader@@AEAAXVJsonIterator@@E@Z @ 0x18004CC64
 * Callers:
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004DE38 (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800ED4C8 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 * Callees:
 *     ??1AggregateField@Diagnostics@Microsoft@@QEAA@XZ @ 0x180018958 (--1AggregateField@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXXZ @ 0x18001899C (-_Tidy@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-$ba.c)
 *     ??1?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ @ 0x1800189E8 (--1-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ.c)
 *     ??1?$_Tree@V?$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAA@XZ @ 0x180018A54 (--1-$_Tree@V-$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V-$vector@EV-$allocator@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180090760 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x180090D00 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ?_from_integral@FieldAggregationMode@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x180117EB8 (-_from_integral@FieldAggregationMode@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ??0AggregateField@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x18011C570 (--0AggregateField@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Emplace@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@$$QEAU?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@1@@Z @ 0x180183478 (--$_Emplace@U-$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@-$_Tree@V-$_Tmap_traits@.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??$MakeEnumSet@VFieldAggregationMode@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$0L@@std@@V?$initializer_list@VFieldAggregationMode@Diagnostics@Microsoft@@@5@@Z @ 0x1802B8148 (--$MakeEnumSet@VFieldAggregationMode@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@S.c)
 *     ??0AggregateField@Diagnostics@Microsoft@@QEAA@V?$bitset@$0L@@std@@VJsonConstIterator@@@Z @ 0x1802D6CB4 (--0AggregateField@Diagnostics@Microsoft@@QEAA@V-$bitset@$0L@@std@@VJsonConstIterator@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall UtcJsonEtwReader::StoreAggregateFieldData(__int64 a1, __m128i *a2, char a3)
{
  unsigned int v6; // edi
  _QWORD *v7; // rbx
  __int64 v8; // rdx
  unsigned int *v9; // rax
  __int64 v10; // rbx
  __int64 *v11; // r8
  __int64 *v12; // rax
  __int64 *v13; // rcx
  int v14; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 Src; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v16; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v17; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v18[8]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v19[48]; // [rsp+68h] [rbp-98h] BYREF
  char *v20; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v21[24]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v22[32]; // [rsp+C8h] [rbp-38h] BYREF
  void *v23; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int64 v24; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v25[184]; // [rsp+108h] [rbp+8h] BYREF
  __int128 v26; // [rsp+1C0h] [rbp+C0h]
  __int64 v27; // [rsp+220h] [rbp+120h]
  char v28; // [rsp+228h] [rbp+128h]
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  v27 = 0LL;
  v28 = 0;
  v26 = 0LL;
  v6 = _mm_cvtsi128_si32(_mm_srli_si128(*a2, 8));
  v7 = (_QWORD *)a2->m128i_i64[0];
  SpookyHash::Update(
    (SpookyHash *)&v24,
    (const void *)(*(_QWORD *)a2->m128i_i64[0] + 12LL + 4LL * v6),
    2LL * (*(_DWORD *)(*(_QWORD *)a2->m128i_i64[0] + 4LL * v6 + 4) & 0xFFFFFF));
  LODWORD(Src) = *(unsigned __int8 *)(*v7 + 4LL * v6 + 7);
  SpookyHash::Update((SpookyHash *)&v24, &Src, 4uLL);
  v16 = 0LL;
  Src = 0LL;
  SpookyHash::Final((SpookyHash *)&v24, &v16, &Src);
  LOBYTE(v8) = a3;
  Microsoft::Diagnostics::FieldAggregationMode::_from_integral(&v14, v8);
  v17.m128i_i64[0] = (__int64)&v14;
  v17.m128i_i64[1] = (__int64)&v14 + 1;
  v9 = (unsigned int *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::FieldAggregationMode>(
                         &Src,
                         &v17);
  v17 = *a2;
  Microsoft::Diagnostics::AggregateField::AggregateField(v18, *v9, &v17);
  v10 = *(_QWORD *)(a1 + 440);
  v11 = *(__int64 **)(v10 + 64);
  v12 = (__int64 *)v11[1];
  v17.m128i_i32[3] = 0;
  v13 = v11;
  while ( !*((_BYTE *)v12 + 25) )
  {
    if ( v12[4] >= v16 )
    {
      v13 = v12;
      v12 = (__int64 *)*v12;
    }
    else
    {
      v12 = (__int64 *)v12[2];
    }
  }
  if ( v13 != v11 && !*((_BYTE *)v13 + 25) && v16 >= v13[4] )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x887,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x8007000DLL,
      v14);
  v24 = v16;
  Microsoft::Diagnostics::AggregateField::AggregateField(v25, v18);
  std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateField,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>,0>>::_Emplace<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>(
    v10 + 64,
    &v17,
    &v24);
  Microsoft::Diagnostics::AggregateField::~AggregateField((Microsoft::Diagnostics::AggregateField *)v25);
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::~_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>(&v23);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
  std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>((__int64)v21);
  std::vector<std::string>::_Tidy(&v20);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
}

/*
 * XREFs of ?ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005E7D8
 * Callers:
 *     ?ParseFromBinary@ScriptFilter@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180026870 (-ParseFromBinary@ScriptFilter@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ?ParseFromBinary@IFilterNode@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005E560 (-ParseFromBinary@IFilterNode@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18012E130 (-ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 *     ?ParseFromBinary@FilterFunction@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18012FF30 (-ParseFromBinary@FilterFunction@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 * Callees:
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001BA84 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ConvertToJsonUInt_unsigned_short_ @ 0x18005E360 (ConvertToJsonUInt_unsigned_short_.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005EBF0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?_from_integral@ScriptNodeType@@SA?AV1@K@Z @ 0x18005ECDC (-_from_integral@ScriptNodeType@@SA-AV1@K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@VFilterVar@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterVar@Diagnostics@Microsoft@@@0@XZ @ 0x18012C0D4 (--$make_shared@VFilterVar@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFilterVar@Diagnosti.c)
 *     ??$make_shared@VFilterAssign@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterAssign@Diagnostics@Microsoft@@@0@XZ @ 0x18012E4AC (--$make_shared@VFilterAssign@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFilterAssign@Dia.c)
 *     ??$make_shared@VFilterConst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterConst@Diagnostics@Microsoft@@@0@XZ @ 0x18012E55C (--$make_shared@VFilterConst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFilterConst@Diagn.c)
 *     ??$make_shared@VFilterReturn@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterReturn@Diagnostics@Microsoft@@@0@XZ @ 0x180131BF0 (--$make_shared@VFilterReturn@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFilterReturn@Dia.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Construct_in_place@VFilterTransition@Diagnostics@Microsoft@@W4_enumerated@ScriptNodeType@@@std@@YAXAEAVFilterTransition@Diagnostics@Microsoft@@$$QEAW4_enumerated@ScriptNodeType@@@Z @ 0x180184138 (--$_Construct_in_place@VFilterTransition@Diagnostics@Microsoft@@W4_enumerated@ScriptNodeType@@@s.c)
 *     ??$_Construct_in_place@VFilterFunction@Diagnostics@Microsoft@@AEAVScriptNodeType@@@std@@YAXAEAVFilterFunction@Diagnostics@Microsoft@@AEAVScriptNodeType@@@Z @ 0x18018B0E0 (--$_Construct_in_place@VFilterFunction@Diagnostics@Microsoft@@AEAVScriptNodeType@@@std@@YAXAEAVF.c)
 *     ??$_Construct_in_place@VFilterOperator@Diagnostics@Microsoft@@AEAVScriptNodeType@@@std@@YAXAEAVFilterOperator@Diagnostics@Microsoft@@AEAVScriptNodeType@@@Z @ 0x18018D334 (--$_Construct_in_place@VFilterOperator@Diagnostics@Microsoft@@AEAVScriptNodeType@@@std@@YAXAEAVF.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::ScriptFilterParser::ParseJson(_QWORD *a1, __int64 a2, __int64 a3)
{
  wil::details::in1diag3 *v4; // r11
  __int64 *v5; // rax
  std::_Ref_count_base *v6; // rcx
  __int64 *v8; // rax
  const wchar_t *v9; // rcx
  __int64 v10; // r8
  __int64 *v11; // rax
  const wchar_t *v12; // rcx
  __int64 v13; // r8
  __int64 *v14; // rax
  char *v15; // rdi
  const wchar_t *v16; // [rsp+28h] [rbp-28h] BYREF
  __int64 v17; // [rsp+30h] [rbp-20h]
  _QWORD *v18; // [rsp+38h] [rbp-18h] BYREF
  std::_Ref_count_base *v19; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  _DWORD *v21; // [rsp+80h] [rbp+30h]
  _DWORD *v22; // [rsp+80h] [rbp+30h]
  unsigned int v23; // [rsp+88h] [rbp+38h] BYREF
  char *v24; // [rsp+90h] [rbp+40h]

  *a1 = 0LL;
  a1[1] = 0LL;
  v16 = L"ty";
  v17 = 2LL;
  JsonBuilder::find<>(a2, &v18, a3, &v16);
  if ( !(_DWORD)v19 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x178,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\ScriptFilterNodes.h",
      (const char *)0x87C52501LL,
      1);
  LOWORD(v23) = 0;
  if ( !ConvertToJsonUInt_unsigned_short_(*v18 + 4LL * (unsigned int)v19, &v23) )
    wil::details::in1diag3::Throw_Hr(
      v4,
      (void *)0x17A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\ScriptFilterNodes.h",
      (const char *)0x87C52502LL,
      1);
  ScriptNodeType::_from_integral(&v23, (unsigned __int16)v23);
  if ( v23 > 0x19 )
  {
    if ( v23 == 26 || v23 == 27 )
      goto LABEL_27;
    if ( v23 == 28 )
    {
      v14 = (__int64 *)std::make_shared<Microsoft::Diagnostics::FilterReturn,>(&v18);
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        a1,
        v14);
      goto LABEL_7;
    }
    if ( v23 != 29 )
      goto LABEL_24;
  }
  else
  {
    switch ( v23 )
    {
      case 0x19u:
        goto LABEL_27;
      case 0u:
        v5 = (__int64 *)std::make_shared<Microsoft::Diagnostics::FilterAssign,>(&v18);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          a1,
          v5);
LABEL_7:
        v6 = v19;
        goto LABEL_8;
      case 0x15u:
        v8 = (__int64 *)std::make_shared<Microsoft::Diagnostics::FilterVar,>(&v18);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          a1,
          v8);
        goto LABEL_7;
      case 0x16u:
        v11 = (__int64 *)std::make_shared<Microsoft::Diagnostics::FilterConst,>(&v18);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          a1,
          v11);
        goto LABEL_7;
    }
    if ( v23 != 23 )
    {
      if ( v23 != 24 )
      {
LABEL_24:
        v22 = operator new(0x40uLL);
        *(_OWORD *)v22 = 0LL;
        v22[2] = 1;
        v22[3] = 1;
        *(_QWORD *)v22 = &std::_Ref_count_obj2<Microsoft::Diagnostics::FilterAssign>::`vftable';
        std::_Construct_in_place<Microsoft::Diagnostics::FilterOperator,ScriptNodeType &>(v22 + 4, &v23);
        v16 = v12;
        v17 = v13;
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          a1,
          (__int64 *)&v16);
        goto LABEL_25;
      }
LABEL_27:
      v15 = (char *)operator new(0x108uLL);
      v24 = v15;
      *(_OWORD *)v15 = 0LL;
      *((_DWORD *)v15 + 2) = 1;
      *((_DWORD *)v15 + 3) = 1;
      *(_QWORD *)v15 = &std::_Ref_count_obj2<Microsoft::Diagnostics::FilterFunction>::`vftable';
      std::_Construct_in_place<Microsoft::Diagnostics::FilterFunction,ScriptNodeType &>(v15 + 16, &v23);
      v16 = (const wchar_t *)(v15 + 16);
      v17 = (__int64)v15;
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        a1,
        (__int64 *)&v16);
      goto LABEL_25;
    }
  }
  v21 = operator new(0x80uLL);
  *(_OWORD *)v21 = 0LL;
  v21[2] = 1;
  v21[3] = 1;
  *(_QWORD *)v21 = &std::_Ref_count_obj2<Microsoft::Diagnostics::FilterTransition>::`vftable';
  std::_Construct_in_place<Microsoft::Diagnostics::FilterTransition,enum ScriptNodeType::_enumerated>(v21 + 4, &v23);
  v16 = v9;
  v17 = v10;
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    a1,
    (__int64 *)&v16);
LABEL_25:
  v6 = (std::_Ref_count_base *)v17;
LABEL_8:
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  return a1;
}

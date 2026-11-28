/*
 * XREFs of ?ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180099004
 * Callers:
 *     ?ParseFromBinary@ScriptFilter@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800986A0 (-ParseFromBinary@ScriptFilter@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ?ParseFromBinary@IFilterNode@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180098D80 (-ParseFromBinary@IFilterNode@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800FBCA0 (-ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 *     ?ParseFromBinary@FilterFunction@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800FCE10 (-ParseFromBinary@FilterFunction@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 * Callees:
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180050360 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180099330 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?_from_integral@ScriptNodeType@@SA?AV1@K@Z @ 0x180099424 (-_from_integral@ScriptNodeType@@SA-AV1@K@Z.c)
 *     ConvertToJsonUInt_unsigned_short_ @ 0x1800994B4 (ConvertToJsonUInt_unsigned_short_.c)
 *     ??$?0AEAVScriptNodeType@@@?$_Ref_count_obj2@VFilterFunction@Diagnostics@Microsoft@@@std@@QEAA@AEAVScriptNodeType@@@Z @ 0x1800C49D4 (--$-0AEAVScriptNodeType@@@-$_Ref_count_obj2@VFilterFunction@Diagnostics@Microsoft@@@std@@QEAA@AE.c)
 *     ??$make_shared@VFilterAssign@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterAssign@Diagnostics@Microsoft@@@0@XZ @ 0x1800FF18C (--$make_shared@VFilterAssign@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFilterAssign@Dia.c)
 *     ??$?0$$V@?$_Ref_count_obj2@VFilterVar@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801724B4 (--$-0$$V@-$_Ref_count_obj2@VFilterVar@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$?0$$V@?$_Ref_count_obj2@VFilterConst@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180175324 (--$-0$$V@-$_Ref_count_obj2@VFilterConst@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0FilterTransition@Diagnostics@Microsoft@@QEAA@VScriptNodeType@@@Z @ 0x180177C64 (--0FilterTransition@Diagnostics@Microsoft@@QEAA@VScriptNodeType@@@Z.c)
 *     ??$make_shared@VFilterReturn@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterReturn@Diagnostics@Microsoft@@@0@XZ @ 0x18017F0A8 (--$make_shared@VFilterReturn@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFilterReturn@Dia.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::ScriptFilterParser::ParseJson(_QWORD *a1, __int64 a2, __int64 a3)
{
  wil::details::in1diag3 *v4; // r10
  unsigned int v5; // ebx
  __int64 *v6; // rax
  std::_Ref_count_base *v7; // rcx
  std::_Ref_count_base *v9; // rax
  std::_Ref_count_base *v10; // rax
  __int64 *v11; // rax
  std::_Ref_count_base *v12; // rax
  const wchar_t *v13; // [rsp+28h] [rbp-28h] BYREF
  std::_Ref_count_base *v14; // [rsp+30h] [rbp-20h]
  _QWORD *v15; // [rsp+38h] [rbp-18h] BYREF
  std::_Ref_count_base *v16; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  char *v18; // [rsp+80h] [rbp+30h]
  wchar_t *v19; // [rsp+80h] [rbp+30h]
  void *v20; // [rsp+80h] [rbp+30h]
  void *v21; // [rsp+80h] [rbp+30h]
  unsigned int v22; // [rsp+88h] [rbp+38h] BYREF
  void *v23; // [rsp+90h] [rbp+40h]

  *a1 = 0LL;
  a1[1] = 0LL;
  v13 = L"ty";
  v14 = (std::_Ref_count_base *)2;
  JsonBuilder::find<>(a2, &v15, a3, &v13);
  if ( !(_DWORD)v16 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x178,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\ScriptFilterNodes.h",
      (const char *)0x87C52501LL,
      1);
  LOWORD(v22) = 0;
  if ( !(unsigned __int8)ConvertToJsonUInt_unsigned_short_(*v15 + 4LL * (unsigned int)v16, &v22) )
    wil::details::in1diag3::Throw_Hr(
      v4,
      (void *)0x17A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\ScriptFilterNodes.h",
      (const char *)0x87C52502LL,
      1);
  ScriptNodeType::_from_integral(&v22, (unsigned __int16)v22);
  v5 = v22;
  if ( v22 > 0x19 )
  {
    if ( v22 == 26 || v22 == 27 )
      goto LABEL_27;
    if ( v22 == 28 )
    {
      v11 = (__int64 *)std::make_shared<Microsoft::Diagnostics::FilterReturn,>(&v15);
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        a1,
        v11);
      goto LABEL_7;
    }
    if ( v22 != 29 )
      goto LABEL_12;
    goto LABEL_23;
  }
  switch ( v22 )
  {
    case 0x19u:
LABEL_27:
      v23 = operator new(0x138uLL);
      v12 = (std::_Ref_count_base *)std::_Ref_count_obj2<Microsoft::Diagnostics::FilterFunction>::_Ref_count_obj2<Microsoft::Diagnostics::FilterFunction>(
                                      v23,
                                      &v22);
      v13 = (const wchar_t *)((char *)v12 + 16);
      v14 = v12;
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        a1,
        (__int64 *)&v13);
      goto LABEL_13;
    case 0u:
      v6 = (__int64 *)std::make_shared<Microsoft::Diagnostics::FilterAssign,>(&v15);
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        a1,
        v6);
LABEL_7:
      v7 = v16;
      goto LABEL_14;
    case 0x15u:
      v20 = operator new(0x60uLL);
      v9 = (std::_Ref_count_base *)std::_Ref_count_obj2<Microsoft::Diagnostics::FilterVar>::_Ref_count_obj2<Microsoft::Diagnostics::FilterVar>(v20);
      v13 = (const wchar_t *)((char *)v9 + 16);
      v14 = v9;
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        a1,
        (__int64 *)&v13);
      goto LABEL_13;
    case 0x16u:
      v21 = operator new(0x70uLL);
      v10 = (std::_Ref_count_base *)std::_Ref_count_obj2<Microsoft::Diagnostics::FilterConst>::_Ref_count_obj2<Microsoft::Diagnostics::FilterConst>(v21);
      v13 = (const wchar_t *)((char *)v10 + 16);
      v14 = v10;
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        a1,
        (__int64 *)&v13);
      goto LABEL_13;
    case 0x17u:
LABEL_23:
      v19 = (wchar_t *)operator new(0x80uLL);
      *(_OWORD *)v19 = 0LL;
      *((_DWORD *)v19 + 2) = 1;
      *((_DWORD *)v19 + 3) = 1;
      *(_QWORD *)v19 = &std::_Ref_count_obj2<Microsoft::Diagnostics::FilterTransition>::`vftable';
      Microsoft::Diagnostics::FilterTransition::FilterTransition(v19 + 8, v5);
      v13 = v19 + 8;
      v14 = (std::_Ref_count_base *)v19;
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        a1,
        (__int64 *)&v13);
      goto LABEL_13;
    case 0x18u:
      goto LABEL_27;
  }
LABEL_12:
  v18 = (char *)operator new(0x40uLL);
  *(_OWORD *)v18 = 0LL;
  *((_DWORD *)v18 + 2) = 1;
  *((_DWORD *)v18 + 3) = 1;
  *(_QWORD *)v18 = &std::_Ref_count_obj2<Microsoft::Diagnostics::FilterAssign>::`vftable';
  *((_QWORD *)v18 + 3) = 0LL;
  *((_QWORD *)v18 + 4) = 0LL;
  *((_QWORD *)v18 + 5) = 0LL;
  *((_QWORD *)v18 + 6) = 0LL;
  *((_QWORD *)v18 + 2) = &Microsoft::Diagnostics::FilterOperator::`vftable';
  *((_DWORD *)v18 + 14) = v5;
  v13 = (const wchar_t *)(v18 + 16);
  v14 = (std::_Ref_count_base *)v18;
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    a1,
    (__int64 *)&v13);
LABEL_13:
  v7 = v14;
LABEL_14:
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  return a1;
}

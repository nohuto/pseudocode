/*
 * XREFs of ??0?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@Z
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z
 * Callees:
 *     ??$use_facet@V?$collate@G@std@@@std@@YAAEBV?$collate@G@0@AEBVlocale@0@@Z
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z
 *     ??0?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@QEAA@AEBV?$regex_traits@G@1@PEBG1W4syntax_option_type@regex_constants@1@@Z
 *     ?_Compile@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@QEAAPEAV_Root_node@2@XZ
 *     ?_Tidy@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXXZ
 *     ?_Tidy@?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@AEAAXXZ
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 */

// Hidden C++ exception states: #wind=4
struct std::_Node_base **__fastcall std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::basic_regex<unsigned short,std::regex_traits<unsigned short>>(
        struct std::_Node_base **a1)
{
  struct std::_Node_base **v1; // rsi
  struct std::_Facet_base **v2; // rdi
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rax
  struct std::_Node_base *v7; // rbx
  _BYTE v9[32]; // [rsp+30h] [rbp-98h] BYREF
  char v10[112]; // [rsp+50h] [rbp-78h] BYREF

  v1 = a1;
  *a1 = 0LL;
  v2 = a1 + 1;
  LOBYTE(a1) = 1;
  v2[3] = (struct std::_Facet_base *)std::locale::_Init((__int64)a1);
  *v2 = std::use_facet<std::collate<unsigned short>>((std::locale *)(v2 + 2));
  v2[1] = std::use_facet<std::ctype<unsigned short>>((std::locale *)(v2 + 2));
  v3 = std::_WChar_traits<wchar_t>::length((__int64)L"([^.]+)\\.([^.]+)(\\.[^.]+)?(\\.[^.]+)?");
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>(
    (__int64)v9,
    (__int64)v2,
    v5,
    v4 + 2 * v3);
  v6 = std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Compile((__int64)v9);
  v7 = (struct std::_Node_base *)v6;
  if ( v6 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 44));
  }
  std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Tidy(v1);
  *v1 = v7;
  std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::_Tidy((__int64)v10);
  return v1;
}

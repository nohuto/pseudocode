/*
 * XREFs of ?InitializeManufacturerList@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x18003A3CC
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x180040FD0 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180024558 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??$_Emplace_back_with_unused_capacity@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBV21@@Z @ 0x180028AE8 (--$_Emplace_back_with_unused_capacity@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 *     ??$_Emplace_reallocate@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@AEBV21@@Z @ 0x180028C94 (--$_Emplace_reallocate@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vecto.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV21@@Z @ 0x1800300EC (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$less@V-$basic_stri.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::InitializeManufacturerList(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this)
{
  __int64 *v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 *v40; // rbx
  _QWORD *v41; // rcx
  __int64 v42; // rdx
  __int64 **v43; // rcx
  __int64 *i; // rax
  __int64 *j; // rcx
  _BYTE v46[32]; // [rsp+20h] [rbp-30h] BYREF

  v2 = (__int64 *)((char *)this + 328);
  std::wstring::wstring((__int64)v46, (__int64)L"Albatross");
  v3 = std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v3, (__int64)L"at");
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring((__int64)v46, (__int64)L"Alva");
  v4 = std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v4, (__int64)L"al");
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring((__int64)v46, (__int64)L"B2G");
  v5 = std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v5, (__int64)L"bg");
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring((__int64)v46, (__int64)L"Baum");
  v6 = std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v6, (__int64)L"bm");
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring((__int64)v46, (__int64)L"BrailleLite");
  v7 = std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v7, (__int64)L"bl");
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring((__int64)v46, (__int64)L"BrailleMemo");
  v8 = std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v8, (__int64)L"mm");
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring((__int64)v46, (__int64)L"BrailleNote");
  v9 = std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v9, (__int64)L"bn");
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring((__int64)v46, (__int64)L"Cebra");
  v10 = std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v10, (__int64)L"ce");
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring((__int64)v46, (__int64)L"CombiBraille");
  v11 = std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v11, (__int64)L"cb");
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring((__int64)v46, (__int64)L"EcoBraille");
  v12 = std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v12, (__int64)L"ec");
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring((__int64)v46, (__int64)L"EuroBraille");
  v13 = std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v13, (__int64)L"eu");
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring((__int64)v46, (__int64)L"FreedomScientific");
  v14 = std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v14, (__int64)L"fs");
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring((__int64)v46, (__int64)L"HandyTech");
  v15 = std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v15, (__int64)L"ht");
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring((__int64)v46, (__int64)L"Hedo");
  v16 = std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v16, (__int64)L"hd");
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring((__int64)v46, (__int64)L"HIMS");
  v17 = std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v17, (__int64)L"hm");
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring((__int64)v46, (__int64)L"HumanWare");
  v18 = std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v18, (__int64)L"hw");
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring((__int64)v46, (__int64)L"Inceptor");
  v19 = std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v19, (__int64)L"ic");
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring((__int64)v46, (__int64)L"Iris");
  v20 = std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v20, (__int64)L"ir");
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring((__int64)v46, (__int64)L"MDV");
  v21 = std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v21, (__int64)L"md");
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring((__int64)v46, (__int64)L"Metec");
  v22 = std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v22, (__int64)L"mt");
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring((__int64)v46, (__int64)L"MiniBraille");
  v23 = std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v23, (__int64)L"mn");
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring((__int64)v46, (__int64)L"MultiBraille");
  v24 = std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v24, (__int64)L"mb");
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring((__int64)v46, (__int64)L"NinePoint");
  v25 = std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v25, (__int64)L"np");
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring((__int64)v46, (__int64)L"Papenmeier");
  v26 = std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v26, (__int64)L"pm");
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring((__int64)v46, (__int64)L"Pegasus");
  v27 = std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v27, (__int64)L"pg");
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring((__int64)v46, (__int64)L"Seika");
  v28 = std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v28, (__int64)L"sk");
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring((__int64)v46, (__int64)L"TSI");
  v29 = std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v29, (__int64)L"ts");
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring((__int64)v46, (__int64)L"Voyager");
  v30 = std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v30, (__int64)L"vo");
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring((__int64)v46, (__int64)L"BrlAPI");
  v31 = std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v31, (__int64)L"ba");
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring((__int64)v46, (__int64)L"Braudi");
  v32 = std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v32, (__int64)L"bd");
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring((__int64)v46, (__int64)L"Canute");
  v33 = std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v33, (__int64)L"cn");
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring((__int64)v46, (__int64)L"FrankAudiodata");
  v34 = std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v34, (__int64)L"fa");
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring((__int64)v46, (__int64)L"Libbraille");
  v35 = std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v35, (__int64)L"lb");
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring((__int64)v46, (__int64)L"LogText");
  v36 = std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v36, (__int64)L"lt");
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring((__int64)v46, (__int64)L"TechniBraille");
  v37 = std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v37, (__int64)L"tn");
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring((__int64)v46, (__int64)L"VideoBraille");
  v38 = std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v38, (__int64)L"vd");
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring((__int64)v46, (__int64)L"VisioBraille");
  v39 = std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v39, (__int64)L"vs");
  std::wstring::_Tidy_deallocate((__int64)v46);
  v40 = *(__int64 **)*v2;
  while ( !*((_BYTE *)v40 + 25) )
  {
    v41 = (_QWORD *)((char *)this + 344);
    v42 = *((_QWORD *)this + 44);
    if ( v42 == *((_QWORD *)this + 45) )
      std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(v41, v42, (__int64)(v40 + 4));
    else
      std::vector<std::wstring>::_Emplace_back_with_unused_capacity<std::wstring const &>(
        (__int64)v41,
        (__int64)(v40 + 4));
    v43 = (__int64 **)v40[2];
    if ( *((_BYTE *)v43 + 25) )
    {
      for ( i = (__int64 *)v40[1]; !*((_BYTE *)i + 25) && v40 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v40 = i;
      v40 = i;
    }
    else
    {
      v40 = (__int64 *)v40[2];
      for ( j = *v43; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v40 = j;
    }
  }
}

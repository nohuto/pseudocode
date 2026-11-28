/*
 * XREFs of ?ParseFromXml@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1803483A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_from_integral@TracePriority@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1800834A8 (-_from_integral@TracePriority@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18009A764 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E4B00 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5A70 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E6C5C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E8168 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800EA32C (-AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x1800EC5F4 (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800EEBFC (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x1800FD84C (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x1801012B0 (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x180101520 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180103450 (--$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KAEBV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180103CD0 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180142B14 (-SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@DU-$char_traits@D@.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x180142BD4 (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180177744 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$emplace_back@V?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@1@$$QEAV?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@1@@Z @ 0x180345948 (--$emplace_back@V-$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ToggleTraceActionDef::ParseFromXml(
        Microsoft::Diagnostics::ToggleTraceActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  int v7; // r13d
  int v8; // r14d
  int v9; // r12d
  unsigned int v10; // r15d
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  unsigned int Element; // eax
  __int64 v18; // r8
  const char *v19; // r9
  unsigned int v20; // esi
  int CurrentElementName; // eax
  unsigned int v22; // esi
  int v24; // eax
  unsigned int v25; // esi
  int v26; // eax
  unsigned int v27; // esi
  int InnerText; // eax
  unsigned int v29; // esi
  const OLECHAR *v30; // rcx
  HRESULT v31; // eax
  unsigned __int32 v32; // esi
  int v33; // eax
  unsigned int v34; // esi
  int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // r8
  const char *v38; // r9
  unsigned int v39; // esi
  int v40; // eax
  unsigned int v41; // esi
  int v42; // eax
  __int64 v43; // rdx
  __int64 v44; // r8
  const char *v45; // r9
  unsigned int v46; // esi
  __int64 v47; // rdx
  int v48; // eax
  unsigned int v49; // esi
  int v50; // eax
  unsigned int v51; // esi
  std::_Ref_count_base **v52; // rax
  std::_Ref_count_base *v53; // rbx
  std::_Ref_count_base *v54; // rsi
  __int64 v55; // r8
  const char *v56; // r9
  int v57; // eax
  unsigned int v58; // r14d
  std::_Ref_count_base *v59[2]; // [rsp+20h] [rbp-1C8h] BYREF
  std::_Ref_count_base *v60[2]; // [rsp+30h] [rbp-1B8h] BYREF
  __int16 v61[8]; // [rsp+40h] [rbp-1A8h] BYREF
  __int128 v62; // [rsp+50h] [rbp-198h] BYREF
  struct Microsoft::Diagnostics::ScenarioParsingState *v63; // [rsp+60h] [rbp-188h]
  _QWORD *v64; // [rsp+68h] [rbp-180h] BYREF
  _QWORD v65[2]; // [rsp+70h] [rbp-178h] BYREF
  __int64 v66; // [rsp+80h] [rbp-168h] BYREF
  __int64 v67; // [rsp+90h] [rbp-158h] BYREF
  LPCOLESTR lpsz[4]; // [rsp+A0h] [rbp-148h] BYREF
  _QWORD v69[4]; // [rsp+C0h] [rbp-128h] BYREF
  _QWORD v70[4]; // [rsp+E0h] [rbp-108h] BYREF
  _QWORD v71[4]; // [rsp+100h] [rbp-E8h] BYREF
  _QWORD v72[4]; // [rsp+120h] [rbp-C8h] BYREF
  _QWORD v73[4]; // [rsp+140h] [rbp-A8h] BYREF
  _QWORD v74[4]; // [rsp+160h] [rbp-88h] BYREF
  _QWORD v75[4]; // [rsp+180h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  v63 = a3;
  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    v61,
    *((_WORD *)this + 60),
    (__int64)a3,
    a4);
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(&v64, (__int64)a3 + 112, v61[0]);
  std::wstring::operator std::wstring_view((_QWORD *)this + 11, &v62);
  Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame((__int64 *)&v64);
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  std::wstring::wstring(v74);
  *(_OWORD *)v60 = *(_OWORD *)&off_1803B1FB0;
  v59[0] = (std::_Ref_count_base *)&Src;
  v59[1] = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length((__int64)&Src);
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__int128 *)v59,
                       (__m128i *)v60,
                       v74) != 1 )
  {
    *(_OWORD *)v60 = *(_OWORD *)std::wstring::operator std::wstring_view(v74, &v62);
    *((_BYTE *)this + 161) = Microsoft::Diagnostics::Utils::String::ToBool((__int16 **)v60);
  }
  std::wstring::wstring(v73);
  *(_OWORD *)v60 = *(_OWORD *)&off_1803B1FE0;
  v59[0] = (std::_Ref_count_base *)&Src;
  v59[1] = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length((__int64)&Src);
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__int128 *)v59,
                       (__m128i *)v60,
                       v73) != 1 )
  {
    *(_OWORD *)v60 = *(_OWORD *)std::wstring::operator std::wstring_view(v73, &v62);
    *((_BYTE *)this + 162) = Microsoft::Diagnostics::Utils::String::ToBool((__int16 **)v60);
  }
  std::wstring::wstring(v72);
  *(_OWORD *)v60 = *(_OWORD *)&off_1803B1FF0;
  v59[0] = (std::_Ref_count_base *)&Src;
  v59[1] = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length((__int64)&Src);
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__int128 *)v59,
                       (__m128i *)v60,
                       v72) != 1 )
    *((_QWORD *)this + 21) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(v72, v11, v12, v13);
  std::wstring::wstring(v71);
  *(_OWORD *)v60 = *(_OWORD *)&off_1803B1FC0;
  v59[0] = (std::_Ref_count_base *)&Src;
  v59[1] = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length((__int64)&Src);
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__int128 *)v59,
                       (__m128i *)v60,
                       v71) != 1 )
  {
    *(_OWORD *)v60 = *(_OWORD *)std::wstring::operator std::wstring_view(v71, &v62);
    *((_BYTE *)this + 163) = Microsoft::Diagnostics::Utils::String::ToBool((__int16 **)v60);
  }
  std::wstring::wstring(v70);
  *(_OWORD *)v60 = *(_OWORD *)&off_1803B1FD0;
  v59[0] = (std::_Ref_count_base *)&Src;
  v59[1] = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length((__int64)&Src);
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__int128 *)v59,
                       (__m128i *)v60,
                       v70) != 1 )
    *((_DWORD *)this + 44) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v70, v14, v15, v16);
  std::wstring::wstring(v69);
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    v20 = Element;
    if ( Element )
      break;
    std::wstring::wstring(v75);
    CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v75);
    v22 = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15E,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
        (const char *)(unsigned int)CurrentElementName);
      std::wstring::_Tidy_deallocate((__int64)v75);
      std::wstring::_Tidy_deallocate((__int64)v69);
      std::wstring::_Tidy_deallocate((__int64)v70);
      std::wstring::_Tidy_deallocate((__int64)v71);
      std::wstring::_Tidy_deallocate((__int64)v72);
      std::wstring::_Tidy_deallocate((__int64)v73);
      std::wstring::_Tidy_deallocate((__int64)v74);
      return v22;
    }
    *(_OWORD *)v60 = *(_OWORD *)std::wstring::operator std::wstring_view(v75, &v62);
    *(_OWORD *)v59 = *(_OWORD *)off_1803B1F90;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v59, (__int64 *)v60) )
    {
      *(_OWORD *)v60 = *(_OWORD *)std::wstring::operator std::wstring_view(v75, &v66);
      *(_OWORD *)v59 = *(_OWORD *)off_1803B1F70;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v59, (__int64 *)v60) )
      {
        std::wstring::wstring(lpsz);
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64)lpsz);
        v29 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x169,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)lpsz);
          std::wstring::_Tidy_deallocate((__int64)v75);
          std::wstring::_Tidy_deallocate((__int64)v69);
          std::wstring::_Tidy_deallocate((__int64)v70);
          std::wstring::_Tidy_deallocate((__int64)v71);
          std::wstring::_Tidy_deallocate((__int64)v72);
          std::wstring::_Tidy_deallocate((__int64)v73);
          std::wstring::_Tidy_deallocate((__int64)v74);
          return v29;
        }
        v30 = (const OLECHAR *)lpsz;
        if ( lpsz[3] > (LPCOLESTR)7 )
          v30 = lpsz[0];
        v31 = CLSIDFromString(v30, (LPCLSID)((char *)this + 136));
        v32 = v31;
        if ( v31 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x16D,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)(unsigned int)v31);
          std::wstring::_Tidy_deallocate((__int64)lpsz);
          std::wstring::_Tidy_deallocate((__int64)v75);
          std::wstring::_Tidy_deallocate((__int64)v69);
          std::wstring::_Tidy_deallocate((__int64)v70);
          std::wstring::_Tidy_deallocate((__int64)v71);
          std::wstring::_Tidy_deallocate((__int64)v72);
          std::wstring::_Tidy_deallocate((__int64)v73);
          std::wstring::_Tidy_deallocate((__int64)v74);
          return v32;
        }
        v33 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v34 = v33;
        if ( v33 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x170,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)(unsigned int)v33);
          std::wstring::_Tidy_deallocate((__int64)lpsz);
          std::wstring::_Tidy_deallocate((__int64)v75);
          std::wstring::_Tidy_deallocate((__int64)v69);
          std::wstring::_Tidy_deallocate((__int64)v70);
          std::wstring::_Tidy_deallocate((__int64)v71);
          std::wstring::_Tidy_deallocate((__int64)v72);
          std::wstring::_Tidy_deallocate((__int64)v73);
          std::wstring::_Tidy_deallocate((__int64)v74);
          return v34;
        }
        ++v7;
LABEL_43:
        std::wstring::_Tidy_deallocate((__int64)lpsz);
        goto LABEL_48;
      }
      *(_OWORD *)v60 = *(_OWORD *)std::wstring::operator std::wstring_view(v75, &v67);
      *(_OWORD *)v59 = *(_OWORD *)off_1803B1F80;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v59, (__int64 *)v60) )
      {
        std::wstring::wstring(lpsz);
        v35 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64)lpsz);
        v39 = v35;
        if ( v35 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x177,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)(unsigned int)v35);
          std::wstring::_Tidy_deallocate((__int64)lpsz);
          std::wstring::_Tidy_deallocate((__int64)v75);
          std::wstring::_Tidy_deallocate((__int64)v69);
          std::wstring::_Tidy_deallocate((__int64)v70);
          std::wstring::_Tidy_deallocate((__int64)v71);
          std::wstring::_Tidy_deallocate((__int64)v72);
          std::wstring::_Tidy_deallocate((__int64)v73);
          std::wstring::_Tidy_deallocate((__int64)v74);
          return v39;
        }
        *((_QWORD *)this + 19) = 10000000
                               * Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(lpsz, v36, v37, v38);
        v40 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v41 = v40;
        if ( v40 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x17B,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)(unsigned int)v40);
          std::wstring::_Tidy_deallocate((__int64)lpsz);
          std::wstring::_Tidy_deallocate((__int64)v75);
          std::wstring::_Tidy_deallocate((__int64)v69);
          std::wstring::_Tidy_deallocate((__int64)v70);
          std::wstring::_Tidy_deallocate((__int64)v71);
          std::wstring::_Tidy_deallocate((__int64)v72);
          std::wstring::_Tidy_deallocate((__int64)v73);
          std::wstring::_Tidy_deallocate((__int64)v74);
          return v41;
        }
        ++v9;
        goto LABEL_43;
      }
      *(_OWORD *)v60 = *(_OWORD *)std::wstring::operator std::wstring_view(v75, v65);
      *(_OWORD *)v59 = *(_OWORD *)off_1803B1FA0;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v59, (__int64 *)v60) )
      {
        std::wstring::wstring(lpsz);
        v42 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64)lpsz);
        v46 = v42;
        if ( v42 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x182,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)(unsigned int)v42);
          std::wstring::_Tidy_deallocate((__int64)lpsz);
          std::wstring::_Tidy_deallocate((__int64)v75);
          std::wstring::_Tidy_deallocate((__int64)v69);
          std::wstring::_Tidy_deallocate((__int64)v70);
          std::wstring::_Tidy_deallocate((__int64)v71);
          std::wstring::_Tidy_deallocate((__int64)v72);
          std::wstring::_Tidy_deallocate((__int64)v73);
          std::wstring::_Tidy_deallocate((__int64)v74);
          return v46;
        }
        LOBYTE(v47) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(lpsz, v43, v44, v45);
        *((_BYTE *)this + 160) = *Microsoft::Diagnostics::TracePriority::_from_integral((__int64)v61, v47);
        v48 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v49 = v48;
        if ( v48 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x186,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)(unsigned int)v48);
          std::wstring::_Tidy_deallocate((__int64)lpsz);
          std::wstring::_Tidy_deallocate((__int64)v75);
          std::wstring::_Tidy_deallocate((__int64)v69);
          std::wstring::_Tidy_deallocate((__int64)v70);
          std::wstring::_Tidy_deallocate((__int64)v71);
          std::wstring::_Tidy_deallocate((__int64)v72);
          std::wstring::_Tidy_deallocate((__int64)v73);
          std::wstring::_Tidy_deallocate((__int64)v74);
          return v49;
        }
        ++v10;
        goto LABEL_43;
      }
      if ( *((_BYTE *)v63 + 152) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x18E,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
          (const char *)0x87C52407LL);
        std::wstring::_Tidy_deallocate((__int64)v75);
        std::wstring::_Tidy_deallocate((__int64)v69);
        std::wstring::_Tidy_deallocate((__int64)v70);
        std::wstring::_Tidy_deallocate((__int64)v71);
        std::wstring::_Tidy_deallocate((__int64)v72);
        std::wstring::_Tidy_deallocate((__int64)v73);
        std::wstring::_Tidy_deallocate((__int64)v74);
        return 2277843975LL;
      }
      v50 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v51 = v50;
      if ( v50 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x191,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
          (const char *)(unsigned int)v50);
        std::wstring::_Tidy_deallocate((__int64)v75);
        std::wstring::_Tidy_deallocate((__int64)v69);
        std::wstring::_Tidy_deallocate((__int64)v70);
        std::wstring::_Tidy_deallocate((__int64)v71);
        std::wstring::_Tidy_deallocate((__int64)v72);
        std::wstring::_Tidy_deallocate((__int64)v73);
        std::wstring::_Tidy_deallocate((__int64)v74);
        return v51;
      }
    }
    else
    {
      v24 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64)v69);
      v25 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x162,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
          (const char *)(unsigned int)v24);
        std::wstring::_Tidy_deallocate((__int64)v75);
        std::wstring::_Tidy_deallocate((__int64)v69);
        std::wstring::_Tidy_deallocate((__int64)v70);
        std::wstring::_Tidy_deallocate((__int64)v71);
        std::wstring::_Tidy_deallocate((__int64)v72);
        std::wstring::_Tidy_deallocate((__int64)v73);
        std::wstring::_Tidy_deallocate((__int64)v74);
        return v25;
      }
      v26 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v27 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x163,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
          (const char *)(unsigned int)v26);
        std::wstring::_Tidy_deallocate((__int64)v75);
        std::wstring::_Tidy_deallocate((__int64)v69);
        std::wstring::_Tidy_deallocate((__int64)v70);
        std::wstring::_Tidy_deallocate((__int64)v71);
        std::wstring::_Tidy_deallocate((__int64)v72);
        std::wstring::_Tidy_deallocate((__int64)v73);
        std::wstring::_Tidy_deallocate((__int64)v74);
        return v27;
      }
      ++v8;
    }
LABEL_48:
    std::wstring::_Tidy_deallocate((__int64)v75);
  }
  if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
  {
    if ( v8 == 1 )
    {
      if ( v7 == 1 )
      {
        if ( v9 == 1 )
        {
          if ( v10 <= 1 )
          {
            v52 = (std::_Ref_count_base **)Microsoft::Diagnostics::ITraceProfileDef::Create(v60, 0, v18, v19);
            v53 = *v52;
            v59[0] = *v52;
            v54 = v52[1];
            v59[1] = v54;
            *v52 = 0LL;
            v52[1] = 0LL;
            if ( v60[1] )
              std::_Ref_count_base::_Decref(v60[1]);
            std::string::string((__int64)lpsz);
            v62 = *(_OWORD *)std::wstring::operator std::wstring_view(v69, v65);
            v57 = Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)&v62, lpsz, v55, v56);
            v58 = v57;
            if ( v57 >= 0 )
            {
              Microsoft::Diagnostics::ITraceProfileDef::SetProfile((__int64)v53, (__int64)lpsz);
              (*(void (__fastcall **)(std::_Ref_count_base *, _QWORD))(*(_QWORD *)v53 + 16LL))(v53, 0LL);
              *((_QWORD *)this + 16) = (**(__int64 (__fastcall ***)(std::_Ref_count_base *))v53)(v53);
              std::string::_Tidy_deallocate(lpsz);
              std::vector<std::shared_ptr<Microsoft::Diagnostics::GeneralTraceProfileDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::GeneralTraceProfileDef>>(
                (__int64 *)v63 + 43,
                v59);
              (*(void (__fastcall **)(Microsoft::Diagnostics::ToggleTraceActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
                this,
                0LL);
              std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v64);
              if ( v59[1] )
                std::_Ref_count_base::_Decref(v59[1]);
              std::wstring::_Tidy_deallocate((__int64)v69);
              std::wstring::_Tidy_deallocate((__int64)v70);
              std::wstring::_Tidy_deallocate((__int64)v71);
              std::wstring::_Tidy_deallocate((__int64)v72);
              std::wstring::_Tidy_deallocate((__int64)v73);
              std::wstring::_Tidy_deallocate((__int64)v74);
              return 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1AF,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
                (const char *)(unsigned int)v57);
              std::string::_Tidy_deallocate(lpsz);
              if ( v54 )
                std::_Ref_count_base::_Decref(v54);
              std::wstring::_Tidy_deallocate((__int64)v69);
              std::wstring::_Tidy_deallocate((__int64)v70);
              std::wstring::_Tidy_deallocate((__int64)v71);
              std::wstring::_Tidy_deallocate((__int64)v72);
              std::wstring::_Tidy_deallocate((__int64)v73);
              std::wstring::_Tidy_deallocate((__int64)v74);
              return v58;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1A9,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
              (const char *)0x87C52402LL);
            std::wstring::_Tidy_deallocate((__int64)v69);
            std::wstring::_Tidy_deallocate((__int64)v70);
            std::wstring::_Tidy_deallocate((__int64)v71);
            std::wstring::_Tidy_deallocate((__int64)v72);
            std::wstring::_Tidy_deallocate((__int64)v73);
            std::wstring::_Tidy_deallocate((__int64)v74);
            return 2277843970LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1A4,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)0x87C52402LL);
          std::wstring::_Tidy_deallocate((__int64)v69);
          std::wstring::_Tidy_deallocate((__int64)v70);
          std::wstring::_Tidy_deallocate((__int64)v71);
          std::wstring::_Tidy_deallocate((__int64)v72);
          std::wstring::_Tidy_deallocate((__int64)v73);
          std::wstring::_Tidy_deallocate((__int64)v74);
          return 2277843970LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x19F,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
          (const char *)0x87C52402LL);
        std::wstring::_Tidy_deallocate((__int64)v69);
        std::wstring::_Tidy_deallocate((__int64)v70);
        std::wstring::_Tidy_deallocate((__int64)v71);
        std::wstring::_Tidy_deallocate((__int64)v72);
        std::wstring::_Tidy_deallocate((__int64)v73);
        std::wstring::_Tidy_deallocate((__int64)v74);
        return 2277843970LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x19A,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
        (const char *)0x87C52402LL);
      std::wstring::_Tidy_deallocate((__int64)v69);
      std::wstring::_Tidy_deallocate((__int64)v70);
      std::wstring::_Tidy_deallocate((__int64)v71);
      std::wstring::_Tidy_deallocate((__int64)v72);
      std::wstring::_Tidy_deallocate((__int64)v73);
      std::wstring::_Tidy_deallocate((__int64)v74);
      return 2277843970LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x195,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
      (const char *)Element);
    std::wstring::_Tidy_deallocate((__int64)v69);
    std::wstring::_Tidy_deallocate((__int64)v70);
    std::wstring::_Tidy_deallocate((__int64)v71);
    std::wstring::_Tidy_deallocate((__int64)v72);
    std::wstring::_Tidy_deallocate((__int64)v73);
    std::wstring::_Tidy_deallocate((__int64)v74);
    return v20;
  }
}

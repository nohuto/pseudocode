/*
 * XREFs of ?ParseFromXml@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18034A010
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x18008B698 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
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
__int64 __fastcall Microsoft::Diagnostics::SnapFileBackedTraceActionDef::ParseFromXml(
        Microsoft::Diagnostics::SnapFileBackedTraceActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  int v7; // r15d
  int v8; // r14d
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  unsigned int Element; // eax
  __int64 v16; // r8
  const char *v17; // r9
  unsigned int v18; // esi
  int CurrentElementName; // eax
  unsigned int v20; // esi
  int v22; // eax
  unsigned int v23; // esi
  int v24; // eax
  unsigned int v25; // esi
  int InnerText; // eax
  unsigned int v27; // esi
  int v28; // eax
  unsigned int v29; // esi
  int v30; // eax
  unsigned int v31; // esi
  int v32; // eax
  unsigned int v33; // esi
  int v34; // eax
  unsigned int v35; // esi
  int v36; // eax
  unsigned int v37; // esi
  std::_Ref_count_base **v38; // rax
  std::_Ref_count_base *v39; // rbx
  std::_Ref_count_base *v40; // rsi
  __int64 v41; // r8
  const char *v42; // r9
  int v43; // eax
  unsigned int v44; // r14d
  std::_Ref_count_base *v45[2]; // [rsp+20h] [rbp-1B8h] BYREF
  std::_Ref_count_base *v46[2]; // [rsp+30h] [rbp-1A8h] BYREF
  _QWORD *v47[2]; // [rsp+40h] [rbp-198h] BYREF
  __int128 v48; // [rsp+50h] [rbp-188h] BYREF
  _QWORD v49[2]; // [rsp+60h] [rbp-178h] BYREF
  __int64 v50; // [rsp+70h] [rbp-168h] BYREF
  __int64 v51; // [rsp+80h] [rbp-158h] BYREF
  __int64 v52; // [rsp+90h] [rbp-148h] BYREF
  _QWORD v53[4]; // [rsp+A0h] [rbp-138h] BYREF
  _QWORD v54[4]; // [rsp+C0h] [rbp-118h] BYREF
  _QWORD v55[4]; // [rsp+E0h] [rbp-F8h] BYREF
  _QWORD v56[4]; // [rsp+100h] [rbp-D8h] BYREF
  _QWORD v57[4]; // [rsp+120h] [rbp-B8h] BYREF
  _QWORD v58[4]; // [rsp+140h] [rbp-98h] BYREF
  _QWORD v59[4]; // [rsp+160h] [rbp-78h] BYREF
  _QWORD v60[4]; // [rsp+180h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    v47,
    *((_WORD *)this + 60),
    (__int64)a3,
    a4);
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(v47, (__int64)a3 + 112, (__int16)v47[0]);
  std::wstring::operator std::wstring_view((_QWORD *)this + 11, &v48);
  Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame((__int64 *)v47);
  v7 = 0;
  v8 = 0;
  std::wstring::wstring(v59);
  *(_OWORD *)v45 = *(_OWORD *)&off_1803B2030;
  v46[0] = (std::_Ref_count_base *)&Src;
  v46[1] = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length((__int64)&Src);
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__int128 *)v46,
                       (__m128i *)v45,
                       v59) != 1 )
  {
    *(_OWORD *)v45 = *(_OWORD *)std::wstring::operator std::wstring_view(v59, &v48);
    *((_BYTE *)this + 137) = Microsoft::Diagnostics::Utils::String::ToBool((__int16 **)v45);
  }
  std::wstring::wstring(v58);
  *(_OWORD *)v45 = *(_OWORD *)&off_1803B2070;
  v46[0] = (std::_Ref_count_base *)&Src;
  v46[1] = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length((__int64)&Src);
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__int128 *)v46,
                       (__m128i *)v45,
                       v58) != 1 )
  {
    *(_OWORD *)v45 = *(_OWORD *)std::wstring::operator std::wstring_view(v58, &v48);
    *((_BYTE *)this + 138) = Microsoft::Diagnostics::Utils::String::ToBool((__int16 **)v45);
  }
  std::wstring::wstring(v57);
  *(_OWORD *)v45 = *(_OWORD *)&off_1803B2080;
  v46[0] = (std::_Ref_count_base *)&Src;
  v46[1] = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length((__int64)&Src);
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__int128 *)v46,
                       (__m128i *)v45,
                       v57) != 1 )
    *((_QWORD *)this + 18) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(v57, v9, v10, v11);
  std::wstring::wstring(v56);
  *(_OWORD *)v45 = *(_OWORD *)&off_1803B2050;
  v46[0] = (std::_Ref_count_base *)&Src;
  v46[1] = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length((__int64)&Src);
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__int128 *)v46,
                       (__m128i *)v45,
                       v56) != 1 )
  {
    *(_OWORD *)v45 = *(_OWORD *)std::wstring::operator std::wstring_view(v56, &v48);
    *((_BYTE *)this + 139) = Microsoft::Diagnostics::Utils::String::ToBool((__int16 **)v45);
  }
  std::wstring::wstring(v55);
  *(_OWORD *)v45 = *(_OWORD *)off_1803B2060;
  v46[0] = (std::_Ref_count_base *)&Src;
  v46[1] = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length((__int64)&Src);
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__int128 *)v46,
                       (__m128i *)v45,
                       v55) != 1 )
    *((_DWORD *)this + 42) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v55, v12, v13, v14);
  std::wstring::wstring(v54);
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    v18 = Element;
    if ( Element )
      break;
    std::wstring::wstring(v60);
    CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v60);
    v20 = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x145,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
        (const char *)(unsigned int)CurrentElementName);
      std::wstring::_Tidy_deallocate((__int64)v60);
      std::wstring::_Tidy_deallocate((__int64)v54);
      std::wstring::_Tidy_deallocate((__int64)v55);
      std::wstring::_Tidy_deallocate((__int64)v56);
      std::wstring::_Tidy_deallocate((__int64)v57);
      std::wstring::_Tidy_deallocate((__int64)v58);
      std::wstring::_Tidy_deallocate((__int64)v59);
      return v20;
    }
    *(_OWORD *)v45 = *(_OWORD *)std::wstring::operator std::wstring_view(v60, &v48);
    *(_OWORD *)v46 = *(_OWORD *)&off_1803B2010;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v46, (__int64 *)v45) )
    {
      *(_OWORD *)v45 = *(_OWORD *)std::wstring::operator std::wstring_view(v60, &v50);
      *(_OWORD *)v46 = *(_OWORD *)&off_1803B2020;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v46, (__int64 *)v45) )
      {
        std::wstring::wstring(v53);
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64)v53);
        v27 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x151,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)v53);
          std::wstring::_Tidy_deallocate((__int64)v60);
          std::wstring::_Tidy_deallocate((__int64)v54);
          std::wstring::_Tidy_deallocate((__int64)v55);
          std::wstring::_Tidy_deallocate((__int64)v56);
          std::wstring::_Tidy_deallocate((__int64)v57);
          std::wstring::_Tidy_deallocate((__int64)v58);
          std::wstring::_Tidy_deallocate((__int64)v59);
          return v27;
        }
        *(_OWORD *)v45 = *(_OWORD *)std::wstring::operator std::wstring_view(v53, &v51);
        *((_BYTE *)this + 136) = Microsoft::Diagnostics::Utils::String::ToBool((__int16 **)v45);
        v28 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v29 = v28;
        if ( v28 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x153,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
            (const char *)(unsigned int)v28);
          std::wstring::_Tidy_deallocate((__int64)v53);
          std::wstring::_Tidy_deallocate((__int64)v60);
          std::wstring::_Tidy_deallocate((__int64)v54);
          std::wstring::_Tidy_deallocate((__int64)v55);
          std::wstring::_Tidy_deallocate((__int64)v56);
          std::wstring::_Tidy_deallocate((__int64)v57);
          std::wstring::_Tidy_deallocate((__int64)v58);
          std::wstring::_Tidy_deallocate((__int64)v59);
          return v29;
        }
LABEL_34:
        std::wstring::_Tidy_deallocate((__int64)v53);
        goto LABEL_39;
      }
      *(_OWORD *)v45 = *(_OWORD *)std::wstring::operator std::wstring_view(v60, &v52);
      *(_OWORD *)v46 = *(_OWORD *)&off_1803B2000;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v46, (__int64 *)v45) )
      {
        std::wstring::wstring(v53);
        v30 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64)v53);
        v31 = v30;
        if ( v30 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x158,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
            (const char *)(unsigned int)v30);
          std::wstring::_Tidy_deallocate((__int64)v53);
          std::wstring::_Tidy_deallocate((__int64)v60);
          std::wstring::_Tidy_deallocate((__int64)v54);
          std::wstring::_Tidy_deallocate((__int64)v55);
          std::wstring::_Tidy_deallocate((__int64)v56);
          std::wstring::_Tidy_deallocate((__int64)v57);
          std::wstring::_Tidy_deallocate((__int64)v58);
          std::wstring::_Tidy_deallocate((__int64)v59);
          return v31;
        }
        *(_OWORD *)v45 = *(_OWORD *)std::wstring::operator std::wstring_view(v53, v49);
        v32 = Microsoft::Diagnostics::Utils::String::GUIDFromString((__int64)v45, (CLSID *)((char *)this + 152), 0);
        v33 = v32;
        if ( v32 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x15C,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
            (const char *)(unsigned int)v32);
          std::wstring::_Tidy_deallocate((__int64)v53);
          std::wstring::_Tidy_deallocate((__int64)v60);
          std::wstring::_Tidy_deallocate((__int64)v54);
          std::wstring::_Tidy_deallocate((__int64)v55);
          std::wstring::_Tidy_deallocate((__int64)v56);
          std::wstring::_Tidy_deallocate((__int64)v57);
          std::wstring::_Tidy_deallocate((__int64)v58);
          std::wstring::_Tidy_deallocate((__int64)v59);
          return v33;
        }
        v34 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v35 = v34;
        if ( v34 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x15F,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
            (const char *)(unsigned int)v34);
          std::wstring::_Tidy_deallocate((__int64)v53);
          std::wstring::_Tidy_deallocate((__int64)v60);
          std::wstring::_Tidy_deallocate((__int64)v54);
          std::wstring::_Tidy_deallocate((__int64)v55);
          std::wstring::_Tidy_deallocate((__int64)v56);
          std::wstring::_Tidy_deallocate((__int64)v57);
          std::wstring::_Tidy_deallocate((__int64)v58);
          std::wstring::_Tidy_deallocate((__int64)v59);
          return v35;
        }
        ++v7;
        goto LABEL_34;
      }
      if ( *((_BYTE *)a3 + 152) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x166,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
          (const char *)0x87C52407LL);
        std::wstring::_Tidy_deallocate((__int64)v60);
        std::wstring::_Tidy_deallocate((__int64)v54);
        std::wstring::_Tidy_deallocate((__int64)v55);
        std::wstring::_Tidy_deallocate((__int64)v56);
        std::wstring::_Tidy_deallocate((__int64)v57);
        std::wstring::_Tidy_deallocate((__int64)v58);
        std::wstring::_Tidy_deallocate((__int64)v59);
        return 2277843975LL;
      }
      v36 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v37 = v36;
      if ( v36 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x169,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
          (const char *)(unsigned int)v36);
        std::wstring::_Tidy_deallocate((__int64)v60);
        std::wstring::_Tidy_deallocate((__int64)v54);
        std::wstring::_Tidy_deallocate((__int64)v55);
        std::wstring::_Tidy_deallocate((__int64)v56);
        std::wstring::_Tidy_deallocate((__int64)v57);
        std::wstring::_Tidy_deallocate((__int64)v58);
        std::wstring::_Tidy_deallocate((__int64)v59);
        return v37;
      }
    }
    else
    {
      v22 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64)v54);
      v23 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x149,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
          (const char *)(unsigned int)v22);
        std::wstring::_Tidy_deallocate((__int64)v60);
        std::wstring::_Tidy_deallocate((__int64)v54);
        std::wstring::_Tidy_deallocate((__int64)v55);
        std::wstring::_Tidy_deallocate((__int64)v56);
        std::wstring::_Tidy_deallocate((__int64)v57);
        std::wstring::_Tidy_deallocate((__int64)v58);
        std::wstring::_Tidy_deallocate((__int64)v59);
        return v23;
      }
      v24 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v25 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x14A,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
          (const char *)(unsigned int)v24);
        std::wstring::_Tidy_deallocate((__int64)v60);
        std::wstring::_Tidy_deallocate((__int64)v54);
        std::wstring::_Tidy_deallocate((__int64)v55);
        std::wstring::_Tidy_deallocate((__int64)v56);
        std::wstring::_Tidy_deallocate((__int64)v57);
        std::wstring::_Tidy_deallocate((__int64)v58);
        std::wstring::_Tidy_deallocate((__int64)v59);
        return v25;
      }
      ++v8;
    }
LABEL_39:
    std::wstring::_Tidy_deallocate((__int64)v60);
  }
  if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
  {
    if ( v7 == 1 && v8 == 1 )
    {
      v38 = (std::_Ref_count_base **)Microsoft::Diagnostics::ITraceProfileDef::Create(v45, 0, v16, v17);
      v39 = *v38;
      v46[0] = *v38;
      v40 = v38[1];
      v46[1] = v40;
      *v38 = 0LL;
      v38[1] = 0LL;
      if ( v45[1] )
        std::_Ref_count_base::_Decref(v45[1]);
      std::string::string((__int64)v53);
      v48 = *(_OWORD *)std::wstring::operator std::wstring_view(v54, v49);
      v43 = Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)&v48, v53, v41, v42);
      v44 = v43;
      if ( v43 >= 0 )
      {
        Microsoft::Diagnostics::ITraceProfileDef::SetProfile((__int64)v39, (__int64)v53);
        (*(void (__fastcall **)(std::_Ref_count_base *, _QWORD))(*(_QWORD *)v39 + 16LL))(v39, 0LL);
        *((_QWORD *)this + 16) = (**(__int64 (__fastcall ***)(std::_Ref_count_base *))v39)(v39);
        std::string::_Tidy_deallocate(v53);
        std::vector<std::shared_ptr<Microsoft::Diagnostics::GeneralTraceProfileDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::GeneralTraceProfileDef>>(
          (__int64 *)a3 + 43,
          v46);
        (*(void (__fastcall **)(Microsoft::Diagnostics::SnapFileBackedTraceActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
          this,
          0LL);
        std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v47[0]);
        if ( v46[1] )
          std::_Ref_count_base::_Decref(v46[1]);
        std::wstring::_Tidy_deallocate((__int64)v54);
        std::wstring::_Tidy_deallocate((__int64)v55);
        std::wstring::_Tidy_deallocate((__int64)v56);
        std::wstring::_Tidy_deallocate((__int64)v57);
        std::wstring::_Tidy_deallocate((__int64)v58);
        std::wstring::_Tidy_deallocate((__int64)v59);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x17C,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
          (const char *)(unsigned int)v43);
        std::string::_Tidy_deallocate(v53);
        if ( v40 )
          std::_Ref_count_base::_Decref(v40);
        std::wstring::_Tidy_deallocate((__int64)v54);
        std::wstring::_Tidy_deallocate((__int64)v55);
        std::wstring::_Tidy_deallocate((__int64)v56);
        std::wstring::_Tidy_deallocate((__int64)v57);
        std::wstring::_Tidy_deallocate((__int64)v58);
        std::wstring::_Tidy_deallocate((__int64)v59);
        return v44;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x172,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
        (const char *)0x87C52402LL);
      std::wstring::_Tidy_deallocate((__int64)v54);
      std::wstring::_Tidy_deallocate((__int64)v55);
      std::wstring::_Tidy_deallocate((__int64)v56);
      std::wstring::_Tidy_deallocate((__int64)v57);
      std::wstring::_Tidy_deallocate((__int64)v58);
      std::wstring::_Tidy_deallocate((__int64)v59);
      return 2277843970LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16D,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
      (const char *)Element);
    std::wstring::_Tidy_deallocate((__int64)v54);
    std::wstring::_Tidy_deallocate((__int64)v55);
    std::wstring::_Tidy_deallocate((__int64)v56);
    std::wstring::_Tidy_deallocate((__int64)v57);
    std::wstring::_Tidy_deallocate((__int64)v58);
    std::wstring::_Tidy_deallocate((__int64)v59);
    return v18;
  }
}

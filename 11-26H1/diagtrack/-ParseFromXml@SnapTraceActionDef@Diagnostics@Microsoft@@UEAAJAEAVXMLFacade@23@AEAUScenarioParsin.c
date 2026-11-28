/*
 * XREFs of ?ParseFromXml@SnapTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180345B20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
__int64 __fastcall Microsoft::Diagnostics::SnapTraceActionDef::ParseFromXml(
        Microsoft::Diagnostics::SnapTraceActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  int v7; // r14d
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  unsigned int Element; // eax
  __int64 v15; // r8
  const char *v16; // r9
  unsigned int v17; // esi
  int CurrentElementName; // eax
  unsigned int v19; // esi
  int v21; // eax
  unsigned int v22; // esi
  int v23; // eax
  unsigned int v24; // esi
  int InnerText; // eax
  unsigned int v26; // esi
  int v27; // eax
  unsigned int v28; // esi
  int v29; // eax
  unsigned int v30; // esi
  std::_Ref_count_base **v31; // rax
  std::_Ref_count_base *v32; // rdi
  std::_Ref_count_base *v33; // rsi
  __int64 v34; // r8
  const char *v35; // r9
  int v36; // eax
  unsigned int v37; // r14d
  std::_Ref_count_base *v38[2]; // [rsp+20h] [rbp-198h] BYREF
  std::_Ref_count_base *v39[2]; // [rsp+30h] [rbp-188h] BYREF
  _QWORD *v40[2]; // [rsp+40h] [rbp-178h] BYREF
  __int128 v41; // [rsp+50h] [rbp-168h] BYREF
  _QWORD v42[2]; // [rsp+60h] [rbp-158h] BYREF
  __int64 v43; // [rsp+70h] [rbp-148h] BYREF
  _QWORD v44[4]; // [rsp+80h] [rbp-138h] BYREF
  _QWORD v45[4]; // [rsp+A0h] [rbp-118h] BYREF
  _QWORD v46[4]; // [rsp+C0h] [rbp-F8h] BYREF
  _QWORD v47[4]; // [rsp+E0h] [rbp-D8h] BYREF
  _QWORD v48[4]; // [rsp+100h] [rbp-B8h] BYREF
  _QWORD v49[4]; // [rsp+120h] [rbp-98h] BYREF
  _QWORD v50[4]; // [rsp+140h] [rbp-78h] BYREF
  _QWORD v51[4]; // [rsp+160h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    v40,
    *((_WORD *)this + 60),
    (__int64)a3,
    a4);
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(v40, (__int64)a3 + 112, (__int16)v40[0]);
  std::wstring::operator std::wstring_view((_QWORD *)this + 11, &v41);
  Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame((__int64 *)v40);
  v7 = 0;
  std::wstring::wstring(v49);
  *(_OWORD *)v39 = *(_OWORD *)&off_1803B1ED0;
  v38[0] = (std::_Ref_count_base *)&Src;
  v38[1] = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length((__int64)&Src);
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__int128 *)v38,
                       (__m128i *)v39,
                       v49) != 1 )
  {
    *(_OWORD *)v39 = *(_OWORD *)std::wstring::operator std::wstring_view(v49, &v41);
    *((_BYTE *)this + 129) = Microsoft::Diagnostics::Utils::String::ToBool((__int16 **)v39);
  }
  std::wstring::wstring(v48);
  *(_OWORD *)v39 = *(_OWORD *)&off_1803B1EB0;
  v38[0] = (std::_Ref_count_base *)&Src;
  v38[1] = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length((__int64)&Src);
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__int128 *)v38,
                       (__m128i *)v39,
                       v48) != 1 )
  {
    *(_OWORD *)v39 = *(_OWORD *)std::wstring::operator std::wstring_view(v48, &v41);
    *((_BYTE *)this + 130) = Microsoft::Diagnostics::Utils::String::ToBool((__int16 **)v39);
  }
  std::wstring::wstring(v47);
  *(_OWORD *)v39 = *(_OWORD *)&off_1803B1EC0;
  v38[0] = (std::_Ref_count_base *)&Src;
  v38[1] = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length((__int64)&Src);
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__int128 *)v38,
                       (__m128i *)v39,
                       v47) != 1 )
    *((_QWORD *)this + 18) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(v47, v8, v9, v10);
  std::wstring::wstring(v46);
  *(_OWORD *)v39 = *(_OWORD *)&off_1803B1EF0;
  v38[0] = (std::_Ref_count_base *)&Src;
  v38[1] = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length((__int64)&Src);
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__int128 *)v38,
                       (__m128i *)v39,
                       v46) != 1 )
  {
    *(_OWORD *)v39 = *(_OWORD *)std::wstring::operator std::wstring_view(v46, &v41);
    *((_BYTE *)this + 131) = Microsoft::Diagnostics::Utils::String::ToBool((__int16 **)v39);
  }
  std::wstring::wstring(v45);
  *(_OWORD *)v39 = *(_OWORD *)&off_1803B1F00;
  v38[0] = (std::_Ref_count_base *)&Src;
  v38[1] = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length((__int64)&Src);
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__int128 *)v38,
                       (__m128i *)v39,
                       v45) != 1 )
    *((_DWORD *)this + 38) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v45, v11, v12, v13);
  std::wstring::wstring(v44);
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    v17 = Element;
    if ( Element )
      break;
    std::wstring::wstring(v50);
    CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v50);
    v19 = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13A,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
        (const char *)(unsigned int)CurrentElementName);
      std::wstring::_Tidy_deallocate((__int64)v50);
      std::wstring::_Tidy_deallocate((__int64)v44);
      std::wstring::_Tidy_deallocate((__int64)v45);
      std::wstring::_Tidy_deallocate((__int64)v46);
      std::wstring::_Tidy_deallocate((__int64)v47);
      std::wstring::_Tidy_deallocate((__int64)v48);
      std::wstring::_Tidy_deallocate((__int64)v49);
      return v19;
    }
    *(_OWORD *)v39 = *(_OWORD *)std::wstring::operator std::wstring_view(v50, &v41);
    *(_OWORD *)v38 = *(_OWORD *)off_1803B1EE0;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v38, (__int64 *)v39) )
    {
      *(_OWORD *)v39 = *(_OWORD *)std::wstring::operator std::wstring_view(v50, &v43);
      *(_OWORD *)v38 = *(_OWORD *)off_1803B1EA0;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v38, (__int64 *)v39) )
      {
        if ( *((_BYTE *)a3 + 152) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x14E,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
            (const char *)0x87C52407LL);
          std::wstring::_Tidy_deallocate((__int64)v50);
          std::wstring::_Tidy_deallocate((__int64)v44);
          std::wstring::_Tidy_deallocate((__int64)v45);
          std::wstring::_Tidy_deallocate((__int64)v46);
          std::wstring::_Tidy_deallocate((__int64)v47);
          std::wstring::_Tidy_deallocate((__int64)v48);
          std::wstring::_Tidy_deallocate((__int64)v49);
          return 2277843975LL;
        }
        v29 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v30 = v29;
        if ( v29 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x151,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
            (const char *)(unsigned int)v29);
          std::wstring::_Tidy_deallocate((__int64)v50);
          std::wstring::_Tidy_deallocate((__int64)v44);
          std::wstring::_Tidy_deallocate((__int64)v45);
          std::wstring::_Tidy_deallocate((__int64)v46);
          std::wstring::_Tidy_deallocate((__int64)v47);
          std::wstring::_Tidy_deallocate((__int64)v48);
          std::wstring::_Tidy_deallocate((__int64)v49);
          return v30;
        }
      }
      else
      {
        std::wstring::wstring(v51);
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64)v51);
        v26 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x146,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)v51);
          std::wstring::_Tidy_deallocate((__int64)v50);
          std::wstring::_Tidy_deallocate((__int64)v44);
          std::wstring::_Tidy_deallocate((__int64)v45);
          std::wstring::_Tidy_deallocate((__int64)v46);
          std::wstring::_Tidy_deallocate((__int64)v47);
          std::wstring::_Tidy_deallocate((__int64)v48);
          std::wstring::_Tidy_deallocate((__int64)v49);
          return v26;
        }
        *(_OWORD *)v39 = *(_OWORD *)std::wstring::operator std::wstring_view(v51, v42);
        *((_BYTE *)this + 128) = Microsoft::Diagnostics::Utils::String::ToBool((__int16 **)v39);
        v27 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v28 = v27;
        if ( v27 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x148,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
            (const char *)(unsigned int)v27);
          std::wstring::_Tidy_deallocate((__int64)v51);
          std::wstring::_Tidy_deallocate((__int64)v50);
          std::wstring::_Tidy_deallocate((__int64)v44);
          std::wstring::_Tidy_deallocate((__int64)v45);
          std::wstring::_Tidy_deallocate((__int64)v46);
          std::wstring::_Tidy_deallocate((__int64)v47);
          std::wstring::_Tidy_deallocate((__int64)v48);
          std::wstring::_Tidy_deallocate((__int64)v49);
          return v28;
        }
        std::wstring::_Tidy_deallocate((__int64)v51);
      }
    }
    else
    {
      v21 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64)v44);
      v22 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x13E,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
          (const char *)(unsigned int)v21);
        std::wstring::_Tidy_deallocate((__int64)v50);
        std::wstring::_Tidy_deallocate((__int64)v44);
        std::wstring::_Tidy_deallocate((__int64)v45);
        std::wstring::_Tidy_deallocate((__int64)v46);
        std::wstring::_Tidy_deallocate((__int64)v47);
        std::wstring::_Tidy_deallocate((__int64)v48);
        std::wstring::_Tidy_deallocate((__int64)v49);
        return v22;
      }
      v23 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v24 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x13F,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
          (const char *)(unsigned int)v23);
        std::wstring::_Tidy_deallocate((__int64)v50);
        std::wstring::_Tidy_deallocate((__int64)v44);
        std::wstring::_Tidy_deallocate((__int64)v45);
        std::wstring::_Tidy_deallocate((__int64)v46);
        std::wstring::_Tidy_deallocate((__int64)v47);
        std::wstring::_Tidy_deallocate((__int64)v48);
        std::wstring::_Tidy_deallocate((__int64)v49);
        return v24;
      }
      ++v7;
    }
    std::wstring::_Tidy_deallocate((__int64)v50);
  }
  if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
  {
    if ( v7 == 1 )
    {
      v31 = (std::_Ref_count_base **)Microsoft::Diagnostics::ITraceProfileDef::Create(v39, 0, v15, v16);
      v32 = *v31;
      v38[0] = *v31;
      v33 = v31[1];
      v38[1] = v33;
      *v31 = 0LL;
      v31[1] = 0LL;
      if ( v39[1] )
        std::_Ref_count_base::_Decref(v39[1]);
      std::string::string((__int64)v51);
      v41 = *(_OWORD *)std::wstring::operator std::wstring_view(v44, v42);
      v36 = Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)&v41, v51, v34, v35);
      v37 = v36;
      if ( v36 >= 0 )
      {
        Microsoft::Diagnostics::ITraceProfileDef::SetProfile((__int64)v32, (__int64)v51);
        (*(void (__fastcall **)(std::_Ref_count_base *, _QWORD))(*(_QWORD *)v32 + 16LL))(v32, 0LL);
        *((_QWORD *)this + 17) = (**(__int64 (__fastcall ***)(std::_Ref_count_base *))v32)(v32);
        std::string::_Tidy_deallocate(v51);
        std::vector<std::shared_ptr<Microsoft::Diagnostics::GeneralTraceProfileDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::GeneralTraceProfileDef>>(
          (__int64 *)a3 + 43,
          v38);
        (*(void (__fastcall **)(Microsoft::Diagnostics::SnapTraceActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
          this,
          0LL);
        std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v40[0]);
        if ( v38[1] )
          std::_Ref_count_base::_Decref(v38[1]);
        std::wstring::_Tidy_deallocate((__int64)v44);
        std::wstring::_Tidy_deallocate((__int64)v45);
        std::wstring::_Tidy_deallocate((__int64)v46);
        std::wstring::_Tidy_deallocate((__int64)v47);
        std::wstring::_Tidy_deallocate((__int64)v48);
        std::wstring::_Tidy_deallocate((__int64)v49);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x164,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
          (const char *)(unsigned int)v36);
        std::string::_Tidy_deallocate(v51);
        if ( v33 )
          std::_Ref_count_base::_Decref(v33);
        std::wstring::_Tidy_deallocate((__int64)v44);
        std::wstring::_Tidy_deallocate((__int64)v45);
        std::wstring::_Tidy_deallocate((__int64)v46);
        std::wstring::_Tidy_deallocate((__int64)v47);
        std::wstring::_Tidy_deallocate((__int64)v48);
        std::wstring::_Tidy_deallocate((__int64)v49);
        return v37;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15A,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
        (const char *)0x87C52402LL);
      std::wstring::_Tidy_deallocate((__int64)v44);
      std::wstring::_Tidy_deallocate((__int64)v45);
      std::wstring::_Tidy_deallocate((__int64)v46);
      std::wstring::_Tidy_deallocate((__int64)v47);
      std::wstring::_Tidy_deallocate((__int64)v48);
      std::wstring::_Tidy_deallocate((__int64)v49);
      return 2277843970LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x155,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
      (const char *)Element);
    std::wstring::_Tidy_deallocate((__int64)v44);
    std::wstring::_Tidy_deallocate((__int64)v45);
    std::wstring::_Tidy_deallocate((__int64)v46);
    std::wstring::_Tidy_deallocate((__int64)v47);
    std::wstring::_Tidy_deallocate((__int64)v48);
    std::wstring::_Tidy_deallocate((__int64)v49);
    return v17;
  }
}

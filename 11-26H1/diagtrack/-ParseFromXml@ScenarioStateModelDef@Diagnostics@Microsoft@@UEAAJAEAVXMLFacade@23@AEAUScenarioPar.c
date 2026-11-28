/*
 * XREFs of ?ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800E2700
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?shrink_to_fit@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1800A88EC (-shrink_to_fit@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLoo.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800C2464 (--1-$vector@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$basic_string_vie.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800CC0E0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$_Emplace@AEAEAEBV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@?$_Tree@V?$_Tmap_traits@EV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@U?$less@E@2@V?$allocator@U?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@_N@1@AEAEAEBV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800E219C (--$_Emplace@AEAEAEBV-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenario.c)
 *     ?ParseFromXml@StateDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800E24A0 (-ParseFromXml@StateDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@.c)
 *     ?ConvertStringToStateOrdinal@StateDef@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAE@Z @ 0x1800E31D0 (-ConvertStringToStateOrdinal@StateDef@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_t.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E4B00 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5A70 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x1800EC5F4 (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800EEBFC (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801014F8 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x180101520 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?reserve@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x18015CCD8 (-reserve@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPai.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$emplace_back@UScenarioDbLookupPair@Diagnostics@Microsoft@@@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x1802C6758 (--$emplace_back@UScenarioDbLookupPair@Diagnostics@Microsoft@@@-$vector@UScenarioDbLookupPair@Dia.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ScenarioStateModelDef::ParseFromXml(
        Microsoft::Diagnostics::ScenarioStateModelDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  const wchar_t *v6; // rax
  _BYTE *v7; // r13
  unsigned int Element; // r14d
  _QWORD *v9; // rdx
  int v10; // r14d
  __int64 v11; // r8
  char *v12; // rcx
  int v13; // r14d
  __int64 v14; // r8
  char *v15; // rcx
  int v16; // r14d
  __int64 v17; // r8
  char *v18; // rcx
  __int64 v19; // r8
  char *v20; // rax
  __int64 *v21; // rdx
  __int64 *v22; // rcx
  char v23; // r9
  __int64 *v24; // rax
  _QWORD *v25; // rdx
  int v26; // r14d
  __int64 v27; // r8
  char *v28; // rcx
  int v29; // r14d
  __int64 v30; // r8
  char *v31; // rcx
  int v32; // r14d
  __int64 v33; // r8
  _QWORD *v34; // r15
  _QWORD *v35; // rax
  int v36; // ebx
  __int64 v37; // rax
  const char *v38; // r9
  __int16 v39; // cx
  _QWORD *v40; // r15
  _QWORD *v41; // rsi
  const char *v42; // r9
  __int64 result; // rax
  int v44; // ebx
  __int64 v45; // rax
  const char *v46; // r9
  __int16 v47; // cx
  _BYTE v48[16]; // [rsp+20h] [rbp-148h] BYREF
  const wchar_t *v49; // [rsp+30h] [rbp-138h] BYREF
  __int64 v50; // [rsp+38h] [rbp-130h]
  __int128 v51; // [rsp+40h] [rbp-128h] BYREF
  __int128 v52; // [rsp+50h] [rbp-118h] BYREF
  __int64 v53; // [rsp+60h] [rbp-108h] BYREF
  _QWORD v54[2]; // [rsp+70h] [rbp-F8h] BYREF
  _QWORD v55[2]; // [rsp+80h] [rbp-E8h] BYREF
  char v56; // [rsp+90h] [rbp-D8h]
  __int128 v57; // [rsp+98h] [rbp-D0h] BYREF
  __int64 v58; // [rsp+A8h] [rbp-C0h]
  __int128 v59; // [rsp+B0h] [rbp-B8h] BYREF
  _BYTE v60[16]; // [rsp+D0h] [rbp-98h] BYREF
  _BYTE v61[16]; // [rsp+E0h] [rbp-88h] BYREF
  char v62[16]; // [rsp+F0h] [rbp-78h] BYREF
  unsigned __int64 v63; // [rsp+100h] [rbp-68h]
  unsigned __int64 v64; // [rsp+108h] [rbp-60h]
  _QWORD v65[2]; // [rsp+110h] [rbp-58h] BYREF
  unsigned __int64 v66; // [rsp+120h] [rbp-48h]
  unsigned __int64 v67; // [rsp+128h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::ParsingDomain::ParsingDomain(&v53, (char *)a3 + 112, 41LL);
    std::wstring::wstring(v62);
    v52 = *(_OWORD *)&off_180393050;
    v49 = &Src;
    v50 = std::_WChar_traits<wchar_t>::length((__int64)&Src);
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v49, &v52, v62) == 1 )
    {
      if ( *((_BYTE *)a3 + 152) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1EE,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodeldef.cpp",
          (const char *)0x87C5241ALL);
        std::wstring::_Tidy_deallocate((__int64)v62);
        return 2277843994LL;
      }
      std::wstring::assign(v62, L"start", 5uLL);
    }
    v6 = (const wchar_t *)v62;
    if ( v64 > 7 )
      v6 = *(const wchar_t **)v62;
    v49 = v6;
    v50 = v63;
    v7 = (char *)this + 16;
    if ( (int)Microsoft::Diagnostics::StateDef::ConvertStringToStateOrdinal(&v49, (char *)this + 16) < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F7,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodeldef.cpp",
        (const char *)0x87C5241BLL);
      std::wstring::_Tidy_deallocate((__int64)v62);
      result = 2277843995LL;
    }
    else if ( *v7 == 0xFA || *v7 == 0xFD )
    {
      if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
      {
        (*(void (__fastcall **)(Microsoft::Diagnostics::ScenarioStateModelDef *, _QWORD))(*(_QWORD *)this + 16LL))(
          this,
          0LL);
        std::wstring::_Tidy_deallocate((__int64)v62);
        result = 0LL;
      }
      else
      {
        while ( 1 )
        {
          Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
          if ( Element )
            break;
          std::wstring::wstring(v65);
          Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v65);
          v9 = v65;
          if ( v67 > 7 )
            v9 = (_QWORD *)v65[0];
          v10 = v66;
          v11 = v66;
          if ( v66 >= 5 )
            v11 = 5LL;
          if ( (unsigned int)_o__wcsnicmp(L"state", v9, v11) || v10 != 5 )
          {
            v25 = v65;
            if ( v67 > 7 )
              v25 = (_QWORD *)v65[0];
            v26 = v66;
            v27 = v66;
            if ( v66 >= 5 )
              v27 = 5LL;
            if ( (unsigned int)_o__wcsnicmp(L"final", v25, v27) || v26 != 5 )
            {
              if ( *((_BYTE *)a3 + 152) )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x24A,
                  (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodeldef.cpp",
                  (const char *)0x87C52407LL);
                std::wstring::_Tidy_deallocate((__int64)v65);
                std::wstring::_Tidy_deallocate((__int64)v62);
                return 2277843975LL;
              }
            }
            else
            {
              v51 = *(_OWORD *)&off_180392E60;
              *(_QWORD *)&v52 = &Src;
              *((_QWORD *)&v52 + 1) = std::_WChar_traits<wchar_t>::length((__int64)&Src);
              if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v52, &v51, v62) == 1 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x239,
                  (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodeldef.cpp",
                  (const char *)0x87C52420LL);
                std::wstring::_Tidy_deallocate((__int64)v65);
                std::wstring::_Tidy_deallocate((__int64)v62);
                return 2277844000LL;
              }
              v28 = v62;
              if ( v64 > 7 )
                v28 = *(char **)v62;
              v29 = v63;
              v30 = 5LL;
              if ( v63 <= 5 )
                v30 = v63;
              if ( (unsigned int)_o__wcsnicmp(v28, Microsoft::Diagnostics::StateDef::k_reservedStateNameFail, v30)
                || v29 != 5 )
              {
                v31 = v62;
                if ( v64 > 7 )
                  v31 = *(char **)v62;
                v32 = v63;
                v33 = 7LL;
                if ( v63 <= 7 )
                  v33 = v63;
                if ( (unsigned int)_o__wcsnicmp(v31, Microsoft::Diagnostics::StateDef::k_reservedStateNameCancel, v33)
                  || v32 != 7 )
                {
                  v51 = *(_OWORD *)&Microsoft::Diagnostics::StateDef::k_reservedStateNameComplete;
                  v59 = *(_OWORD *)std::wstring::operator std::wstring_view(v62, v61);
                  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v59, &v51) )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x241,
                      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodeldef.cpp",
                      (const char *)0x87C52421LL);
                    std::wstring::_Tidy_deallocate((__int64)v65);
                    std::wstring::_Tidy_deallocate((__int64)v62);
                    return 2277844001LL;
                  }
                }
              }
            }
          }
          else
          {
            if ( *v7 == 0xFD )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x210,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodeldef.cpp",
                (const char *)0x87C5241CLL);
              std::wstring::_Tidy_deallocate((__int64)v65);
              std::wstring::_Tidy_deallocate((__int64)v62);
              return 2277843996LL;
            }
            v51 = *(_OWORD *)&off_180392E60;
            v49 = &Src;
            v50 = std::_WChar_traits<wchar_t>::length((__int64)&Src);
            if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v49, &v51, v62) == 1 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x217,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodeldef.cpp",
                (const char *)0x87C5241DLL);
              std::wstring::_Tidy_deallocate((__int64)v65);
              std::wstring::_Tidy_deallocate((__int64)v62);
              return 2277843997LL;
            }
            v12 = v62;
            if ( v64 > 7 )
              v12 = *(char **)v62;
            v13 = v63;
            v14 = 9LL;
            if ( v63 <= 9 )
              v14 = v63;
            if ( !(unsigned int)_o__wcsnicmp(v12, Microsoft::Diagnostics::StateDef::k_reservedStateNameComplete, v14)
              && v13 == 9 )
            {
              goto LABEL_90;
            }
            v15 = v62;
            if ( v64 > 7 )
              v15 = *(char **)v62;
            v16 = v63;
            v17 = 7LL;
            if ( v63 <= 7 )
              v17 = v63;
            if ( !(unsigned int)_o__wcsnicmp(v15, Microsoft::Diagnostics::StateDef::k_reservedStateNameCancel, v17)
              && v16 == 7 )
            {
              goto LABEL_90;
            }
            v18 = v62;
            if ( v64 > 7 )
              v18 = *(char **)v62;
            Element = v63;
            v19 = 5LL;
            if ( v63 <= 5 )
              v19 = v63;
            if ( !(unsigned int)_o__wcsnicmp(v18, Microsoft::Diagnostics::StateDef::k_reservedStateNameFail, v19)
              && Element == 5 )
            {
LABEL_90:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x21F,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodeldef.cpp",
                (const char *)0x87C5241ELL);
              std::wstring::_Tidy_deallocate((__int64)v65);
              std::wstring::_Tidy_deallocate((__int64)v62);
              return 2277843998LL;
            }
            v48[0] = -1;
            v20 = v62;
            if ( v64 > 7 )
              v20 = *(char **)v62;
            v54[0] = v20;
            v54[1] = v63;
            if ( (int)Microsoft::Diagnostics::StateDef::ConvertStringToStateOrdinal(v54, v48) < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x227,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodeldef.cpp",
                (const char *)0x87C5241FLL);
              std::wstring::_Tidy_deallocate((__int64)v65);
              std::wstring::_Tidy_deallocate((__int64)v62);
              return 2277843999LL;
            }
            v55[1] = 0LL;
            v55[0] = &Microsoft::Diagnostics::StateDef::`vftable';
            v57 = 0LL;
            v58 = 0LL;
            v56 = v48[0];
            Microsoft::Diagnostics::StateDef::ParseFromXml((Microsoft::Diagnostics::StateDef *)v55, a2, a3);
            std::_Tree<std::_Tmap_traits<unsigned char,std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>,std::less<unsigned char>,std::allocator<std::pair<unsigned char const,std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>>>,0>>::_Emplace<unsigned char &,std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair> const &>(
              (__int64 *)this + 9,
              (__int64)v60,
              v48,
              (__int64)&v57);
            v21 = (__int64 *)*((_QWORD *)this + 9);
            v22 = (__int64 *)v21[1];
            HIDWORD(v59) = 0;
            if ( !*((_BYTE *)v22 + 25) )
            {
              do
              {
                if ( *((_BYTE *)v22 + 32) < v48[0] )
                {
                  v23 = 1;
                }
                else
                {
                  v23 = 0;
                  v21 = v22;
                }
                v24 = v22 + 2;
                if ( !v23 )
                  v24 = v22;
                v22 = (__int64 *)*v24;
              }
              while ( !*(_BYTE *)(*v24 + 25) );
            }
            if ( *((_BYTE *)v21 + 25) || v48[0] < *((_BYTE *)v21 + 32) )
            {
              std::_Xout_of_range("invalid map<K, T> key");
              break;
            }
            std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::shrink_to_fit(v21 + 5);
            std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64 *)&v57);
          }
          std::wstring::_Tidy_deallocate((__int64)v65);
        }
        std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::reserve(
          (char *)this + 24,
          ((__int64)(*((_QWORD *)a3 + 29) - *((_QWORD *)a3 + 28)) >> 4)
        + ((__int64)(*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) >> 4));
        v34 = (_QWORD *)*((_QWORD *)a3 + 28);
        v35 = (_QWORD *)*((_QWORD *)a3 + 29);
        *(_QWORD *)&v51 = v35;
        while ( v34 != v35 )
        {
          v36 = *(unsigned __int8 *)(*v34 + 48LL);
          v37 = (**(__int64 (__fastcall ***)(_QWORD))*v34)(*v34);
          if ( (_BYTE)v36 )
          {
            if ( v36 == 1 )
            {
              v39 = 3;
            }
            else
            {
              if ( v36 != 2 )
                wil::details::in1diag3::_FailFast_Unexpected(
                  retaddr,
                  (void *)0x3A3,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\DiagTrackCommon.h",
                  v38);
              v39 = 4;
            }
          }
          else
          {
            v39 = 2;
          }
          LOWORD(v49) = v39;
          v50 = v37;
          std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::emplace_back<Microsoft::Diagnostics::ScenarioDbLookupPair>(
            (char *)this + 24,
            &v49);
          v34 += 2;
          v35 = (_QWORD *)v51;
        }
        std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::reserve(
          (char *)this + 48,
          ((__int64)(*((_QWORD *)a3 + 32) - *((_QWORD *)a3 + 31)) >> 4)
        + ((__int64)(*((_QWORD *)this + 7) - *((_QWORD *)this + 6)) >> 4));
        v40 = (_QWORD *)*((_QWORD *)a3 + 31);
        v41 = (_QWORD *)*((_QWORD *)a3 + 32);
        while ( v40 != v41 )
        {
          v44 = *(unsigned __int8 *)(*v40 + 48LL);
          v45 = (**(__int64 (__fastcall ***)(_QWORD))*v40)(*v40);
          if ( (_BYTE)v44 )
          {
            if ( v44 == 1 )
            {
              v47 = 3;
            }
            else
            {
              if ( v44 != 2 )
                wil::details::in1diag3::_FailFast_Unexpected(
                  retaddr,
                  (void *)0x3A3,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\DiagTrackCommon.h",
                  v46);
              v47 = 4;
            }
          }
          else
          {
            v47 = 2;
          }
          LOWORD(v49) = v47;
          v50 = v45;
          std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::emplace_back<Microsoft::Diagnostics::ScenarioDbLookupPair>(
            (char *)this + 48,
            &v49);
          v40 += 2;
        }
        if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
        {
          (*(void (__fastcall **)(Microsoft::Diagnostics::ScenarioStateModelDef *, _QWORD))(*(_QWORD *)this + 16LL))(
            this,
            0LL);
          std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v53);
          std::wstring::_Tidy_deallocate((__int64)v62);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x25B,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodeldef.cpp",
            (const char *)Element);
          std::wstring::_Tidy_deallocate((__int64)v62);
          result = Element;
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1FC,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodeldef.cpp",
        (const char *)0x87C5241BLL);
      std::wstring::_Tidy_deallocate((__int64)v62);
      result = 2277843995LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x261,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodeldef.cpp",
                           v42);
  }
  return result;
}

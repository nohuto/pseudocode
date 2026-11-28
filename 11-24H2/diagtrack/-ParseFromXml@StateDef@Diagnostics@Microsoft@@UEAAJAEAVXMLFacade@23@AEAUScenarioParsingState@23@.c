/*
 * XREFs of ?ParseFromXml@StateDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800E6000
 * Callers:
 *     ?ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800E3F20 (-ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$make_shared@VTransitionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTransitionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180084364 (--$make_shared@VTransitionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VTransitionDef@D.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BE0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800DCFB4 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5474 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@VTransitionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV?$shared_ptr@VTransitionDef@Diagnostics@Microsoft@@@1@@Z @ 0x18010C8C8 (--$_Emplace_reallocate@V-$shared_ptr@VTransitionDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$sh.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18018626C (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ??$_Emplace_back_with_unused_capacity@V?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAAEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@$$QEAV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@1@@Z @ 0x18018DFA0 (--$_Emplace_back_with_unused_capacity@V-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@@-$.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??$_Emplace_back_with_unused_capacity@W4_enumerated@ScenarioDbObjectType@Diagnostics@Microsoft@@_K@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAAEAUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAW4_enumerated@ScenarioDbObjectType@34@$$QEA_K@Z @ 0x180294CBC (--$_Emplace_back_with_unused_capacity@W4_enumerated@ScenarioDbObjectType@Diagnostics@Microsoft@@.c)
 *     ??$_Emplace_reallocate@W4_enumerated@ScenarioDbObjectType@Diagnostics@Microsoft@@_K@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@QEAU234@$$QEAW4_enumerated@ScenarioDbObjectType@34@$$QEA_K@Z @ 0x180294CEC (--$_Emplace_reallocate@W4_enumerated@ScenarioDbObjectType@Diagnostics@Microsoft@@_K@-$vector@USc.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::StateDef::ParseFromXml(
        Microsoft::Diagnostics::StateDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  bool v6; // r15
  unsigned int Element; // ebx
  const char *v8; // r9
  int v9; // eax
  unsigned int v10; // ebx
  __int64 result; // rax
  __int64 v12; // rdx
  char *v13; // rcx
  char *v14; // rcx
  __int64 v15; // rdx
  int v16; // eax
  unsigned int v17; // ebx
  int v18; // [rsp+20h] [rbp-A8h] BYREF
  _BYTE *v19; // [rsp+28h] [rbp-A0h] BYREF
  std::_Ref_count_base *v20; // [rsp+30h] [rbp-98h]
  __int128 v21; // [rsp+40h] [rbp-88h] BYREF
  __int128 v22; // [rsp+50h] [rbp-78h] BYREF
  __int128 v23; // [rsp+70h] [rbp-58h] BYREF
  __int64 v24; // [rsp+80h] [rbp-48h]
  __int64 v25; // [rsp+88h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v6 = *((_BYTE *)this + 16) == 0xFA;
  try
  {
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
      {
        if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
          return 0LL;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x28,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
          (const char *)Element);
        return Element;
      }
      v23 = 0LL;
      v24 = 0LL;
      v25 = 7LL;
      LOWORD(v23) = 0;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, &v23);
      v21 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&v23);
      v22 = *(_OWORD *)&off_18039DDF0;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v22, (__int64 *)&v21) )
      {
        if ( *((_BYTE *)a3 + 152) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x20,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
            (const char *)0x87C52407LL);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v23);
          return 2277843975LL;
        }
        v16 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v17 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x23,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
            (const char *)(unsigned int)v16);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v23);
          return v17;
        }
      }
      else
      {
        std::make_shared<Microsoft::Diagnostics::TransitionDef,>(&v19);
        v19[121] = v6;
        v9 = (*(__int64 (__fastcall **)(_BYTE *, struct Microsoft::Diagnostics::XMLFacade *, struct Microsoft::Diagnostics::ScenarioParsingState *))(*(_QWORD *)v19 + 32LL))(
               v19,
               a2,
               a3);
        v10 = v9;
        if ( v9 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x18,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
            (const char *)(unsigned int)v9);
          if ( v20 )
            std::_Ref_count_base::_Decref(v20);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v23);
          return v10;
        }
        *(_QWORD *)&v21 = (**(__int64 (__fastcall ***)(_BYTE *))v19)(v19);
        LOWORD(v18) = 42;
        v12 = *((_QWORD *)this + 4);
        v13 = (char *)this + 24;
        if ( v12 == *((_QWORD *)this + 5) )
          ((void (__fastcall *)(char *, __int64, int *, __int128 *))std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Emplace_reallocate<enum Microsoft::Diagnostics::ScenarioDbObjectType::_enumerated,unsigned __int64>)(
            v13,
            v12,
            &v18,
            &v21);
        else
          std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Emplace_back_with_unused_capacity<enum Microsoft::Diagnostics::ScenarioDbObjectType::_enumerated,unsigned __int64>(
            v13,
            &v18,
            &v21);
        v14 = (char *)a3 + 176;
        v15 = *((_QWORD *)a3 + 23);
        if ( v15 == *((_QWORD *)a3 + 24) )
          std::vector<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::TransitionDef>>(
            v14,
            v15,
            &v19);
        else
          std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::_Emplace_back_with_unused_capacity<std::shared_ptr<Microsoft::Diagnostics::IActionDef>>(
            v14,
            &v19);
        if ( v20 )
          std::_Ref_count_base::_Decref(v20);
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v23);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2C,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
                           v8);
  }
  return result;
}

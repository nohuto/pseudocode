/*
 * XREFs of ?ParseFromXml@StateDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800E24A0
 * Callers:
 *     ?ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800E2700 (-ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E4B00 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5A70 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E8168 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??$make_shared@VTransitionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTransitionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18015B038 (--$make_shared@VTransitionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VTransitionDef@D.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$emplace_back@V?$shared_ptr@VTransitionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@1@$$QEAV?$shared_ptr@VTransitionDef@Diagnostics@Microsoft@@@1@@Z @ 0x1802CCF88 (--$emplace_back@V-$shared_ptr@VTransitionDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_pt.c)
 *     ??$emplace_back@W4_enumerated@ScenarioDbObjectType@Diagnostics@Microsoft@@_K@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAW4_enumerated@ScenarioDbObjectType@34@$$QEA_K@Z @ 0x1802CCFE0 (--$emplace_back@W4_enumerated@ScenarioDbObjectType@Diagnostics@Microsoft@@_K@-$vector@UScenarioD.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::StateDef::ParseFromXml(
        Microsoft::Diagnostics::StateDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  bool v6; // r15
  unsigned int Element; // eax
  const char *v8; // r9
  unsigned int v9; // ebx
  _QWORD *v10; // rdx
  int v11; // ebx
  __int64 v12; // r8
  int v13; // eax
  unsigned int v14; // ebx
  __int64 result; // rax
  int v16; // eax
  unsigned int v17; // ebx
  int v18; // [rsp+20h] [rbp-78h] BYREF
  _BYTE *v19; // [rsp+28h] [rbp-70h] BYREF
  std::_Ref_count_base *v20; // [rsp+30h] [rbp-68h]
  __int64 v21; // [rsp+38h] [rbp-60h] BYREF
  _QWORD v22[2]; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int64 v23; // [rsp+50h] [rbp-48h]
  unsigned __int64 v24; // [rsp+58h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v6 = *((_BYTE *)this + 16) == 0xFA;
  try
  {
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v9 = Element;
      if ( Element )
      {
        if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
          return 0LL;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x28,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
          (const char *)Element);
        return v9;
      }
      std::wstring::wstring(v22);
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v22);
      v10 = v22;
      if ( v24 > 7 )
        v10 = (_QWORD *)v22[0];
      v11 = v23;
      v12 = v23;
      if ( v23 >= 0xA )
        v12 = 10LL;
      if ( (unsigned int)_o__wcsnicmp(L"transition", v10, v12) || v11 != 10 )
      {
        if ( *((_BYTE *)a3 + 152) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x20,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
            (const char *)0x87C52407LL);
          std::wstring::_Tidy_deallocate((__int64)v22);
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
          std::wstring::_Tidy_deallocate((__int64)v22);
          return v17;
        }
      }
      else
      {
        std::make_shared<Microsoft::Diagnostics::TransitionDef,>(&v19);
        v19[121] = v6;
        v13 = (*(__int64 (__fastcall **)(_BYTE *, struct Microsoft::Diagnostics::XMLFacade *, struct Microsoft::Diagnostics::ScenarioParsingState *))(*(_QWORD *)v19 + 32LL))(
                v19,
                a2,
                a3);
        v14 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x18,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
            (const char *)(unsigned int)v13);
          if ( v20 )
            std::_Ref_count_base::_Decref(v20);
          std::wstring::_Tidy_deallocate((__int64)v22);
          return v14;
        }
        v21 = (**(__int64 (__fastcall ***)(_BYTE *))v19)(v19);
        LOWORD(v18) = 42;
        std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::emplace_back<enum Microsoft::Diagnostics::ScenarioDbObjectType::_enumerated,unsigned __int64>(
          (char *)this + 24,
          &v18,
          &v21);
        std::vector<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::TransitionDef>>(
          (char *)a3 + 176,
          &v19);
        if ( v20 )
          std::_Ref_count_base::_Decref(v20);
      }
      std::wstring::_Tidy_deallocate((__int64)v22);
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

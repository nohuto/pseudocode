/*
 * XREFs of ?ParseStateModel@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18015C6B4
 * Callers:
 *     ?ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800EC670 (-ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_shared@VScenarioStateModelDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VScenarioStateModelDef@Diagnostics@Microsoft@@@0@XZ @ 0x18015C798 (--$make_shared@VScenarioStateModelDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VScenari.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::ParseStateModel(
        Microsoft::Diagnostics::ScenarioDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  __int64 (__fastcall ***v6)(_QWORD); // rdi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // rax
  std::_Ref_count_base *v11; // rcx
  __int64 (__fastcall ***v12)(_QWORD); // [rsp+20h] [rbp-28h] BYREF
  std::_Ref_count_base *v13; // [rsp+28h] [rbp-20h]
  __int128 v14; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  std::make_shared<Microsoft::Diagnostics::ScenarioStateModelDef,>(&v12);
  v6 = v12;
  v7 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD), struct Microsoft::Diagnostics::XMLFacade *, struct Microsoft::Diagnostics::ScenarioParsingState *))(*v12)[4])(
         v12,
         a2,
         a3);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v10 = (**v6)(v6);
    LOWORD(v14) = 41;
    *((_QWORD *)&v14 + 1) = v10;
    *(_OWORD *)((char *)this + 568) = v14;
    *((_QWORD *)a3 + 20) = v6;
    v11 = (std::_Ref_count_base *)*((_QWORD *)a3 + 21);
    *((_QWORD *)a3 + 21) = v13;
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x69D,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
      (const char *)(unsigned int)v7);
    if ( v13 )
      std::_Ref_count_base::_Decref(v13);
    return v8;
  }
}

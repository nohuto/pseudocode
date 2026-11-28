/*
 * XREFs of ?Execute@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1803188B0
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BE0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?GetScenarioDef@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@XZ @ 0x180127D4C (-GetScenarioDef@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVIScenarioDef@Diagno.c)
 *     ?IsParsedActionPermitted@RunExeWithArgsActionDef@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180318C84 (-IsParsedActionPermitted@RunExeWithArgsActionDef@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?IsBinaryPresent@RunExeHelperDef@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180344AC4 (-IsBinaryPresent@RunExeHelperDef@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x180344B40 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::Execute(
        Microsoft::Diagnostics::RunExeWithArgsActionDef *this,
        _OWORD *a2,
        __int64 a3,
        __int64 a4)
{
  char *v8; // r14
  char IsBinaryPresent; // bl
  bool IsParsedActionPermitted; // al
  int v11; // ebx
  __int64 v12; // rdx
  _QWORD *ScenarioDef; // rax
  __int16 v15; // bx
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v16; // rax
  int v17; // [rsp+28h] [rbp-31h]
  unsigned __int64 CycleTime; // [rsp+40h] [rbp-19h] BYREF
  std::_Ref_count_base *v19[2]; // [rsp+50h] [rbp-9h] BYREF
  int v20[4]; // [rsp+60h] [rbp+7h] BYREF
  _BYTE v21[32]; // [rsp+70h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  char v23; // [rsp+C0h] [rbp+67h] BYREF

  v8 = (char *)this + 128;
  *(_OWORD *)v19 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)this + 128);
  IsBinaryPresent = Microsoft::Diagnostics::RunExeHelperDef::IsBinaryPresent(v19);
  IsParsedActionPermitted = Microsoft::Diagnostics::RunExeWithArgsActionDef::IsParsedActionPermitted(this);
  if ( !IsBinaryPresent )
  {
    v11 = -2017128396;
    v12 = 154LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
      (const char *)(unsigned int)v11);
    return (unsigned int)v11;
  }
  if ( !IsParsedActionPermitted )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9E,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
      (const char *)0x87C5101ELL);
    return 2277838878LL;
  }
  ScenarioDef = Microsoft::Diagnostics::ScenarioInst::GetScenarioDef(a4, v19);
  v15 = *(_WORD *)(*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*ScenarioDef + 80LL))(*ScenarioDef, &v23);
  if ( v19[1] )
    std::_Ref_count_base::_Decref(v19[1]);
  if ( v15 != 1 )
  {
    v19[0] = (std::_Ref_count_base *)L"%windir%\\system32\\dsregcmd.exe";
    v19[1] = (std::_Ref_count_base *)30;
    *(_OWORD *)v20 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v8);
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v20, (__int64 *)v19) )
      return 2277838878LL;
  }
  CycleTime = 0LL;
  v16 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>(
                                                                       (__int64)v21,
                                                                       (__int64)this + 168);
  *(_OWORD *)v20 = *a2;
  LOBYTE(v17) = 1;
  v11 = Microsoft::Diagnostics::RunExeHelperDef::RunExecutable((int)this, (int)v20, a4, a3, v16, v17, &CycleTime);
  if ( v11 < 0 )
  {
    v12 = 172LL;
    goto LABEL_3;
  }
  *(_QWORD *)(a3 + 24) = CycleTime;
  return 0LL;
}

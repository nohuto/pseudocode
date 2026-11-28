/*
 * XREFs of ?Execute@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180332090
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?GetScenarioDef@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@XZ @ 0x18016BCB8 (-GetScenarioDef@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVIScenarioDef@Diagno.c)
 *     ?IsParsedActionPermitted@RunExeWithArgsActionDef@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180332464 (-IsParsedActionPermitted@RunExeWithArgsActionDef@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?IsBinaryPresent@RunExeHelperDef@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180359658 (-IsBinaryPresent@RunExeHelperDef@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x1803596D8 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::Execute(
        Microsoft::Diagnostics::RunExeWithArgsActionDef *this,
        _OWORD *a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v8; // r14
  char IsBinaryPresent; // bl
  bool IsParsedActionPermitted; // al
  int v11; // ebx
  __int64 v12; // rdx
  _QWORD *ScenarioDef; // rax
  __int16 v15; // bx
  __int64 v16; // rax
  int v17; // [rsp+28h] [rbp-31h]
  unsigned __int64 CycleTime; // [rsp+40h] [rbp-19h] BYREF
  std::_Ref_count_base *v19[2]; // [rsp+50h] [rbp-9h] BYREF
  int v20[4]; // [rsp+60h] [rbp+7h] BYREF
  _QWORD v21[4]; // [rsp+70h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  char v23; // [rsp+C0h] [rbp+67h] BYREF

  v8 = (_QWORD *)((char *)this + 128);
  *(_OWORD *)v19 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 16, v20);
  IsBinaryPresent = Microsoft::Diagnostics::RunExeHelperDef::IsBinaryPresent(v19);
  IsParsedActionPermitted = Microsoft::Diagnostics::RunExeWithArgsActionDef::IsParsedActionPermitted(this);
  if ( !IsBinaryPresent )
  {
    v11 = -2017128396;
    v12 = 152LL;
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
      (void *)0x9C,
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
    *(_OWORD *)v20 = *(_OWORD *)std::wstring::operator std::wstring_view(v8, v21);
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v20, (__int64 *)v19) )
      return 2277838878LL;
  }
  CycleTime = 0LL;
  v16 = std::wstring::wstring((__int64)v21, (_QWORD *)this + 21);
  *(_OWORD *)v20 = *a2;
  LOBYTE(v17) = 1;
  v11 = Microsoft::Diagnostics::RunExeHelperDef::RunExecutable((int)this, (int)v20, a4, a3, v16, v17, &CycleTime);
  if ( v11 < 0 )
  {
    v12 = 170LL;
    goto LABEL_3;
  }
  *(_QWORD *)(a3 + 24) = CycleTime;
  return 0LL;
}

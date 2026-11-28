/*
 * XREFs of ?GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z @ 0x1800E079C
 * Callers:
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x180061E2C (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x1800DF66C (-GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     ?GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x1800F5E6C (-GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEB.c)
 *     ?SerializeTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@@Z @ 0x1802B492C (-SerializeTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int64 __fastcall Microsoft::Diagnostics::ScenarioInst::GetDurationInMillis(
        Microsoft::Diagnostics::ScenarioInst *this,
        bool *a2)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rdx
  std::_Ref_count_base *v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  std::_Ref_count_base *v12; // rcx
  __int64 v13; // rbx
  char v14; // al
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0;
  v4 = 0LL;
  v5 = *((_QWORD *)this + 6);
  if ( *(_DWORD *)(v5 + 136) )
  {
    v6 = *(_QWORD *)(v5 + 152);
    if ( v6 )
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    v7 = *(_QWORD *)(v5 + 144);
    v8 = *(std::_Ref_count_base **)(v5 + 152);
    v9 = *((_QWORD *)this + 6);
    v10 = *(_QWORD *)(v9 + 168);
    if ( v10 )
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
    v11 = *(_QWORD *)(v9 + 160);
    v12 = *(std::_Ref_count_base **)(v9 + 168);
    if ( !v7 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2A6,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        (const char *)0x80070057LL,
        v7);
    if ( v11 )
    {
      v13 = *(_QWORD *)(v11 + 264);
      v14 = *(_BYTE *)(v7 + 697) ^ *(_BYTE *)(v11 + 697);
    }
    else
    {
      v13 = *(_QWORD *)((char *)this + 36);
      v14 = *(_BYTE *)(v7 + 697);
    }
    v4 = v13 - *(_QWORD *)(v7 + 264);
    *a2 = (v14 & 8) != 0;
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
    if ( v8 )
      std::_Ref_count_base::_Decref(v8);
  }
  return v4 / 0x2710;
}

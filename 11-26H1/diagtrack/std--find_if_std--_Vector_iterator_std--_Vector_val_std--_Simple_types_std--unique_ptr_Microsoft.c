/*
 * XREFs of std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::unique_ptr_Microsoft::Diagnostics::TriggerFilterInst_std::default_delete_Microsoft::Diagnostics::TriggerFilterInst___________Microsoft::Diagnostics::ScenarioStateModelInst::BuildObjectsNeededForTransitionsFromNewActiveState_::_13_::_lambda_1___ @ 0x1802B18EC
 * Callers:
 *     ?BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E9B94 (-BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180034930 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::unique_ptr_Microsoft::Diagnostics::TriggerFilterInst_std::default_delete_Microsoft::Diagnostics::TriggerFilterInst___________Microsoft::Diagnostics::ScenarioStateModelInst::BuildObjectsNeededForTransitionsFromNewActiveState_::_13_::_lambda_1___(
        _QWORD *a1,
        _QWORD **a2,
        _QWORD **a3)
{
  _QWORD **i; // rsi
  __int64 (__fastcall ***v6)(_QWORD); // r8
  __int64 v7; // rbp
  __int64 v8; // r15
  __int64 (__fastcall ***v10)(_QWORD); // [rsp+20h] [rbp-28h] BYREF
  std::_Ref_count_base *v11; // [rsp+28h] [rbp-20h]

  for ( i = a2; i != a3; ++i )
  {
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      &v10,
      *i);
    v7 = (**v6)(v6);
    v8 = (**v10)(v10);
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
    if ( v7 == v8 )
      break;
  }
  *a1 = i;
  return a1;
}

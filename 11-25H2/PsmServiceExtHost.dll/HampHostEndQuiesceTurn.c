/*
 * XREFs of ?HampHostEndQuiesceTurn@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?RmpEnforcementOptimizeHost@@YAXPEAU_RM_ACTIVITY_HOST@@T_RM_OPTIMIZATION_STATE@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SerializedQuiesceFix@@@details@wil@@QEAA_NXZ
 *     ?HampPkgAcquireLockExclusive@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HampPkgReleaseLockExclusive@@YAXPEAU_HAM_PACKAGE@@@Z
 */

void __fastcall HampHostEndQuiesceTurn(struct _RM_HAM_ACTIVITY_HOST *a1)
{
  __int64 v1; // rbx
  char IsEnabled; // al
  _RTL_CONDITION_VARIABLE *v3; // rcx

  v1 = *(_QWORD *)(*((_QWORD *)a1 + 99) + 88LL);
  HampPkgAcquireLockExclusive((_RTL_SRWLOCK *)v1);
  *(_DWORD *)(v1 + 340) &= ~8u;
  HampPkgReleaseLockExclusive((struct _HAM_PACKAGE *)v1);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_SerializedQuiesceFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SerializedQuiesceFix>::GetImpl'::`2'::impl);
  v3 = (_RTL_CONDITION_VARIABLE *)(v1 + 320);
  if ( IsEnabled )
  {
    RtlWakeAllConditionVariable(v3);
  }
  else
  {
    RtlWakeConditionVariable(v3);
  }
}

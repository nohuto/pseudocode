/*
 * XREFs of ?SetIterations@UpdateBindings@BindingMetrics@@QEAAX_K@Z
 * Callers:
 *     ?UpdateBindings@BindEngine@Ndis@@AEAAXAEAVKLockThisExclusive@@@Z
 * Callees:
 *     <none>
 */

void __fastcall BindingMetrics::UpdateBindings::SetIterations(BindingMetrics::UpdateBindings *this, __int64 a2)
{
  *((_QWORD *)this + 6) = a2;
}

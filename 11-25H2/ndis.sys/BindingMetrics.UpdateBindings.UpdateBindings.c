/*
 * XREFs of ??0UpdateBindings@BindingMetrics@@QEAA@PEBU_NDIS_MINIPORT_BLOCK@@AEBU_GUID@@@Z
 * Callers:
 *     ?UpdateBindings@BindEngine@Ndis@@AEAAXAEAVKLockThisExclusive@@@Z
 * Callees:
 *     ??0BaseMetric@BindingMetrics@@QEAA@W4OperationType@1@PEBU_NDIS_MINIPORT_BLOCK@@AEBU_GUID@@@Z
 */

BindingMetrics::UpdateBindings *__fastcall BindingMetrics::UpdateBindings::UpdateBindings(
        BindingMetrics::UpdateBindings *this,
        const struct _NDIS_MINIPORT_BLOCK *a2,
        const struct _GUID *a3)
{
  BindingMetrics::UpdateBindings *result; // rax

  BindingMetrics::BaseMetric::BaseMetric((__int64)this, 0, (__int64)a2, (__int64)a3);
  result = this;
  *((_QWORD *)this + 6) = 0LL;
  return result;
}

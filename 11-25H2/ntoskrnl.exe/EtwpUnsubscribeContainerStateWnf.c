/*
 * XREFs of EtwpUnsubscribeContainerStateWnf
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     ExUnsubscribeWnfStateChange
 */

void EtwpUnsubscribeContainerStateWnf()
{
  __int64 v0; // rbx

  v0 = EtwpHostSiloState;
  ExUnsubscribeWnfStateChange(*(_EX_RUNDOWN_REF **)(EtwpHostSiloState + 4424));
  ExFreePoolWithTag(*(PVOID *)(v0 + 4440), 0);
  *(_QWORD *)(v0 + 4440) = 0LL;
}

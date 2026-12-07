/*
 * XREFs of KiUpdateThreadCpuSetAffinitiesProcess
 * Callers:
 *     KeRecomputeCpuSetAffinityProcess
 *     KeSetCpuSetsProcess
 * Callees:
 *     KiUpdateThreadCpuSetAffinitiesFromDpcLevel
 */

void __fastcall KiUpdateThreadCpuSetAffinitiesProcess(__int64 a1, struct _SINGLE_LIST_ENTRY *a2)
{
  _QWORD *v2; // rdi
  _QWORD *i; // rbx

  a2->Next = 0LL;
  v2 = (_QWORD *)(a1 + 48);
  for ( i = *(_QWORD **)(a1 + 48); i != v2; i = (_QWORD *)*i )
  {
    KiUpdateThreadCpuSetAffinitiesFromDpcLevel((__int64)(i - 95), a2);
  }
}

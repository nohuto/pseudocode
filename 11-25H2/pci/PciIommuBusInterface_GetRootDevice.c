/*
 * XREFs of PciIommuBusInterface_GetRootDevice @ 0x14002CF90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall PciIommuBusInterface_GetRootDevice(__int64 a1)
{
  void *v1; // rbx

  v1 = *(void **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 136LL) + 16LL) + 280LL);
  ObfReferenceObject(v1);
  return v1;
}

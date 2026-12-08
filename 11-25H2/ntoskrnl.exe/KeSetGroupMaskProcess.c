/*
 * XREFs of KeSetGroupMaskProcess
 * Callers:
 *     KeInitializeProcess
 * Callees:
 *     <none>
 */

void __fastcall KeSetGroupMaskProcess(struct _KPROCESS *a1, _OWORD *a2)
{
  a1->ActiveGroupsMask = (_KGROUP_MASK)*a2;
}

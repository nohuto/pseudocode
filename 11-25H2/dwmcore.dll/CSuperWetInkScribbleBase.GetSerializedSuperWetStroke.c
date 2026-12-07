/*
 * XREFs of ?GetSerializedSuperWetStroke@CSuperWetInkScribbleBase@@UEBAJV?$span@E$0?0@gsl@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSuperWetInkScribbleBase::GetSerializedSuperWetStroke(__int64 a1, unsigned int *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 16) + 64LL))(
           *(_QWORD *)(a1 + 16),
           *((_QWORD *)a2 + 1),
           *a2);
}

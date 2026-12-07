/*
 * XREFs of ?GetCondition@CFilterCondition@@UEAAJPEAPEAUICondition@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFilterCondition::GetCondition(CFilterCondition *this, struct ICondition **a2)
{
  return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct ICondition **))this + 8))(
           *((_QWORD *)this + 8),
           &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
           a2);
}

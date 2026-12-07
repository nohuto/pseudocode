/*
 * XREFs of ?GetConnectionPointContainer@CConnectionPoint@@UEAAJPEAPEAUIConnectionPointContainer@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CConnectionPoint::GetConnectionPointContainer(
        CConnectionPoint *this,
        struct IConnectionPointContainer **a2)
{
  return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IConnectionPointContainer **))this + 3))(
           *((_QWORD *)this + 3),
           &GUID_b196b284_bab4_101a_b69c_00aa00341d07,
           a2);
}

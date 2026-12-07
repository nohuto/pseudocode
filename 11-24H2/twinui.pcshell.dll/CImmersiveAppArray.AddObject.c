/*
 * XREFs of ?AddObject@CImmersiveAppArray@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CImmersiveAppArray::AddObject(CImmersiveAppArray *this, struct IUnknown *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *))(**((_QWORD **)this + 3) + 40LL))(
           *((_QWORD *)this + 3),
           a2);
}

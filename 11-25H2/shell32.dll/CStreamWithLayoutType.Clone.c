/*
 * XREFs of ?Clone@CStreamWithLayoutType@@UEAAJPEAPEAUIStream@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CStreamWithLayoutType::Clone(CStreamWithLayoutType *this, struct IStream **a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IStream **))(**((_QWORD **)this + 3) + 104LL))(
           *((_QWORD *)this + 3),
           a2);
}

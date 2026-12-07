/*
 * XREFs of ?LockRegion@CStreamWithLayoutType@@UEAAJT_ULARGE_INTEGER@@0K@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CStreamWithLayoutType::LockRegion(
        CStreamWithLayoutType *this,
        union _ULARGE_INTEGER a2,
        union _ULARGE_INTEGER a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, union _ULARGE_INTEGER, union _ULARGE_INTEGER))(**((_QWORD **)this + 3) + 80LL))(
           *((_QWORD *)this + 3),
           a2,
           a3);
}

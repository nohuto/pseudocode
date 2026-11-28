/*
 * XREFs of ?UnlockRegion@CStreamWithLayoutType@@UEAAJT_ULARGE_INTEGER@@0K@Z @ 0x18042CFE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CStreamWithLayoutType::UnlockRegion(
        CStreamWithLayoutType *this,
        union _ULARGE_INTEGER a2,
        union _ULARGE_INTEGER a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, union _ULARGE_INTEGER, union _ULARGE_INTEGER))(**((_QWORD **)this + 3) + 88LL))(
           *((_QWORD *)this + 3),
           a2,
           a3);
}

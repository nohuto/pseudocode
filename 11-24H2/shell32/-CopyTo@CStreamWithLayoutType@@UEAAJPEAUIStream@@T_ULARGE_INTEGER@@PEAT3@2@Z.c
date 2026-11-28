/*
 * XREFs of ?CopyTo@CStreamWithLayoutType@@UEAAJPEAUIStream@@T_ULARGE_INTEGER@@PEAT3@2@Z @ 0x180424A00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CStreamWithLayoutType::CopyTo(
        CStreamWithLayoutType *this,
        struct IStream *a2,
        union _ULARGE_INTEGER a3,
        union _ULARGE_INTEGER *a4,
        union _ULARGE_INTEGER *a5)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IStream *, union _ULARGE_INTEGER, union _ULARGE_INTEGER *, union _ULARGE_INTEGER *))(**((_QWORD **)this + 3) + 56LL))(
           *((_QWORD *)this + 3),
           a2,
           a3,
           a4,
           a5);
}

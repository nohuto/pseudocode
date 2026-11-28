/*
 * XREFs of ?CopyTo@CDecodeStream@@UEAAJPEAUIStream@@T_ULARGE_INTEGER@@PEAT3@2@Z @ 0x1804374F0
 * Callers:
 *     <none>
 * Callees:
 *     ?FilterAccess@CDecodeStream@@AEAAJXZ @ 0x1800FF2D0 (-FilterAccess@CDecodeStream@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDecodeStream::CopyTo(
        CDecodeStream *this,
        struct IStream *a2,
        union _ULARGE_INTEGER a3,
        union _ULARGE_INTEGER *a4,
        union _ULARGE_INTEGER *a5)
{
  __int64 result; // rax

  result = CDecodeStream::FilterAccess(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, struct IStream *, union _ULARGE_INTEGER, union _ULARGE_INTEGER *, union _ULARGE_INTEGER *))(**((_QWORD **)this + 1) + 56LL))(
             *((_QWORD *)this + 1),
             a2,
             a3,
             a4,
             a5);
  return result;
}

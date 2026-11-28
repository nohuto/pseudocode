/*
 * XREFs of ?Stat@CDecodeStream@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x1800FF220
 * Callers:
 *     ?_ReplaceFile@CImageData@@AEAAJPEBG@Z @ 0x1804392F4 (-_ReplaceFile@CImageData@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?FilterAccess@CDecodeStream@@AEAAJXZ @ 0x1800FF2D0 (-FilterAccess@CDecodeStream@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDecodeStream::Stat(CDecodeStream *this, struct tagSTATSTG *a2, unsigned int a3)
{
  __int64 result; // rax

  result = CDecodeStream::FilterAccess(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, struct tagSTATSTG *, _QWORD))(**((_QWORD **)this + 1) + 96LL))(
             *((_QWORD *)this + 1),
             a2,
             a3);
  return result;
}

/*
 * XREFs of ?SetItems@CThumbnailControlHost@@QEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x1801A9428
 * Callers:
 *     ?_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z @ 0x1801A9304 (-_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z.c)
 * Callees:
 *     ?_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ @ 0x18022F910 (-_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CThumbnailControlHost::SetItems(CThumbnailControlHost *a1, __int64 a2, unsigned int a3)
{
  __int64 result; // rax

  result = CThumbnailControlHost::_EnsureItemThumbnail(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD))(**((_QWORD **)a1 + 25) + 32LL))(
             *((_QWORD **)a1 + 25),
             a2,
             a3);
  return result;
}

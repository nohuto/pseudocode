/*
 * XREFs of ?Release@COpenWithExplorerCommandEnumerator@@UEAAKXZ @ 0x180138990
 * Callers:
 *     ?Release@COpenWithExplorerCommandEnumerator@@WBA@EAAKXZ @ 0x1802A9DE0 (-Release@COpenWithExplorerCommandEnumerator@@WBA@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall COpenWithExplorerCommandEnumerator::Release(COpenWithExplorerCommandEnumerator *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    (*(void (__fastcall **)(COpenWithExplorerCommandEnumerator *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}

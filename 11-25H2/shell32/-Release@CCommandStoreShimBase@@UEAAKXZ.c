/*
 * XREFs of ?Release@CCommandStoreShimBase@@UEAAKXZ @ 0x180177440
 * Callers:
 *     ?Release@CCommandStoreShimBase@@WBA@EAAKXZ @ 0x1803F0EB0 (-Release@CCommandStoreShimBase@@WBA@EAAKXZ.c)
 *     ?Release@CCommandStoreShimBase@@WBI@EAAKXZ @ 0x1803F0EC0 (-Release@CCommandStoreShimBase@@WBI@EAAKXZ.c)
 *     ?Release@CCommandStoreShimBase@@WCA@EAAKXZ @ 0x1803F0ED0 (-Release@CCommandStoreShimBase@@WCA@EAAKXZ.c)
 *     ?Release@CCommandStoreShimBase@@WCI@EAAKXZ @ 0x1803F0EE0 (-Release@CCommandStoreShimBase@@WCI@EAAKXZ.c)
 *     ?Release@CCommandStoreShimBase@@WDA@EAAKXZ @ 0x1803F0EF0 (-Release@CCommandStoreShimBase@@WDA@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommandStoreShimBase::Release(CCommandStoreShimBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
    (*(void (__fastcall **)(CCommandStoreShimBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}

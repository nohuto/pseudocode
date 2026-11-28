/*
 * XREFs of ?Release@CMergedCategorizer@@UEAAKXZ @ 0x1803EC8E0
 * Callers:
 *     ?Release@CMergedCategorizer@@W7EAAKXZ @ 0x1803EC940 (-Release@CMergedCategorizer@@W7EAAKXZ.c)
 *     CMergedCategorizer_CreateInstance @ 0x1803EEE70 (CMergedCategorizer_CreateInstance.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMergedCategorizer::Release(CMergedCategorizer *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CMergedCategorizer::`vftable'{for `ICategorizer'};
    *((_QWORD *)this + 1) = &CMergedCategorizer::`vftable'{for `IShellExtInit'};
    SafeRelease<IViewSettings>((__int64 *)this + 3);
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}

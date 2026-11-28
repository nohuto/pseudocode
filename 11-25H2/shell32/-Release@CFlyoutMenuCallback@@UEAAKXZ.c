/*
 * XREFs of ?Release@CFlyoutMenuCallback@@UEAAKXZ @ 0x18057AA90
 * Callers:
 *     ?ShowFlyout@CMenuSFToolbar@@UEAAXXZ @ 0x18057AF80 (-ShowFlyout@CMenuSFToolbar@@UEAAXXZ.c)
 * Callees:
 *     ?Release@CMenuToolbarBase@@UEAAKXZ @ 0x1800BDAC0 (-Release@CMenuToolbarBase@@UEAAKXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CFlyoutMenuCallback::Release(CFlyoutMenuCallback *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CFlyoutMenuCallback::`vftable';
    CMenuToolbarBase::Release((CMenuToolbarBase *)(*((_QWORD *)this + 1) + 376LL));
    operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return v2;
}

/*
 * XREFs of ??_GCCommandButtonSite@@UEAAPEAXI@Z @ 0x1802A1610
 * Callers:
 *     ?Release@CPlayMusicCommand@@UEAAKXZ @ 0x1802A8570 (-Release@CPlayMusicCommand@@UEAAKXZ.c)
 *     ?Release@CCommandButtonSite@@UEAAKXZ @ 0x180358E50 (-Release@CCommandButtonSite@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CCommandButtonSite *__fastcall CCommandButtonSite::`scalar deleting destructor'(CCommandButtonSite *this, char a2)
{
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 1);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}

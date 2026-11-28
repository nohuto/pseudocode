/*
 * XREFs of ??_GCCommandButtonSite@@UEAAPEAXI@Z @ 0x1802A3120
 * Callers:
 *     ?Release@CPlayMusicCommand@@UEAAKXZ @ 0x1802A9E80 (-Release@CPlayMusicCommand@@UEAAKXZ.c)
 *     ?Release@CCommandButtonSite@@UEAAKXZ @ 0x1803603E0 (-Release@CCommandButtonSite@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CCommandButtonSite *__fastcall CCommandButtonSite::`scalar deleting destructor'(CCommandButtonSite *this, char a2)
{
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 1);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}

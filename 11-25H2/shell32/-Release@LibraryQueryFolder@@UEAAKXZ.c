/*
 * XREFs of ?Release@LibraryQueryFolder@@UEAAKXZ @ 0x180138EE0
 * Callers:
 *     ?Release@LibraryQueryFolder@@WCA@EAAKXZ @ 0x180466DB0 (-Release@LibraryQueryFolder@@WCA@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WDA@EAAKXZ @ 0x180466DC0 (-Release@LibraryQueryFolder@@WDA@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WDI@EAAKXZ @ 0x180466DD0 (-Release@LibraryQueryFolder@@WDI@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WEA@EAAKXZ @ 0x180466DE0 (-Release@LibraryQueryFolder@@WEA@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WEI@EAAKXZ @ 0x180466DF0 (-Release@LibraryQueryFolder@@WEI@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WFA@EAAKXZ @ 0x180466E00 (-Release@LibraryQueryFolder@@WFA@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WFI@EAAKXZ @ 0x180466E10 (-Release@LibraryQueryFolder@@WFI@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WGA@EAAKXZ @ 0x180466E20 (-Release@LibraryQueryFolder@@WGA@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WGI@EAAKXZ @ 0x180466E30 (-Release@LibraryQueryFolder@@WGI@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WHA@EAAKXZ @ 0x180466E40 (-Release@LibraryQueryFolder@@WHA@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WHI@EAAKXZ @ 0x180466E50 (-Release@LibraryQueryFolder@@WHI@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WIA@EAAKXZ @ 0x180466E60 (-Release@LibraryQueryFolder@@WIA@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WII@EAAKXZ @ 0x180466E80 (-Release@LibraryQueryFolder@@WII@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WJA@EAAKXZ @ 0x180466EA0 (-Release@LibraryQueryFolder@@WJA@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WJI@EAAKXZ @ 0x180466EC0 (-Release@LibraryQueryFolder@@WJI@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WKA@EAAKXZ @ 0x180466EE0 (-Release@LibraryQueryFolder@@WKA@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WKI@EAAKXZ @ 0x180466F00 (-Release@LibraryQueryFolder@@WKI@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WLA@EAAKXZ @ 0x180466F20 (-Release@LibraryQueryFolder@@WLA@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WLI@EAAKXZ @ 0x180466F40 (-Release@LibraryQueryFolder@@WLI@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WMA@EAAKXZ @ 0x180466F60 (-Release@LibraryQueryFolder@@WMA@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall LibraryQueryFolder::Release(LibraryQueryFolder *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
}

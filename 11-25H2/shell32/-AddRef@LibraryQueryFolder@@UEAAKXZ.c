/*
 * XREFs of ?AddRef@LibraryQueryFolder@@UEAAKXZ @ 0x18013A3D0
 * Callers:
 *     ?AddRef@LibraryQueryFolder@@WCA@EAAKXZ @ 0x180463D90 (-AddRef@LibraryQueryFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WDA@EAAKXZ @ 0x180463DA0 (-AddRef@LibraryQueryFolder@@WDA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WDI@EAAKXZ @ 0x180463DB0 (-AddRef@LibraryQueryFolder@@WDI@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WEA@EAAKXZ @ 0x180463DC0 (-AddRef@LibraryQueryFolder@@WEA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WEI@EAAKXZ @ 0x180463DD0 (-AddRef@LibraryQueryFolder@@WEI@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WFA@EAAKXZ @ 0x180463DE0 (-AddRef@LibraryQueryFolder@@WFA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WFI@EAAKXZ @ 0x180463DF0 (-AddRef@LibraryQueryFolder@@WFI@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WGA@EAAKXZ @ 0x180463E00 (-AddRef@LibraryQueryFolder@@WGA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WGI@EAAKXZ @ 0x180463E10 (-AddRef@LibraryQueryFolder@@WGI@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WHA@EAAKXZ @ 0x180463E20 (-AddRef@LibraryQueryFolder@@WHA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WHI@EAAKXZ @ 0x180463E30 (-AddRef@LibraryQueryFolder@@WHI@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WIA@EAAKXZ @ 0x180463E40 (-AddRef@LibraryQueryFolder@@WIA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WII@EAAKXZ @ 0x180463E60 (-AddRef@LibraryQueryFolder@@WII@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WJA@EAAKXZ @ 0x180463E80 (-AddRef@LibraryQueryFolder@@WJA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WJI@EAAKXZ @ 0x180463EA0 (-AddRef@LibraryQueryFolder@@WJI@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WKA@EAAKXZ @ 0x180463EC0 (-AddRef@LibraryQueryFolder@@WKA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WKI@EAAKXZ @ 0x180463EE0 (-AddRef@LibraryQueryFolder@@WKI@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WLA@EAAKXZ @ 0x180463F00 (-AddRef@LibraryQueryFolder@@WLA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WLI@EAAKXZ @ 0x180463F20 (-AddRef@LibraryQueryFolder@@WLI@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WMA@EAAKXZ @ 0x180463F40 (-AddRef@LibraryQueryFolder@@WMA@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall LibraryQueryFolder::AddRef(LibraryQueryFolder *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 8LL))(*((_QWORD *)this + 3));
}

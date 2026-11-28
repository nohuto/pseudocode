/*
 * XREFs of ?AddRef@LibraryQueryFolder@@UEAAKXZ @ 0x180142E60
 * Callers:
 *     ?AddRef@LibraryQueryFolder@@WCA@EAAKXZ @ 0x180457D50 (-AddRef@LibraryQueryFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WDA@EAAKXZ @ 0x180457D60 (-AddRef@LibraryQueryFolder@@WDA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WDI@EAAKXZ @ 0x180457D70 (-AddRef@LibraryQueryFolder@@WDI@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WEA@EAAKXZ @ 0x180457D80 (-AddRef@LibraryQueryFolder@@WEA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WEI@EAAKXZ @ 0x180457D90 (-AddRef@LibraryQueryFolder@@WEI@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WFA@EAAKXZ @ 0x180457DA0 (-AddRef@LibraryQueryFolder@@WFA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WFI@EAAKXZ @ 0x180457DB0 (-AddRef@LibraryQueryFolder@@WFI@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WGA@EAAKXZ @ 0x180457DC0 (-AddRef@LibraryQueryFolder@@WGA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WGI@EAAKXZ @ 0x180457DD0 (-AddRef@LibraryQueryFolder@@WGI@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WHA@EAAKXZ @ 0x180457DE0 (-AddRef@LibraryQueryFolder@@WHA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WHI@EAAKXZ @ 0x180457DF0 (-AddRef@LibraryQueryFolder@@WHI@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WIA@EAAKXZ @ 0x180457E00 (-AddRef@LibraryQueryFolder@@WIA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WII@EAAKXZ @ 0x180457E20 (-AddRef@LibraryQueryFolder@@WII@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WJA@EAAKXZ @ 0x180457E40 (-AddRef@LibraryQueryFolder@@WJA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WJI@EAAKXZ @ 0x180457E60 (-AddRef@LibraryQueryFolder@@WJI@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WKA@EAAKXZ @ 0x180457E80 (-AddRef@LibraryQueryFolder@@WKA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WKI@EAAKXZ @ 0x180457EA0 (-AddRef@LibraryQueryFolder@@WKI@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WLA@EAAKXZ @ 0x180457EC0 (-AddRef@LibraryQueryFolder@@WLA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WLI@EAAKXZ @ 0x180457EE0 (-AddRef@LibraryQueryFolder@@WLI@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WMA@EAAKXZ @ 0x180457F00 (-AddRef@LibraryQueryFolder@@WMA@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall LibraryQueryFolder::AddRef(LibraryQueryFolder *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 8LL))(*((_QWORD *)this + 3));
}

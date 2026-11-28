/*
 * XREFs of ??1CTravelEntry@@IEAA@XZ @ 0x18015E078
 * Callers:
 *     ?Release@CTravelEntry@@UEAAKXZ @ 0x18015E220 (-Release@CTravelEntry@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?Release@CTravelEntry@@UEAAKXZ @ 0x18015E220 (-Release@CTravelEntry@@UEAAKXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CTravelEntry::~CTravelEntry(CTravelEntry *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  CTravelEntry *v6; // rcx

  *(_QWORD *)this = &CTravelEntry::`vftable'{for `ITravelEntry'};
  *((_QWORD *)this + 1) = &CTravelEntry::`vftable'{for `ITravelEntry2'};
  *((_QWORD *)this + 2) = &CTravelEntry::`vftable'{for `ITravelLogEntry'};
  *((_QWORD *)this + 3) = &CTravelEntry::`vftable'{for `IPropertyBag'};
  ILFree(*((LPITEMIDLIST *)this + 7));
  v2 = (void *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    operator delete(v2, (const struct std::nothrow_t *)0x10);
    *((_QWORD *)this + 5) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 8);
  if ( v3 )
  {
    GlobalFree(v3);
    *((_QWORD *)this + 8) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 10);
  if ( v4 )
  {
    LocalFree(v4);
    *((_QWORD *)this + 10) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 11);
  if ( v5 )
  {
    LocalFree(v5);
    *((_QWORD *)this + 11) = 0LL;
  }
  v6 = (CTravelEntry *)*((_QWORD *)this + 16);
  if ( v6 )
    CTravelEntry::Release(v6);
  SafeRelease<IViewSettings>((__int64 *)this + 14);
  SafeRelease<IViewSettings>((__int64 *)this + 12);
  SafeRelease<IViewSettings>((__int64 *)this + 13);
}

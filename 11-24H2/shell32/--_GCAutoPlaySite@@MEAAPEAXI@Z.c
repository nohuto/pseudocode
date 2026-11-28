/*
 * XREFs of ??_GCAutoPlaySite@@MEAAPEAXI@Z @ 0x1803F6DA0
 * Callers:
 *     ?Release@CAutoPlaySite@@UEAAKXZ @ 0x1803FA720 (-Release@CAutoPlaySite@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CAutoPlaySite *__fastcall CAutoPlaySite::`scalar deleting destructor'(CAutoPlaySite *this, char a2)
{
  *(_QWORD *)this = &CAutoPlaySite::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 1) = &CAutoPlaySite::`vftable'{for `ICreatingProcess'};
  CoTaskMemFree(*((LPVOID *)this + 3));
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}

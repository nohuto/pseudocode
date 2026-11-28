/*
 * XREFs of ??_ECEnumExplorerCommandOverDPA@@MEAAPEAXI@Z @ 0x180013EC0
 * Callers:
 *     ?Release@CEnumExplorerCommandOverDPA@@UEAAKXZ @ 0x180014F60 (-Release@CEnumExplorerCommandOverDPA@@UEAAKXZ.c)
 * Callees:
 *     ??1?$CDPA_Base@UIFilterWorkerItem@@V?$CTContainer_PolicyRelease@UIFilterWorkerItem@@@@@@QEAA@XZ @ 0x180013F0C (--1-$CDPA_Base@UIFilterWorkerItem@@V-$CTContainer_PolicyRelease@UIFilterWorkerItem@@@@@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CEnumExplorerCommandOverDPA *__fastcall CEnumExplorerCommandOverDPA::`vector deleting destructor'(
        CEnumExplorerCommandOverDPA *this,
        char a2)
{
  *(_QWORD *)this = &CEnumExplorerCommandOverDPA::`vftable';
  CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::~CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>((char *)this + 16);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}

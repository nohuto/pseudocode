/*
 * XREFs of ??_ECEnumExplorerCommandOverDPA@@MEAAPEAXI@Z
 * Callers:
 *     ?Release@CEnumExplorerCommandOverDPA@@UEAAKXZ
 * Callees:
 *     ??1?$CDPA_Base@UIFilterWorkerItem@@V?$CTContainer_PolicyRelease@UIFilterWorkerItem@@@@@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

struct _DPA **__fastcall CEnumExplorerCommandOverDPA::`vector deleting destructor'(struct _DPA **this, char a2)
{
  *this = (struct _DPA *)&CEnumExplorerCommandOverDPA::`vftable';
  CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::~CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>(this + 2);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return this;
}

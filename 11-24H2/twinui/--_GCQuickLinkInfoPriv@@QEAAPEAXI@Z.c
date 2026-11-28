/*
 * XREFs of ??_GCQuickLinkInfoPriv@@QEAAPEAXI@Z @ 0x1802F34D0
 * Callers:
 *     ??1?$CAutoMemPtr@VCQuickLinkInfoPriv@@@@QEAA@XZ @ 0x1802F3454 (--1-$CAutoMemPtr@VCQuickLinkInfoPriv@@@@QEAA@XZ.c)
 *     ?_ClearList@CQuickLinkList@@IEAAXXZ @ 0x1802F4CD4 (-_ClearList@CQuickLinkList@@IEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x1802F34A0 (--1CQuickLinkInfoPriv@@QEAA@XZ.c)
 */

CQuickLinkInfoPriv *__fastcall CQuickLinkInfoPriv::`scalar deleting destructor'(CQuickLinkInfoPriv *this)
{
  CQuickLinkInfoPriv::~CQuickLinkInfoPriv(this);
  operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}

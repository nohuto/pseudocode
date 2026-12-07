/*
 * XREFs of ??_GCQuickLinkInfoPriv@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$CAutoMemPtr@VCQuickLinkInfoPriv@@@@QEAA@XZ
 *     ?_ClearList@CQuickLinkList@@IEAAXXZ
 * Callees:
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CQuickLinkInfoPriv *__fastcall CQuickLinkInfoPriv::`scalar deleting destructor'(CQuickLinkInfoPriv *this)
{
  CQuickLinkInfoPriv::~CQuickLinkInfoPriv(this);
  operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}

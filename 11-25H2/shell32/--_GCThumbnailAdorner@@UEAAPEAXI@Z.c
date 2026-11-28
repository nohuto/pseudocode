/*
 * XREFs of ??_GCThumbnailAdorner@@UEAAPEAXI@Z @ 0x1800AEA00
 * Callers:
 *     ?Release@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@UEAAKXZ @ 0x1800AE9B0 (-Release@-$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@UEAAKXZ.c)
 * Callees:
 *     ??1CThumbnailAdorner@@UEAA@XZ @ 0x1800AEA3C (--1CThumbnailAdorner@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CThumbnailAdorner *__fastcall CThumbnailAdorner::`scalar deleting destructor'(CThumbnailAdorner *this, char a2)
{
  CThumbnailAdorner::~CThumbnailAdorner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x48);
  return this;
}

/*
 * XREFs of ??_GCPreviewTitleAreaInner@@MEAAPEAXI@Z @ 0x1801E25B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPreviewTitleAreaInner@@MEAA@XZ @ 0x18021E4F8 (--1CPreviewTitleAreaInner@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CPreviewTitleAreaInner *__fastcall CPreviewTitleAreaInner::`scalar deleting destructor'(
        CPreviewTitleAreaInner *this,
        char a2)
{
  CPreviewTitleAreaInner::~CPreviewTitleAreaInner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x140);
  return this;
}

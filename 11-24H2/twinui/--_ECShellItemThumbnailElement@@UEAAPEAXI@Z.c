/*
 * XREFs of ??_ECShellItemThumbnailElement@@UEAAPEAXI@Z @ 0x1803894A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 *     ??1CShellItemThumbnailElement@@UEAA@XZ @ 0x180389330 (--1CShellItemThumbnailElement@@UEAA@XZ.c)
 */

CShellItemThumbnailElement *__fastcall CShellItemThumbnailElement::`vector deleting destructor'(
        CShellItemThumbnailElement *this,
        char a2)
{
  CShellItemThumbnailElement::~CShellItemThumbnailElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

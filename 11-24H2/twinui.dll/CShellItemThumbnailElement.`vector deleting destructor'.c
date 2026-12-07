/*
 * XREFs of ??_ECShellItemThumbnailElement@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CShellItemThumbnailElement@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CShellItemThumbnailElement *__fastcall CShellItemThumbnailElement::`vector deleting destructor'(
        CShellItemThumbnailElement *this,
        char a2)
{
  CShellItemThumbnailElement::~CShellItemThumbnailElement(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}

/*
 * XREFs of ??_ECOpenWithGalleryButton@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

COpenWithGalleryButton *__fastcall COpenWithGalleryButton::`vector deleting destructor'(
        COpenWithGalleryButton *this,
        char a2)
{
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((IUnknown *)this + 1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return this;
}

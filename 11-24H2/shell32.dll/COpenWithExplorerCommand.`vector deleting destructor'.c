/*
 * XREFs of ??_ECOpenWithExplorerCommand@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

COpenWithExplorerCommand *__fastcall COpenWithExplorerCommand::`vector deleting destructor'(
        COpenWithExplorerCommand *this,
        char a2)
{
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((IUnknown *)this + 1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return this;
}

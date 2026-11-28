/*
 * XREFs of ??_ECFSDropTarget@@EEAAPEAXI@Z @ 0x180116210
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFSDropTarget@@EEAA@XZ @ 0x18011624C (--1CFSDropTarget@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CFSDropTarget *__fastcall CFSDropTarget::`vector deleting destructor'(CFSDropTarget *this, char a2)
{
  CFSDropTarget::~CFSDropTarget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xC0);
  return this;
}

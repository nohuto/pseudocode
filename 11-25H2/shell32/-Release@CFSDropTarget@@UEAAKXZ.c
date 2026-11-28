/*
 * XREFs of ?Release@CFSDropTarget@@UEAAKXZ @ 0x180110950
 * Callers:
 *     ?Release@CFSDropTarget@@WBA@EAAKXZ @ 0x18046ED00 (-Release@CFSDropTarget@@WBA@EAAKXZ.c)
 *     ?Release@CFSDropTarget@@WBI@EAAKXZ @ 0x18046ED10 (-Release@CFSDropTarget@@WBI@EAAKXZ.c)
 * Callees:
 *     ??1CFSDropTarget@@EEAA@XZ @ 0x1801109DC (--1CFSDropTarget@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CFSDropTarget::Release(CFSDropTarget *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v2 && this )
  {
    CFSDropTarget::~CFSDropTarget(this);
    operator delete(this, (const struct std::nothrow_t *)0xC0);
  }
  return v2;
}

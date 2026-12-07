/*
 * XREFs of ?Release@CFSDropTarget@@UEAAKXZ
 * Callers:
 *     ?Release@CFSDropTarget@@WBA@EAAKXZ
 *     ?Release@CFSDropTarget@@WBI@EAAKXZ
 * Callees:
 *     ??1CFSDropTarget@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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

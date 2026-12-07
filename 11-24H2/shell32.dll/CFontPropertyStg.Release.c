/*
 * XREFs of ?Release@CFontPropertyStg@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?Release@CFontPropertySetStg@@UEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFontPropertyStg::Release(CFontPropertyStg *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CFontPropertyStg::`vftable';
    CFontPropertySetStg::Release(*((CFontPropertySetStg **)this + 3));
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}

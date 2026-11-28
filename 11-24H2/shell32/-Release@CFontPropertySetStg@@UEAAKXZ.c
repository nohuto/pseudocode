/*
 * XREFs of ?Release@CFontPropertySetStg@@UEAAKXZ @ 0x1801A9B40
 * Callers:
 *     ?Release@CFontPropertySetStg@@W7EAAKXZ @ 0x1803F59F0 (-Release@CFontPropertySetStg@@W7EAAKXZ.c)
 *     ?Release@CFontPropertySetStg@@WBA@EAAKXZ @ 0x1803F5A00 (-Release@CFontPropertySetStg@@WBA@EAAKXZ.c)
 *     ?Release@CFontPropertyStg@@UEAAKXZ @ 0x1803F5A10 (-Release@CFontPropertyStg@@UEAAKXZ.c)
 *     CFontPropertySetStg_CreateInstance @ 0x1803F6550 (CFontPropertySetStg_CreateInstance.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFontPropertySetStg@@AEAA@XZ @ 0x1803F4AD0 (--1CFontPropertySetStg@@AEAA@XZ.c)
 */

__int64 __fastcall CFontPropertySetStg::Release(CFontPropertySetStg *this)
{
  unsigned __int32 v2; // edi
  __int64 *v4; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( v2 == *((_DWORD *)this + 7) )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 6);
    v4 = (__int64 *)((char *)this + 40);
    if ( *v4 )
    {
      _InterlockedDecrement((volatile signed __int32 *)this + 7);
      SafeRelease<IViewSettings>(v4);
    }
    v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
    if ( this )
    {
      CFontPropertySetStg::~CFontPropertySetStg(this);
      operator delete(this, (const struct std::nothrow_t *)0x30);
    }
  }
  return v2;
}

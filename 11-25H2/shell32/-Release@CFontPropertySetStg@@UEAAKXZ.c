/*
 * XREFs of ?Release@CFontPropertySetStg@@UEAAKXZ @ 0x1801A3790
 * Callers:
 *     ?Release@CFontPropertySetStg@@W7EAAKXZ @ 0x1803FDE10 (-Release@CFontPropertySetStg@@W7EAAKXZ.c)
 *     ?Release@CFontPropertySetStg@@WBA@EAAKXZ @ 0x1803FDE20 (-Release@CFontPropertySetStg@@WBA@EAAKXZ.c)
 *     ?Release@CFontPropertyStg@@UEAAKXZ @ 0x1803FDE30 (-Release@CFontPropertyStg@@UEAAKXZ.c)
 *     CFontPropertySetStg_CreateInstance @ 0x1803FE970 (CFontPropertySetStg_CreateInstance.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFontPropertySetStg@@AEAA@XZ @ 0x1803FCEF0 (--1CFontPropertySetStg@@AEAA@XZ.c)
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

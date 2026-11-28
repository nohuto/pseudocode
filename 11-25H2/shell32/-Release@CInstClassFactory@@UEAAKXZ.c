/*
 * XREFs of ?Release@CInstClassFactory@@UEAAKXZ @ 0x1800B7250
 * Callers:
 *     ?Release@CInstClassFactory@@W7EAAKXZ @ 0x180292290 (-Release@CInstClassFactory@@W7EAAKXZ.c)
 *     ?Release@CInstClassFactory@@WBA@EAAKXZ @ 0x1802922A0 (-Release@CInstClassFactory@@WBA@EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CInstClassFactory::Release(CInstClassFactory *this)
{
  unsigned __int32 v2; // edi
  __int64 v3; // rcx
  HKEY v4; // rcx
  HKEY v5; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CInstClassFactory::`vftable'{for `IClassFactory'};
    *((_QWORD *)this + 1) = &CInstClassFactory::`vftable'{for `IPropertyBag'};
    *((_QWORD *)this + 2) = &CInstClassFactory::`vftable'{for `IObjectWithRegistryKey'};
    v3 = *((_QWORD *)this + 9);
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    v4 = (HKEY)*((_QWORD *)this + 10);
    if ( v4 )
      RegCloseKey(v4);
    v5 = (HKEY)*((_QWORD *)this + 4);
    if ( v5 )
      RegCloseKey(v5);
    operator delete(this, (const struct std::nothrow_t *)0x58);
  }
  return v2;
}

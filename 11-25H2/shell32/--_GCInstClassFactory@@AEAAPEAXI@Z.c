/*
 * XREFs of ??_GCInstClassFactory@@AEAAPEAXI@Z @ 0x1800561B0
 * Callers:
 *     DllGetClassObject @ 0x180055B00 (DllGetClassObject.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
CInstClassFactory *__fastcall CInstClassFactory::`scalar deleting destructor'(CInstClassFactory *this)
{
  __int64 v2; // rcx
  HKEY v3; // rcx
  HKEY v4; // rcx

  *(_QWORD *)this = &CInstClassFactory::`vftable'{for `IClassFactory'};
  *((_QWORD *)this + 1) = &CInstClassFactory::`vftable'{for `IPropertyBag'};
  *((_QWORD *)this + 2) = &CInstClassFactory::`vftable'{for `IObjectWithRegistryKey'};
  v2 = *((_QWORD *)this + 9);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = (HKEY)*((_QWORD *)this + 10);
  if ( v3 )
    RegCloseKey(v3);
  v4 = (HKEY)*((_QWORD *)this + 4);
  if ( v4 )
    RegCloseKey(v4);
  operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}

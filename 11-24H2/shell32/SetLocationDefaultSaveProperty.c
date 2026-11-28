/*
 * XREFs of SetLocationDefaultSaveProperty @ 0x180522DD0
 * Callers:
 *     SetLibraryDefaultSaveLocation @ 0x180522C60 (SetLibraryDefaultSaveLocation.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18019B990 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetDefaultSaveLocationPropertyKey@@YAAEBU_tagpropertykey@@W4DSLFLAGS@@PEAUILibraryDescription@@@Z @ 0x180520DC0 (-GetDefaultSaveLocationPropertyKey@@YAAEBU_tagpropertykey@@W4DSLFLAGS@@PEAUILibraryDescription@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SetLocationDefaultSaveProperty(int a1, struct ILibraryDescription *a2, __int64 a3)
{
  __int64 (__fastcall *v6)(__int64, GUID *, __int64 *); // rbx
  int v7; // ebx
  const PROPERTYKEY *DefaultSaveLocationPropertyKey; // rax
  _WORD v10[12]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF

  v11 = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)a3 + 176LL);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v11);
  v7 = v6(a3, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v11);
  if ( v7 >= 0 )
  {
    v10[0] = 11;
    v10[4] = -1;
    DefaultSaveLocationPropertyKey = GetDefaultSaveLocationPropertyKey(a1, a2);
    v7 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, _WORD *))(*(_QWORD *)v11 + 48LL))(
           v11,
           DefaultSaveLocationPropertyKey,
           v10);
  }
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v11);
  return (unsigned int)v7;
}

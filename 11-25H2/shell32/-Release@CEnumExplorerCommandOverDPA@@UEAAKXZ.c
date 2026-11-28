/*
 * XREFs of ?Release@CEnumExplorerCommandOverDPA@@UEAAKXZ @ 0x180014F60
 * Callers:
 *     ?GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z @ 0x1800146E0 (-GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z.c)
 *     ??1?$CComPtr@UISortColumnArray@@@ATL@@QEAA@XZ @ 0x180014EF8 (--1-$CComPtr@UISortColumnArray@@@ATL@@QEAA@XZ.c)
 * Callees:
 *     ??_ECEnumExplorerCommandOverDPA@@MEAAPEAXI@Z @ 0x180013EC0 (--_ECEnumExplorerCommandOverDPA@@MEAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEnumExplorerCommandOverDPA::Release(CEnumExplorerCommandOverDPA *this)
{
  unsigned __int32 v1; // ebx
  CEnumExplorerCommandOverDPA *(__fastcall *v3)(CEnumExplorerCommandOverDPA *, char); // rax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    v3 = *(CEnumExplorerCommandOverDPA *(__fastcall **)(CEnumExplorerCommandOverDPA *, char))(*(_QWORD *)this + 56LL);
    if ( v3 == CEnumExplorerCommandOverDPA::`vector deleting destructor' )
      CEnumExplorerCommandOverDPA::`vector deleting destructor'(this, 1);
    else
      v3(this, 1);
  }
  return v1;
}

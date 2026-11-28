/*
 * XREFs of ?s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_POINTS@@PEAPEAV1@@Z @ 0x1805354D8
 * Callers:
 *     ?_OnApply@CLibraryPropHandler@@AEAAJXZ @ 0x18052BBB4 (-_OnApply@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?_OnOK@CManageLibraryLocationBase@@IEAAJXZ @ 0x18052C3EC (-_OnOK@CManageLibraryLocationBase@@IEAAJXZ.c)
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18052EF80 (-Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x1805347FC (-Release@CManageLibraryTaskBase@@QEAAKXZ.c)
 *     ?_Initialize@CManageLibraryTaskBase@@IEAAJPEAUHWND__@@PEAUIShellItem@@II@Z @ 0x180534F3C (-_Initialize@CManageLibraryTaskBase@@IEAAJPEAUHWND__@@PEAUIShellItem@@II@Z.c)
 */

__int64 __fastcall CSaveLocationsTask::s_CreateInstance(
        ITEMIDLIST *a1,
        IUnknown *a2,
        int a3,
        volatile signed __int32 **a4)
{
  volatile signed __int32 *v8; // rax
  volatile signed __int32 *v9; // rbx
  HRESULT v10; // edi

  *a4 = 0LL;
  v8 = (volatile signed __int32 *)operator new(0x268uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *((_QWORD *)v8 + 3) = 0LL;
    *((_QWORD *)v8 + 4) = 0LL;
    *((_DWORD *)v8 + 10) = 1;
    *(_QWORD *)v8 = &CSaveLocationsTask::`vftable';
    *((_QWORD *)v8 + 6) = 0LL;
    *((_DWORD *)v8 + 14) = 0;
    *((_DWORD *)v8 + 15) = a3;
    v10 = CManageLibraryTaskBase::_Initialize((LPITEMIDLIST *)v8, a1, a2, 34698, 0x878Bu);
    if ( v10 >= 0 )
    {
      *a4 = v9;
      _InterlockedIncrement(v9 + 10);
    }
    CManageLibraryTaskBase::Release((CManageLibraryTaskBase *)v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}

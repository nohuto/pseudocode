/*
 * XREFs of ?_ChangeDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x180519D7C
 * Callers:
 *     ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x180519008 (-OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 *     ?_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ @ 0x18051C1E4 (-_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ.c)
 * Callees:
 *     ?IsCurrentSaveLocation@CManageLibraryLocationBase@@QEAAHPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@@Z @ 0x180518B34 (-IsCurrentSaveLocation@CManageLibraryLocationBase@@QEAAHPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@@Z.c)
 *     ?_SetItemDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x18051C760 (-_SetItemDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 *     IsValidSaveLocation @ 0x180522264 (IsValidSaveLocation.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_ChangeDefaultSave(__int64 a1, IUnknown *a2, unsigned int a3, int a4)
{
  int v8; // edi
  int v9; // esi
  __int64 v10; // rdx
  __int64 v11; // r8

  if ( !a4 && !(unsigned int)IsValidSaveLocation(a2) )
    return (unsigned int)-2147467259;
  v8 = 0;
  if ( (unsigned int)CManageLibraryLocationBase::IsCurrentSaveLocation(a1, (__int64)a2, a3) )
    return (unsigned int)v8;
  v9 = 1;
  if ( a3 )
  {
    if ( a3 == 1 )
    {
      v10 = *(_QWORD *)(a1 + 376);
      if ( v10 )
      {
        v11 = 1LL;
LABEL_11:
        v8 = CManageLibraryLocationBase::_SetItemDefaultSave(a1, v10, v11, 0LL);
        if ( v8 < 0 )
          return (unsigned int)v8;
      }
    }
  }
  else
  {
    v10 = *(_QWORD *)(a1 + 368);
    if ( v10 )
    {
      v11 = 0LL;
      goto LABEL_11;
    }
  }
  v8 = CManageLibraryLocationBase::_SetItemDefaultSave(a1, a2, a3, 1LL);
  if ( v8 >= 0 )
  {
    if ( !*(_DWORD *)(a1 + 48) && a4 )
      v9 = 0;
    *(_DWORD *)(a1 + 48) = v9;
    if ( a3 )
    {
      IUnknown_Set((IUnknown **)(a1 + 376), a2);
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 80LL))(a1, 0LL);
    }
    else
    {
      IUnknown_Set((IUnknown **)(a1 + 368), a2);
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 72LL))(a1, 0LL);
    }
  }
  return (unsigned int)v8;
}

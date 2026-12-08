/*
 * XREFs of ?_ChangeDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z
 * Callers:
 *     ?_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ
 *     ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z
 * Callees:
 *     ?_SetItemDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z
 *     ?IsCurrentSaveLocation@CManageLibraryLocationBase@@QEAAHPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsValidSaveLocation
 */

__int64 __fastcall CManageLibraryLocationBase::_ChangeDefaultSave(__int64 a1, __int64 *a2, int a3, int a4)
{
  int v8; // edi
  int v9; // esi
  struct IShellItem *v10; // rdx
  int v11; // r8d

  if ( !a4 && !(unsigned int)IsValidSaveLocation((struct IShellItem *)a2) )
  {
    return (unsigned int)-2147467259;
  }
  v8 = 0;
  if ( (unsigned int)CManageLibraryLocationBase::IsCurrentSaveLocation(a1, (__int64)a2, a3) )
  {
    return (unsigned int)v8;
  }
  v9 = 1;
  if ( a3 )
  {
    if ( a3 == 1 )
    {
      v10 = *(struct IShellItem **)(a1 + 376);
      if ( v10 )
      {
        v11 = 1;
LABEL_11:
        v8 = CManageLibraryLocationBase::_SetItemDefaultSave(a1, v10, v11, 0);
        if ( v8 < 0 )
        {
          return (unsigned int)v8;
        }
      }
    }
  }
  else
  {
    v10 = *(struct IShellItem **)(a1 + 368);
    if ( v10 )
    {
      v11 = 0;
      goto LABEL_11;
    }
  }
  v8 = CManageLibraryLocationBase::_SetItemDefaultSave(a1, (struct IShellItem *)a2, a3, 1);
  if ( v8 >= 0 )
  {
    if ( !*(_DWORD *)(a1 + 48) && a4 )
    {
      v9 = 0;
    }
    *(_DWORD *)(a1 + 48) = v9;
    if ( a3 )
    {
      IUnknown_Set((IUnknown **)(a1 + 376), (IUnknown *)a2);
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 80LL))(a1, 0LL);
    }
    else
    {
      IUnknown_Set((IUnknown **)(a1 + 368), (IUnknown *)a2);
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 72LL))(a1, 0LL);
    }
  }
  return (unsigned int)v8;
}

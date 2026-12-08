/*
 * XREFs of ?_OnQueryContextMenu@CLibraryPropSheetItemContextMenu@@MEAAJPEAUHMENU__@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetItem@CContextMenuExtensionImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?IsCurrentSaveLocation@CManageLibraryLocationBase@@QEAAHPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@@Z
 *     ?IsIthItemInView@CManageLibraryLocationBase@@QEAAHW4ITHITEM@@PEAUIShellItem@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsValidSaveLocation
 */

__int64 __fastcall CLibraryPropSheetItemContextMenu::_OnQueryContextMenu(
        CLibraryPropSheetItemContextMenu *this,
        HMENU a2)
{
  void *v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  if ( *((_DWORD *)this + 18)
    || (int)CContextMenuExtensionImpl::GetItem(this, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v5) < 0 )
  {
    DeleteMenu(a2, 0, 0);
    DeleteMenu(a2, 4u, 0);
    DeleteMenu(a2, 1u, 0);
    DeleteMenu(a2, 2u, 0);
    DeleteMenu(a2, 3u, 0);
  }
  else
  {
    if ( !(unsigned int)IsValidSaveLocation((struct IShellItem *)v5)
      || (unsigned int)CManageLibraryLocationBase::IsCurrentSaveLocation(*((_QWORD *)this + 8), (__int64)v5, 0) )
    {
      DeleteMenu(a2, 0, 0);
    }
    if ( !(unsigned int)IsValidSaveLocation((struct IShellItem *)v5)
      || (unsigned int)CManageLibraryLocationBase::IsCurrentSaveLocation(*((_QWORD *)this + 8), (__int64)v5, 1) )
    {
      DeleteMenu(a2, 4u, 0);
    }
    if ( (unsigned int)CManageLibraryLocationBase::IsIthItemInView(*((_QWORD *)this + 8), 0, (__int64 *)v5) )
    {
      DeleteMenu(a2, 2u, 0);
    }
    if ( (unsigned int)CManageLibraryLocationBase::IsIthItemInView(*((_QWORD *)this + 8), 1, (__int64 *)v5) )
    {
      DeleteMenu(a2, 3u, 0);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return 0LL;
}

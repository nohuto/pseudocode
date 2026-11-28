/*
 * XREFs of ?_RenameSelection@CDefView@@AEAAJPEAUIShellItemArray@@PEBG@Z @ 0x1802F0C3C
 * Callers:
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z @ 0x18015F510 (-_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800A4BB8 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z @ 0x1802DBCD4 (-DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_RenameSelection(CDefView *this, struct IShellItemArray *a2, const unsigned __int16 *a3)
{
  unsigned int v6; // esi
  struct IViewSettings **v7; // rbx
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF

  v6 = -2147023673;
  if ( *a3 )
  {
    v9 = 0LL;
    (***((void (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 164))(
      *((_QWORD *)this + 164),
      &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
      &v9);
    v7 = (struct IViewSettings **)((char *)this + 1384);
    if ( v9 && (IViewSettings_GetFolderFlags(*v7) & 0x80000) == 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 120LL))(v9, 1LL);
    v6 = DoBulkRename(a2, *((struct IDataObject **)this + 84), a3);
    if ( v9 && (IViewSettings_GetFolderFlags(*v7) & 0x80000) == 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 120LL))(v9, 0LL);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v9);
  }
  return v6;
}

/*
 * XREFs of ?OnMoveUpDown@CManageLibraryLocationBase@@QEAAXH@Z @ 0x180518DB8
 * Callers:
 *     ?_OnInvokeCommand@CLibraryPropSheetItemContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18051BCC0 (-_OnInvokeCommand@CLibraryPropSheetItemContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetSelectedItem@CManageLibraryLocationBase@@IEAAJPEAHPEAPEAUIShellItem@@@Z @ 0x18051A678 (-_GetSelectedItem@CManageLibraryLocationBase@@IEAAJPEAHPEAPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CManageLibraryLocationBase::OnMoveUpDown(CManageLibraryLocationBase *this, int a2)
{
  __int64 v4; // rcx
  int v5; // edi
  __int64 v6; // r8
  int v7; // [rsp+30h] [rbp-28h] BYREF
  LPITEMIDLIST pidl; // [rsp+38h] [rbp-20h] BYREF
  int v9; // [rsp+40h] [rbp-18h] BYREF

  v7 = 0;
  if ( CManageLibraryLocationBase::_GetSelectedItem(this, &v7, 0LL) >= 0 )
  {
    v4 = *((_QWORD *)this + 43);
    v9 = 0;
    pidl = 0LL;
    v5 = v7;
    if ( (*(int (__fastcall **)(__int64, _QWORD, LPITEMIDLIST *, int *))(*(_QWORD *)v4 + 96LL))(
           v4,
           (unsigned int)v7,
           &pidl,
           &v9) >= 0 )
    {
      v6 = (unsigned int)(v5 - 1);
      if ( !a2 )
        v6 = (unsigned int)(v5 + 2);
      if ( (*(int (__fastcall **)(_QWORD, LPITEMIDLIST, __int64))(**((_QWORD **)this + 43) + 88LL))(
             *((_QWORD *)this + 43),
             pidl,
             v6) >= 0 )
      {
        *((_DWORD *)this + 10) = 1;
        *((_DWORD *)this + 13) = 1;
        (*(void (__fastcall **)(CManageLibraryLocationBase *))(*(_QWORD *)this + 48LL))(this);
      }
      ILFree(pidl);
    }
  }
}

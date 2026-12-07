/*
 * XREFs of ?OnMoveUpDown@CManageLibraryLocationBase@@QEAAXH@Z
 * Callers:
 *     ?_OnInvokeCommand@CLibraryPropSheetItemContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     ?_GetSelectedItem@CManageLibraryLocationBase@@IEAAJPEAHPEAPEAUIShellItem@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  if ( (int)CManageLibraryLocationBase::_GetSelectedItem(this, &v7, 0LL) >= 0 )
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
      {
        v6 = (unsigned int)(v5 + 2);
      }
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

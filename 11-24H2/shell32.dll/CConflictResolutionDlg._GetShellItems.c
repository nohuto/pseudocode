/*
 * XREFs of ?_GetShellItems@CConflictResolutionDlg@@AEAAJPEAIPEAPEAPEAUIShellItem@@@Z
 * Callers:
 *     ?_InitResolveWith@CConflictResolutionDlg@@AEAAJXZ
 *     ?OnResolve@CConflictResolutionDlg@@MEAA_JXZ
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     FreeConfirmConflictItem
 */

__int64 __fastcall CConflictResolutionDlg::_GetShellItems(HDPA *this, unsigned int *a2, struct IShellItem ***a3)
{
  unsigned int v3; // ebx
  HDPA *v4; // r14
  int appended; // edi
  unsigned int i; // esi
  HDPA v10; // rcx
  struct CONFIRM_CONFLICT_ITEM v12; // [rsp+20h] [rbp-78h] BYREF

  v3 = 0;
  v4 = this + 53;
  *a2 = 0;
  *a3 = 0LL;
  appended = 0;
  if ( !this[53] )
  {
    if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(this + 53, 4) )
    {
      return (unsigned int)-2147024882;
    }
    for ( i = 0; i < *((_DWORD *)this + 88); ++i )
    {
      v10 = this[50];
      memset(&v12, 0, sizeof(v12));
      appended = (*(__int64 (__fastcall **)(HDPA, _QWORD, struct CONFIRM_CONFLICT_ITEM *))(*(_QWORD *)v10 + 32LL))(
                   v10,
                   i,
                   &v12);
      if ( appended >= 0 )
      {
        appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                     v4,
                     v12.pShellItem);
        if ( appended >= 0 )
        {
          ((void (__fastcall *)(IShellItem2 *))v12.pShellItem->lpVtbl->AddRef)(v12.pShellItem);
        }
        FreeConfirmConflictItem(&v12);
      }
      if ( appended < 0 )
      {
        return (unsigned int)appended;
      }
    }
  }
  if ( *v4 )
  {
    v3 = *(_DWORD *)*v4;
  }
  *a2 = v3;
  *a3 = (struct IShellItem **)*((_QWORD *)this[53] + 1);
  return (unsigned int)appended;
}

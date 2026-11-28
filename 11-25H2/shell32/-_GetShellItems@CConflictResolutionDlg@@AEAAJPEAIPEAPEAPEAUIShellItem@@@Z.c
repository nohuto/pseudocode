/*
 * XREFs of ?_GetShellItems@CConflictResolutionDlg@@AEAAJPEAIPEAPEAPEAUIShellItem@@@Z @ 0x1803823C0
 * Callers:
 *     ?OnResolve@CConflictResolutionDlg@@MEAA_JXZ @ 0x180381090 (-OnResolve@CConflictResolutionDlg@@MEAA_JXZ.c)
 *     ?_InitResolveWith@CConflictResolutionDlg@@AEAAJXZ @ 0x1803835AC (-_InitResolveWith@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18006FC2C (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180126AB4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     FreeConfirmConflictItem @ 0x180249A48 (FreeConfirmConflictItem.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConflictResolutionDlg::_GetShellItems(HDPA *this, unsigned int *a2, struct IShellItem ***a3)
{
  unsigned int v3; // ebx
  HDPA *v4; // r14
  int appended; // edi
  unsigned int i; // esi
  HDPA v10; // rcx
  _OWORD v12[3]; // [rsp+20h] [rbp-78h] BYREF

  v3 = 0;
  v4 = this + 53;
  *a2 = 0;
  *a3 = 0LL;
  appended = 0;
  if ( !this[53] )
  {
    if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(this + 53, 4) )
      return (unsigned int)-2147024882;
    for ( i = 0; i < *((_DWORD *)this + 88); ++i )
    {
      v10 = this[50];
      memset(v12, 0, sizeof(v12));
      appended = (*(__int64 (__fastcall **)(HDPA, _QWORD, _OWORD *))(*(_QWORD *)v10 + 32LL))(v10, i, v12);
      if ( appended >= 0 )
      {
        appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                     v4,
                     *(void **)&v12[0]);
        if ( appended >= 0 )
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v12[0] + 8LL))(*(_QWORD *)&v12[0]);
        FreeConfirmConflictItem((__int64 *)v12);
      }
      if ( appended < 0 )
        return (unsigned int)appended;
    }
  }
  if ( *v4 )
    v3 = *(_DWORD *)*v4;
  *a2 = v3;
  *a3 = (struct IShellItem **)*((_QWORD *)this[53] + 1);
  return (unsigned int)appended;
}

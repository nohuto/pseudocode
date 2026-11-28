/*
 * XREFs of ?CreateInstance@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@SAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x18037FC64
 * Callers:
 *     ?CreateResolutionItemsItf@CItemTile@@SAJPEAUISyncMgrConflictItems@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x18037FD28 (-CreateResolutionItemsItf@CItemTile@@SAJPEAUISyncMgrConflictItems@@PEAPEAUISyncMgrConflictResolu.c)
 *     ?OnEvent@CConflictResolutionDlg@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x180380A70 (-OnEvent@CConflictResolutionDlg@@MEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnResolve@CConflictResolutionDlg@@MEAA_JXZ @ 0x180381090 (-OnResolve@CConflictResolutionDlg@@MEAA_JXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Init@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@AEAAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@@Z @ 0x1803824CC (-_Init@-$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@AEAAJIPEA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::CreateInstance(
        unsigned int a1,
        __int64 a2,
        _QWORD *a3)
{
  _DWORD *v6; // rbx
  int v7; // edi
  _DWORD *v9; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v6;
  if ( v6 )
  {
    *(_QWORD *)v6 = &CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::`vftable';
    v6[2] = 0;
    v6[3] = 0;
    *((_QWORD *)v6 + 2) = 0LL;
    v9 = v6;
    ((void (__fastcall *)(_DWORD *))*(&CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::`vftable'
                                    + 1))(v6);
  }
  else
  {
    v6 = 0LL;
    v9 = 0LL;
  }
  if ( v6 )
  {
    v7 = CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::_Init(v6, a1, a2);
    if ( v7 >= 0 )
    {
      v9 = 0LL;
      *a3 = v6;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v9);
  return (unsigned int)v7;
}

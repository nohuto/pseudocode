/*
 * XREFs of ?_InitItems@CConflictResolutionDlg@@AEAAJXZ @ 0x180382E5C
 * Callers:
 *     ?_InitMainUI@CConflictResolutionDlg@@AEAAJXZ @ 0x1803830E0 (-_InitMainUI@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     FreeConfirmConflictItem @ 0x180249A48 (FreeConfirmConflictItem.c)
 *     ?AppendTag@CItemTile@@QEAAJPEBGI@Z @ 0x18037F7EC (-AppendTag@CItemTile@@QEAAJPEBGI@Z.c)
 *     ?_CheckForDeletedItem@CConflictResolutionDlg@@AEAAXXZ @ 0x180381EFC (-_CheckForDeletedItem@CConflictResolutionDlg@@AEAAXXZ.c)
 *     ?_CompareDates@CConflictResolutionDlg@@AEAA_NPEAVCItemTile@@@Z @ 0x180381FB4 (-_CompareDates@CConflictResolutionDlg@@AEAA_NPEAVCItemTile@@@Z.c)
 *     ?_CompareSizes@CConflictResolutionDlg@@AEAA_NPEAVCItemTile@@@Z @ 0x180382048 (-_CompareSizes@CConflictResolutionDlg@@AEAA_NPEAVCItemTile@@@Z.c)
 *     ?_CreateAndAddItem@CConflictResolutionDlg@@AEAAJIAEBUCONFIRM_CONFLICT_ITEM@@PEAVElement@DirectUI@@PEAPEAVCItemTile@@@Z @ 0x1803820DC (-_CreateAndAddItem@CConflictResolutionDlg@@AEAAJIAEBUCONFIRM_CONFLICT_ITEM@@PEAVElement@DirectUI.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConflictResolutionDlg::_InitItems(CItemTile **this)
{
  char v2; // r14
  char v3; // r15
  unsigned int *v4; // rbp
  int v5; // esi
  unsigned int v6; // edi
  CItemTile *v7; // rcx
  struct DirectUI::Element *v8; // r9
  struct CItemTile *v10; // [rsp+30h] [rbp-68h] BYREF
  struct CONFIRM_CONFLICT_ITEM v11; // [rsp+38h] [rbp-60h] BYREF

  v2 = 0;
  v3 = 0;
  CConflictResolutionDlg::_CheckForDeletedItem((CConflictResolutionDlg *)this);
  v4 = (unsigned int *)(this + 44);
  v5 = (*(__int64 (__fastcall **)(CItemTile *, char *))(*(_QWORD *)this[50] + 24LL))(this[50], (char *)this + 352);
  if ( v5 >= 0 )
  {
    v6 = 0;
    if ( *v4 )
    {
      do
      {
        v7 = this[50];
        memset(&v11, 0, sizeof(v11));
        v5 = (*(__int64 (__fastcall **)(CItemTile *, _QWORD, struct CONFIRM_CONFLICT_ITEM *))(*(_QWORD *)v7 + 32LL))(
               v7,
               v6,
               &v11);
        if ( v5 >= 0 )
        {
          v8 = this[36];
          v10 = 0LL;
          v5 = CConflictResolutionDlg::_CreateAndAddItem((unsigned __int64)this, v6, &v11, v8, &v10);
          if ( v5 >= 0 )
          {
            if ( CConflictResolutionDlg::_CompareDates((CConflictResolutionDlg *)this, (const PROPVARIANT *)v10) )
              v2 = 1;
            if ( CConflictResolutionDlg::_CompareSizes((CConflictResolutionDlg *)this, (const PROPVARIANT *)v10) )
              v3 = 1;
          }
          FreeConfirmConflictItem((__int64 *)&v11);
        }
        ++v6;
      }
      while ( v6 < *v4 );
      if ( v2 )
        CItemTile::AppendTag(this[45], L"tileDate", 0x428Eu);
      if ( v3 )
        CItemTile::AppendTag(this[46], L"tileSize", 0x428Du);
    }
  }
  return (unsigned int)v5;
}

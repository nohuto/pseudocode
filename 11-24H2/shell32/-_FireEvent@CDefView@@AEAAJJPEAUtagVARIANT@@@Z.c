/*
 * XREFs of ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x1800A74D4
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180083A3C (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x180085584 (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ @ 0x1800A5FB0 (-_OnDelayedContentsChanged@CDefView@@AEAAXXZ.c)
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x1800A7380 (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?OnPaintDone@CDefView@@UEAAJXZ @ 0x1800A7480 (-OnPaintDone@CDefView@@UEAAJXZ.c)
 *     ?_OnDelayedColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z @ 0x1800A75D4 (-_OnDelayedColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z.c)
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x1800A85A4 (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1800F27A0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x180129CF0 (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1801B1654 (-_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?OnInitialEnumerationDone@CDefView@@UEAAJXZ @ 0x1801B9770 (-OnInitialEnumerationDone@CDefView@@UEAAJXZ.c)
 *     ?_OnEnumDoneMessage@CDefView@@AEAAXXZ @ 0x1801C70F8 (-_OnEnumDoneMessage@CDefView@@AEAAXXZ.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x1801E93F4 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?NotifyDispatchEvent@CDefView@@QEAAJJPEAUtagVARIANT@@@Z @ 0x1802E391C (-NotifyDispatchEvent@CDefView@@QEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z @ 0x1802E54B0 (-OnScrollImageSize@CDefView@@UEAAJF@Z.c)
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z @ 0x1802E62A0 (-PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z.c)
 *     ?_FireFilterInvoked@CDefView@@AEAAXXZ @ 0x1802EE46C (-_FireFilterInvoked@CDefView@@AEAAXXZ.c)
 *     ?_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z @ 0x1802EFB8C (-_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z.c)
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x1802F18BC (-_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_FireEvent(CDefView *this, int a2, struct tagVARIANT *a3)
{
  __int64 v3; // rcx
  unsigned int v4; // ebx
  _DWORD v6[2]; // [rsp+20h] [rbp-39h] BYREF
  GUID *v7; // [rsp+28h] [rbp-31h]
  _OWORD v8[2]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v9; // [rsp+50h] [rbp-9h]
  int v10; // [rsp+58h] [rbp-1h]
  __int16 v11; // [rsp+5Ch] [rbp+3h]
  __int128 v12; // [rsp+60h] [rbp+7h] BYREF
  __int64 v13; // [rsp+70h] [rbp+17h]
  VARIANTARG pvarg; // [rsp+78h] [rbp+1Fh] BYREF

  v3 = *((_QWORD *)this + 133);
  v4 = 1;
  if ( v3 )
  {
    v9 = 0LL;
    v10 = 0;
    v11 = 0;
    v13 = 0LL;
    v6[0] = 0;
    v7 = &GUID_NULL;
    v6[1] = a2;
    memset(v8, 0, sizeof(v8));
    WORD2(v8[0]) = 1;
    *(_QWORD *)((char *)v8 + 14) = &pvarg;
    memset(&pvarg, 0, sizeof(pvarg));
    v12 = 0LL;
    if ( a3 )
    {
      *(_QWORD *)&v12 = a3;
      *(_QWORD *)((char *)v8 + 6) = &v12;
      LODWORD(v13) = 1;
      v6[0] = 2;
    }
    if ( (int)IUnknown_CPContainerInvokeIndirect(v3, &DIID_DShellFolderViewEvents, v6) >= 0 )
    {
      if ( pvarg.vt != 11 || (v4 = -2147023673, pvarg.iVal) )
        v4 = 0;
      VariantClear(&pvarg);
    }
  }
  return v4;
}

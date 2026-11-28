/*
 * XREFs of ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800F3C78
 * Callers:
 *     ?s_WndProc@CDefView@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800F3BA0 (-s_WndProc@CDefView@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     IconCacheFlush @ 0x180073E14 (IconCacheFlush.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007F2D8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18007FB38 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@d.c)
 *     ?_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z @ 0x180083990 (-_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x18008674C (-start@-$tip_test@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA-AU.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@1@XZ @ 0x1800868E0 (--C-$tip_test@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA-AV-$te.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180086AF0 (--1-$test_data_control@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QE.c)
 *     ?complete@?$tip_test@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEAAXXZ @ 0x180087078 (-complete@-$tip_test@V-$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@ti.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x1800A04B0 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?Release@CDefView@@UEAAKXZ @ 0x1800A2A00 (-Release@CDefView@@UEAAKXZ.c)
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x1800A3F0C (-_SetViewColors@CDefView@@AEAAXXZ.c)
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x1800A52D8 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     ?_OnSizeChanged@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x1800A53A8 (-_OnSizeChanged@CDefView@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x1800A5584 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ @ 0x1800A5FB0 (-_OnDelayedContentsChanged@CDefView@@AEAAXXZ.c)
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x1800A7380 (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?_OnDelayedColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z @ 0x1800A75D4 (-_OnDelayedColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z.c)
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x1800A7B98 (-_OnItemCountChanged@CDefView@@AEAAJXZ.c)
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x1800A85A4 (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800C3134 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x1800EADF0 (-_DestroyView@CDefView@@AEAAJH@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180115304 (-_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_UpdateCollectionPriority@CDefView@@AEAAXXZ @ 0x18012AB40 (-_UpdateCollectionPriority@CDefView@@AEAAXXZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801304EC (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?_SetFocus@CDefView@@AEAAXXZ @ 0x18013F03C (-_SetFocus@CDefView@@AEAAXXZ.c)
 *     ?_OnThemeChange@CDefView@@AEAAXXZ @ 0x180153C50 (-_OnThemeChange@CDefView@@AEAAXXZ.c)
 *     ?SelectItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x180165EB0 (-SelectItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z.c)
 *     ?SetAutomationObject@CDefView@@UEAAJPEAUIDispatch@@@Z @ 0x1801879D0 (-SetAutomationObject@CDefView@@UEAAJPEAUIDispatch@@@Z.c)
 *     ?SignalDone@CEventResult@@QEAAXJ@Z @ 0x180187ABC (-SignalDone@CEventResult@@QEAAXJ@Z.c)
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x180187C14 (-_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?_OnContextMenu@CDefView@@AEAAX_J@Z @ 0x18018CBA0 (-_OnContextMenu@CDefView@@AEAAX_J@Z.c)
 *     ?IsColorSchemeChangeMessage@CImmersiveColor@@SA_NI_J@Z @ 0x18018CFA4 (-IsColorSchemeChangeMessage@CImmersiveColor@@SA_NI_J@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180191E58 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ @ 0x18019B778 (-_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ.c)
 *     ?_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1801B1654 (-_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x1801B97A4 (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 *     ?_OnEnumDoneMessage@CDefView@@AEAAXXZ @ 0x1801C70F8 (-_OnEnumDoneMessage@CDefView@@AEAAXXZ.c)
 *     ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ @ 0x1801C7DDC (-_ProcessDelayActivationWorker@CDefView@@AEAAXXZ.c)
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x1801E3BB4 (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PreWarmStorageLocationInfo_61208345@@@details@wil@@QEAA_NXZ @ 0x18020E68C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_PreWarmStorageLocationInfo_612083.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSettingsBackupRestoreHandler@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180219C4C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSettingsBackupRestoreHandler@@@det.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _lambda_c0574904078797b636c570a12dbbf776_::operator() @ 0x1802D8D88 (_lambda_c0574904078797b636c570a12dbbf776_--operator().c)
 *     ?GetKeyStateFlagsFromKeyState@@YAKXZ @ 0x1802E14F4 (-GetKeyStateFlagsFromKeyState@@YAKXZ.c)
 *     ?GridSizeChangeFromScroll@DesktopIconLayoutTelemetry@@SAXXZ @ 0x1802E1F60 (-GridSizeChangeFromScroll@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ?OnDPIChanged@CDefView@@AEAAXXZ @ 0x1802E4A8C (-OnDPIChanged@CDefView@@AEAAXXZ.c)
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z @ 0x1802E54B0 (-OnScrollImageSize@CDefView@@UEAAJF@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x1802E8710 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     ?_OnClipboardChange@CDefView@@AEAA_JXZ @ 0x1802F00B0 (-_OnClipboardChange@CDefView@@AEAA_JXZ.c)
 *     ?_OnDelayedFilterContents_Old@CDefView@@AEAAXH@Z @ 0x1802F0124 (-_OnDelayedFilterContents_Old@CDefView@@AEAAXH@Z.c)
 *     ?_OnItemMoved@CDefView@@AEAAXXZ @ 0x1802F0600 (-_OnItemMoved@CDefView@@AEAAXXZ.c)
 *     ?_PaintErrMsg@CDefView@@AEAAXPEAUHWND__@@@Z @ 0x1802F069C (-_PaintErrMsg@CDefView@@AEAAXPEAUHWND__@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56860052@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802F1E48 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_56860052@@@details@wil@@QEAA_NW4R.c)
 *     ?HandleRenameComplete@CDefView@@AEAAX_J@Z @ 0x180478BA0 (-HandleRenameComplete@CDefView@@AEAAX_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
LRESULT __fastcall CDefView::WndProc(CDefView *this, HWND a2, __int64 a3, unsigned __int64 a4, HGESTUREINFO lParam)
{
  UINT v6; // r14d
  unsigned int v8; // r13d
  LRESULT v9; // r12
  int v10; // ebx
  HWND v11; // rcx
  __int64 SysColorBrush; // rax
  __int64 v13; // rcx
  int (__fastcall ***v14)(_QWORD, GUID *, tagGESTURECONFIG *); // rcx
  COLORREF SysColor; // eax
  HBRUSH SolidBrush; // rbx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  HWND v20; // rcx
  bool v21; // dl
  int v22; // eax
  HWND v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  void (*v26)(void); // rax
  int v27; // eax
  int v28; // ecx
  char v30; // bl
  int v31; // ebx
  LPARAM v32; // rax
  COLORREF v33; // eax
  HWND v34; // rax
  HWND v35; // rcx
  __int64 v36; // rcx
  HWND Parent; // rax
  HWND v38; // rcx
  HWND v39; // rcx
  HWND v40; // rcx
  unsigned int KeyStateFlagsFromKeyState; // eax
  int v42; // ebx
  HGESTUREINFO v43; // rbx
  CEventResult *v44; // rcx
  __int64 v45; // rcx
  const struct DiagnosticsInfo *cbSize; // [rsp+20h] [rbp-81h]
  __int16 v47; // [rsp+30h] [rbp-71h]
  HWND hWndRemove; // [rsp+38h] [rbp-69h] BYREF
  int v49; // [rsp+40h] [rbp-61h] BYREF
  int v50; // [rsp+44h] [rbp-5Dh] BYREF
  tagGESTURECONFIG pGestureConfig; // [rsp+48h] [rbp-59h] BYREF
  tagGESTUREINFO pGestureInfo; // [rsp+58h] [rbp-49h] BYREF
  tagRECT Rect; // [rsp+90h] [rbp-11h] BYREF
  _UNKNOWN *retaddr; // [rsp+F8h] [rbp+57h]

  v6 = a3;
  hWndRemove = a2;
  v8 = 0;
  v9 = 0LL;
  v10 = 0;
  if ( (unsigned int)a3 > 0x20A )
  {
    if ( (unsigned int)a3 > 0x4A5 )
    {
      if ( (unsigned int)a3 > 0x4B0 )
      {
        switch ( (_DWORD)a3 )
        {
          case 0x4B1:
            if ( *((_DWORD *)this + 336) && *((_DWORD *)this + 250) == (_DWORD)lParam )
              CDefView::_OnCollectionCreated(this);
            goto LABEL_29;
          case 0x4B2:
            if ( (unsigned int)CDefView::IsGroupView((CDefView *)((char *)this + 416)) && a4 == *((_QWORD *)this + 165) )
              CDefView::_OnItemCountChanged(this);
            goto LABEL_29;
          case 0x4B3:
            CDefView::_OnItemMoved(this);
            goto LABEL_29;
          case 0x4B6:
            LOBYTE(a2) = 1;
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSettingsBackupRestoreHandler>::ReportUsage(
              &`wil::Feature<__WilFeatureTraits_Feature_DesktopSettingsBackupRestoreHandler>::GetImpl'::`2'::impl,
              a2);
            *((_DWORD *)this + 222) |= 0x4000000u;
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 173) + 296LL))(*((_QWORD *)this + 173));
            *((_DWORD *)this + 222) &= ~0x4000000u;
            goto LABEL_29;
          case 0x4B7:
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_56860052>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_56860052>::GetImpl'::`2'::impl);
            v45 = *((_QWORD *)this + 162);
            if ( v45 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 320LL))(v45);
            goto LABEL_29;
          case 0x4B8:
            if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PreWarmStorageLocationInfo_61208345>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_PreWarmStorageLocationInfo_61208345>::GetImpl'::`2'::impl)
              && (_DWORD)a4 == *((_DWORD *)this + 525) )
            {
              LOBYTE(v47) = lParam == (HGESTUREINFO)1;
              HIBYTE(v47) = 1;
              *(_WORD *)((char *)this + 2097) = v47;
            }
            goto LABEL_29;
        }
        goto LABEL_212;
      }
      switch ( (_DWORD)a3 )
      {
        case 0x4B0:
          if ( a4 == *((_QWORD *)this + 165) )
            CDefView::_OnItemCountDone(this);
          goto LABEL_29;
        case 0x4A6:
          if ( (*((_DWORD *)this + 222) & 0x20000) == 0 )
            CDefView::_ReloadView(this, 23LL);
          goto LABEL_29;
        case 0x4A8:
          CDefView::HandleRenameComplete(this, (__int64)lParam);
          goto LABEL_28;
      }
      if ( (_DWORD)a3 != 1196 )
      {
        switch ( (_DWORD)a3 )
        {
          case 0x4AD:
            if ( a4 == *((_QWORD *)this + 165) )
            {
              v44 = (CEventResult *)*((_QWORD *)this + 123);
              if ( v44 )
              {
                CEventResult::SignalDone(v44, (int)lParam);
                *((_QWORD *)this + 123) = 0LL;
              }
              if ( (int)lParam < 0 )
                CDefView::_StopCollection(this);
            }
            goto LABEL_28;
          case 0x4AE:
            if ( a4 == *((_QWORD *)this + 165) )
              CDefView::_OnItemCountChanged(this);
            goto LABEL_28;
          case 0x4AF:
LABEL_28:
            v10 = 0;
            goto LABEL_29;
        }
        goto LABEL_212;
      }
      v26 = **(void (***)(void))lParam;
LABEL_85:
      v26();
      goto LABEL_28;
    }
    if ( (_DWORD)a3 == 1189 )
    {
      v17 = *((_QWORD *)this + 116);
      if ( !v17 )
        goto LABEL_29;
      v18 = *((_QWORD *)this + 90);
      v19 = 74LL;
      goto LABEL_183;
    }
    if ( (unsigned int)a3 > 0x319 )
    {
      switch ( (_DWORD)a3 )
      {
        case 0x31A:
          if ( (*((_DWORD *)this + 222) & 0x20000) == 0 )
            CDefView::_OnThemeChange(this);
          goto LABEL_29;
        case 0x401:
          CDefView::SelectItem(this, (const struct _ITEMID_CHILD *)lParam, a4);
          goto LABEL_29;
        case 0x405:
          if ( !a4 )
            goto LABEL_29;
          v43 = lParam + 4;
          do
          {
            CDefView::SelectAndPositionItem(
              this,
              *((LPCITEMIDLIST *)v43 - 2),
              *((_DWORD *)v43 - 2),
              (struct tagPOINT *)((unsigned __int64)v43 & -(__int64)(*((_DWORD *)v43 - 1) != 0)));
            v43 += 6;
            ++v8;
          }
          while ( v8 < a4 );
          goto LABEL_28;
        case 0x4A1:
          CDefView::_FireFolderTypeKnownEvent(this);
          if ( !*((_DWORD *)this + 132) )
            goto LABEL_29;
          v42 = *((_DWORD *)this + 186);
          CDefView::_SetUpMenus(this, v42);
          *((_DWORD *)this + 186) = v42;
          goto LABEL_28;
        case 0x4A3:
          CDefView::_OnSelectionOrFocusChanged(this);
          goto LABEL_28;
        case 0x4A4:
          CDefView::_OnEnumDoneMessage(this);
          goto LABEL_28;
      }
      goto LABEL_212;
    }
    switch ( (_DWORD)a3 )
    {
      case 0x319:
        v10 = 1;
        if ( (WORD1(lParam) & 0xFFF) == 0xE )
        {
          KeyStateFlagsFromKeyState = GetKeyStateFlagsFromKeyState();
          v10 = CDefView::_InvokeContextMenuVerbOnSelection((HLOCAL *)this, "play", KeyStateFlagsFromKeyState) != 0;
        }
        goto LABEL_29;
      case 0x2E2:
        CDefView::OnDPIChanged(this);
        goto LABEL_29;
      case 0x308:
        v40 = (HWND)*((_QWORD *)this + 115);
        if ( v40 )
        {
          if ( v40 == *((HWND *)this + 90) )
            *((_QWORD *)this + 115) = 0LL;
          else
            SendMessageW(v40, a3, a4, (LPARAM)lParam);
        }
        if ( (*((_BYTE *)this + 888) & 8) == 0 )
          goto LABEL_29;
        SysColorBrush = CDefView::_OnClipboardChange(this);
        goto LABEL_34;
    }
    if ( (_DWORD)a3 != 781 )
    {
      switch ( (_DWORD)a3 )
      {
        case 0x30F:
          goto LABEL_28;
        case 0x311:
          v38 = (HWND)*((_QWORD *)this + 91);
          if ( v38 )
            InvalidateRect(v38, 0LL, 0);
          v9 = 1LL;
          goto LABEL_28;
        case 0x318:
          v50 = 0;
          v36 = *((_QWORD *)this + 162);
          if ( v36 && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v36 + 48LL))(v36, &v50) >= 0 && v50 )
          {
            Parent = GetParent(hWndRemove);
            v9 = SendMessageW(Parent, v6, a4, (LPARAM)lParam);
          }
          goto LABEL_28;
      }
      goto LABEL_212;
    }
    v39 = (HWND)*((_QWORD *)this + 115);
    if ( (HWND)a4 != v39 )
    {
      if ( !v39 )
        goto LABEL_29;
      SysColorBrush = SendMessageW(v39, a3, a4, (LPARAM)lParam);
      goto LABEL_34;
    }
    *((_QWORD *)this + 115) = lParam;
    if ( lParam == *((HGESTUREINFO *)this + 90) )
      *((_QWORD *)this + 115) = 0LL;
LABEL_49:
    v9 = 1LL;
    goto LABEL_29;
  }
  if ( (_DWORD)a3 == 522 )
  {
    if ( (a4 & 8) == 0 )
      goto LABEL_16;
    if ( (*((_DWORD *)this + 222) & 0x10000000) != 0 )
      DesktopIconLayoutTelemetry::GridSizeChangeFromScroll();
    CDefView::OnScrollImageSize((CDefView *)((char *)this + 344), SWORD1(a4));
  }
  else
  {
    if ( (unsigned int)a3 <= 0x53 )
    {
      if ( (_DWORD)a3 == 83 )
      {
        v24 = *((_QWORD *)this + 81);
        LOBYTE(v9) = v24 == 0;
        LOBYTE(v10) = v24 != 0;
        goto LABEL_29;
      }
      if ( (unsigned int)a3 <= 0x14 )
      {
        if ( (_DWORD)a3 != 20 )
        {
          if ( (_DWORD)a3 == 1 )
          {
            SysColorBrush = CDefView::_OnCreate(this, hWndRemove);
            goto LABEL_34;
          }
          if ( (_DWORD)a3 != 2 )
          {
            if ( (_DWORD)a3 != 5 )
            {
              switch ( (_DWORD)a3 )
              {
                case 6:
                  if ( !a4 )
                  {
                    v11 = (HWND)*((_QWORD *)this + 91);
                    if ( v11 )
                      UpdateWindow(v11);
                  }
                  CDefView::_UpdateCollectionPriority(this);
                  goto LABEL_29;
                case 7:
                  if ( (*((_DWORD *)this + 222) & 0x20000) == 0 )
                    CDefView::_SetFocus(this);
                  goto LABEL_29;
                case 0xA:
                  *((_DWORD *)this + 222) = *((_DWORD *)this + 222) & 0xFFFFFFBF | (a4 == 0 ? 0x40 : 0);
                  goto LABEL_29;
                case 0xF:
                  if ( (*((_DWORD *)this + 222) & 0x400) != 0 )
                  {
                    CDefView::_PaintErrMsg(this, a2);
                    goto LABEL_29;
                  }
LABEL_16:
                  v10 = 1;
                  goto LABEL_29;
              }
              goto LABEL_212;
            }
            SysColorBrush = CDefView::_OnSizeChanged(this, hWndRemove);
LABEL_34:
            v9 = SysColorBrush;
            goto LABEL_29;
          }
          CDefView::_DestroyView(this, 0);
          IUnknown_SetSite(*((IUnknown **)this + 82), 0LL);
          SafeRelease<IViewSettings>((__int64 *)this + 82);
          IUnknown_SetSite(*((IUnknown **)this + 183), 0LL);
          SafeRelease<IViewSettings>((__int64 *)this + 183);
          if ( (*((_BYTE *)this + 888) & 8) != 0 )
          {
            ChangeClipboardChain(hWndRemove, *((HWND *)this + 115));
            *((_DWORD *)this + 222) &= ~8u;
            *((_QWORD *)this + 115) = 0LL;
          }
          SafeRelease<IViewSettings>((__int64 *)this + 100);
          CDefView::SetAutomationObject((CDefView *)((char *)this + 24), 0LL);
          goto LABEL_28;
        }
        *(_QWORD *)&pGestureConfig.dwID = 0LL;
        if ( (*((_DWORD *)this + 222) & 0x20000) != 0 )
          goto LABEL_48;
        v14 = (int (__fastcall ***)(_QWORD, GUID *, tagGESTURECONFIG *))*((_QWORD *)this + 162);
        if ( !v14 || (**v14)(v14, &GUID_e693cf68_d967_4112_8763_99172aee5e5a, &pGestureConfig) < 0 )
          goto LABEL_48;
        v49 = 0;
        if ( (*(int (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)&pGestureConfig.dwID + 40LL))(
               *(_QWORD *)&pGestureConfig.dwID,
               2LL,
               &v49) < 0 )
          v49 = -1;
        v50 = 0;
        if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 162) + 48LL))(*((_QWORD *)this + 162), &v50) >= 0
          && v50 )
        {
          if ( DrawTransparentBackground(hWndRemove, (HDC)a4) )
          {
LABEL_47:
            v10 = 0;
LABEL_48:
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pGestureConfig);
            goto LABEL_49;
          }
          SysColor = GetSysColor(5);
          v49 = SysColor;
        }
        else
        {
          SysColor = v49;
        }
        SolidBrush = CreateSolidBrush(SysColor);
        if ( SolidBrush )
        {
          Rect = 0LL;
          GetClientRect(hWndRemove, &Rect);
          FillRect((HDC)a4, &Rect, SolidBrush);
          DeleteObject(SolidBrush);
        }
        goto LABEL_47;
      }
      if ( (_DWORD)a3 == 21 )
      {
        CDefView::_SetViewColors(this);
        v23 = (HWND)*((_QWORD *)this + 91);
        if ( v23 )
          SendMessageW(v23, 0x15u, a4, (LPARAM)lParam);
        goto LABEL_29;
      }
      if ( (_DWORD)a3 == 26 )
      {
        if ( !a4 && !lParam )
          SetPreferredAppMode(1LL);
        CDefView::_OnWinIniChange(this, a4, (const unsigned __int16 *)lParam);
        v20 = (HWND)*((_QWORD *)this + 91);
        if ( v20 )
          SendMessageW(v20, v6, a4, (LPARAM)lParam);
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
          (__int64)&`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
          0);
        if ( CImmersiveColor::IsColorSchemeChangeMessage(v6, (__int64)lParam) )
        {
          *(_QWORD *)&pGestureConfig.dwID = &hWndRemove;
          *(_QWORD *)&pGestureInfo.cbSize = retaddr;
          *(_QWORD *)&pGestureInfo.dwID = "shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp";
          pGestureInfo.hwndTarget = (HWND)"DefView_FlushHandles";
          pGestureInfo.ptsLocation.x = 8604;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
            (__int64)&`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
            0x67u);
          wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&Rect, v21);
          v22 = lambda_c0574904078797b636c570a12dbbf776_::operator()(&pGestureConfig);
          if ( v22 < 0 )
            wil::details::ReportFeatureError(
              (wil::details *)(unsigned int)v22,
              (int)&Rect,
              (struct wil::ThreadErrorContext *)0x9EA665,
              (unsigned int)&pGestureInfo,
              cbSize);
          if ( *(_QWORD *)&Rect.left )
            *(_DWORD *)(*(_QWORD *)&Rect.left + 16LL) = Rect.bottom;
        }
        goto LABEL_29;
      }
      if ( (_DWORD)a3 != 29 )
      {
        if ( (_DWORD)a3 != 43 && (_DWORD)a3 != 44 )
        {
          if ( (_DWORD)a3 == 52 )
          {
            if ( (*((_DWORD *)this + 222) & 0x10000000) != 0 )
              CDefView::_SetViewColors(this);
            goto LABEL_29;
          }
          goto LABEL_212;
        }
        goto LABEL_82;
      }
      v17 = *((_QWORD *)this + 116);
      if ( !v17 )
        goto LABEL_29;
      v18 = 0LL;
      v19 = 107LL;
LABEL_183:
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v17 + 24LL))(v17, v19, v18);
      goto LABEL_29;
    }
    if ( (unsigned int)a3 <= 0x119 )
    {
      if ( (_DWORD)a3 != 281 )
      {
        switch ( (_DWORD)a3 )
        {
          case 0x7B:
            if ( (*((_DWORD *)this + 222) & 0x20000) != 0 )
              goto LABEL_29;
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
              McGenEventWrite_EtwEventWriteTransfer(
                (__int64)this,
                &Shell32_DefView_RightClickContextMenu_Info,
                a3,
                1u,
                (PEVENT_DATA_DESCRIPTOR)&Rect);
            tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::start(
              (__int64 *)this + 197,
              (__int64)&Rect);
            CDefView::_OnContextMenu(this, (unsigned int)lParam);
            v30 = *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::operator->(
                                (__int64)this + 1576,
                                (__int64 *)&pGestureConfig)
                           + 283);
            tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>((LPVOID *)&pGestureConfig);
            if ( !v30 )
              tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::complete((__int64 *)this + 197);
            goto LABEL_28;
          case 0x82:
            *((_QWORD *)this + 90) = 0LL;
            SetWindowLongPtrW(hWndRemove, 0, 0LL);
            IconCacheFlush(0LL);
            CDefView::Release(this);
            goto LABEL_29;
          case 0x111:
            return CDefView::_OnCommand(this, a4, (__int64)lParam);
          case 0x113:
            KillTimer(hWndRemove, (unsigned int)a4);
            v27 = *((_DWORD *)this + 222);
            if ( (v27 & 0x20000) == 0 )
            {
              switch ( a4 )
              {
                case 1uLL:
                  if ( (v27 & 0x8000) != 0 )
                  {
                    *((_DWORD *)this + 222) = v27 & 0xFFFF7FFF;
                    PostMessageW(*((HWND *)this + 90), 0x100u, 0x74uLL, 0LL);
                  }
                  break;
                case 2uLL:
                  CDefView::_OnDelayedSelectionChange((HWND *)this);
                  break;
                case 3uLL:
                  KillTimer(*((HWND *)this + 90), 3uLL);
                  v28 = *((_DWORD *)this + 222);
                  *((_DWORD *)this + 222) = v28 & 0xFFDFFFFF;
                  if ( (v28 & 0x400000) != 0 )
                  {
                    *((_DWORD *)this + 222) = v28 & 0xFF9FFFFF;
                    CDefView::_OnDelayedContentsChanged(this);
                  }
                  break;
                case 6uLL:
                  CDefView::_OnDelayedColumnsChanged((__int64)this, *((_DWORD *)this + 350));
                  break;
                case 5uLL:
                  CDefView::_OnDelayedFilterContents_Old(this, 0);
                  break;
                case 0xBuLL:
                  CDefView::_ProcessDelayActivationWorker(this);
                  break;
              }
            }
            goto LABEL_28;
        }
        if ( (_DWORD)a3 != 278 )
        {
          if ( (_DWORD)a3 == 279 )
          {
            v10 = 0;
            goto LABEL_82;
          }
LABEL_212:
          v10 = 1;
LABEL_213:
          if ( !v6 )
          {
LABEL_214:
            if ( v10 )
              return DefWindowProcW(hWndRemove, v6, a4, (LPARAM)lParam);
            return v9;
          }
          goto LABEL_29;
        }
        v25 = *((_QWORD *)this + 162);
        if ( !v25 )
          goto LABEL_28;
        v26 = *(void (**)(void))(*(_QWORD *)v25 + 336LL);
        goto LABEL_85;
      }
      if ( (*((_DWORD *)this + 222) & 0x10000000) == 0 )
        goto LABEL_16;
      memset(&pGestureInfo, 0, sizeof(pGestureInfo));
      pGestureInfo.cbSize = 56;
      if ( !GetGestureInfo(lParam, &pGestureInfo) )
        goto LABEL_29;
      if ( pGestureInfo.dwID != 3 )
        goto LABEL_16;
      CloseGestureInfoHandle(lParam);
      goto LABEL_49;
    }
    if ( (_DWORD)a3 != 282 )
    {
      if ( (_DWORD)a3 != 288 )
      {
        if ( (_DWORD)a3 != 312 )
        {
          if ( (_DWORD)a3 == 514 )
          {
            if ( (*((_DWORD *)this + 222) & 0x400) != 0 )
            {
              PostMessageW(hWndRemove, 0x100u, 0x74uLL, 0LL);
              goto LABEL_29;
            }
            goto LABEL_16;
          }
          v31 = 2;
          if ( (unsigned int)(a3 - 516) <= 1 )
          {
            v32 = GetMessageExtraInfo() & 0xFF515780LL;
            *((_BYTE *)this + 1124) = v32 == 4283520896LL;
            if ( v32 != 4283520896LL )
            {
              v31 = 0;
              if ( (GetMessageExtraInfo() & 0xFF515700LL) == 0xFF515700LL )
                v31 = 4;
            }
            *((_DWORD *)this + 282) = v31;
            v10 = (*((_DWORD *)this + 222) >> 28) & 1;
            goto LABEL_29;
          }
          goto LABEL_212;
        }
        v33 = GetSysColor(5);
        SetBkColor((HDC)a4, v33);
        SysColorBrush = (__int64)GetSysColorBrush(5);
        goto LABEL_34;
      }
LABEL_82:
      v9 = CDefView::_OnMenuMessage(this, hWndRemove, a3, a4, (__int64)lParam);
      goto LABEL_213;
    }
    if ( (*((_DWORD *)this + 222) & 0x10000000) == 0 )
      goto LABEL_16;
    v34 = (HWND)*((_QWORD *)this + 91);
    if ( v34 )
    {
      v35 = (HWND)*((_QWORD *)lParam + 1);
      if ( v35 == *((HWND *)this + 90) || v35 == v34 )
      {
        *(_QWORD *)&pGestureConfig.dwID = 3LL;
        pGestureConfig.dwBlock = 1;
        SetGestureConfig(v35, 0, 1u, &pGestureConfig, 0xCu);
        goto LABEL_49;
      }
    }
  }
LABEL_29:
  if ( v6 != *((_DWORD *)this + 517) )
    goto LABEL_214;
  v13 = *((_QWORD *)this + 162);
  if ( !v13 || !*((_BYTE *)this + 1960) )
    goto LABEL_214;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 32LL))(v13);
  return v9;
}

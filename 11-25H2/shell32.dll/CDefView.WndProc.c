/*
 * XREFs of ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?s_WndProc@CDefView@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56860052@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PreWarmStorageLocationInfo_61208345@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_DestroyView@CDefView@@AEAAJH@Z
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ
 *     ?_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z
 *     ?_OnClipboardChange@CDefView@@AEAA_JXZ
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 *     ?_OnContextMenu@CDefView@@AEAAX_J@Z
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z
 *     ?_OnDelayedColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ
 *     ?_OnDelayedFilterContents_Old@CDefView@@AEAAXH@Z
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ
 *     ?_OnEnumDoneMessage@CDefView@@AEAAXXZ
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ
 *     ?_OnItemMoved@CDefView@@AEAAXXZ
 *     ?_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ
 *     ?_OnSizeChanged@CDefView@@AEAA_JPEAUHWND__@@@Z
 *     ?_OnThemeChange@CDefView@@AEAAXXZ
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z
 *     ?_PaintErrMsg@CDefView@@AEAAXPEAUHWND__@@@Z
 *     ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ
 *     ?_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z
 *     ?_SetFocus@CDefView@@AEAAXXZ
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z
 *     ?_SetViewColors@CDefView@@AEAAXXZ
 *     ?_StopCollection@CDefView@@AEAAXXZ
 *     ?_UpdateCollectionPriority@CDefView@@AEAAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?GetKeyStateFlagsFromKeyState@@YAKXZ
 *     ?GridSizeChangeFromScroll@DesktopIconLayoutTelemetry@@SAXXZ
 *     ?HandleRenameComplete@CDefView@@AEAAX_J@Z
 *     ?IsColorSchemeChangeMessage@CImmersiveColor@@SA_NI_J@Z
 *     ?IsGroupView@CDefView@@UEAAHXZ
 *     ?OnDelayedFilterContents@CDefView@@AEAAXW4DELAYED_FILTER_CONTENTS_FLAGS@@@Z
 *     ?OnDPIChanged@CDefView@@AEAAXXZ
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z
 *     ?Release@CDefView@@UEAAKXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSettingsBackupRestoreHandler@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z
 *     ?SelectItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z
 *     ?SetAutomationObject@CDefView@@UEAAJPEAUIDispatch@@@Z
 *     ?SignalDone@CEventResult@@QEAAXJ@Z
 *     ?start@?$tip_test@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_fb7d401820ad722cfcf8c5e09fcca229_::operator()
 *     IconCacheFlush
 *     McGenEventWrite_EtwEventWriteTransfer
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
  int v21; // eax
  HWND v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  void (*v25)(void); // rax
  int v26; // eax
  int v27; // ecx
  char v29; // bl
  int v30; // ebx
  LPARAM v31; // rax
  COLORREF v32; // eax
  HWND v33; // rax
  HWND v34; // rcx
  __int64 v35; // rcx
  HWND Parent; // rax
  HWND v37; // rcx
  HWND v38; // rcx
  HWND v39; // rcx
  int KeyStateFlagsFromKeyState; // eax
  int v41; // ebx
  HGESTUREINFO v42; // rbx
  CEventResult *v43; // rcx
  __int64 v44; // rcx
  __int16 v45; // [rsp+30h] [rbp-71h]
  HWND hWndRemove; // [rsp+38h] [rbp-69h] BYREF
  int v47; // [rsp+40h] [rbp-61h] BYREF
  int v48; // [rsp+44h] [rbp-5Dh] BYREF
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
            {
              CDefView::_OnCollectionCreated(this);
            }
            goto LABEL_29;
          case 0x4B2:
            if ( (unsigned int)CDefView::IsGroupView((CDefView *)((char *)this + 416)) && a4 == *((_QWORD *)this + 165) )
            {
              CDefView::_OnItemCountChanged(this);
            }
            goto LABEL_29;
          case 0x4B3:
            CDefView::_OnItemMoved(this);
            goto LABEL_29;
          case 0x4B6:
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSettingsBackupRestoreHandler>::ReportUsage(
              `wil::Feature<__WilFeatureTraits_Feature_DesktopSettingsBackupRestoreHandler>::GetImpl'::`2'::impl,
              1u,
              0);
            *((_DWORD *)this + 222) |= 0x4000000u;
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 173) + 296LL))(*((_QWORD *)this + 173));
            *((_DWORD *)this + 222) &= ~0x4000000u;
            goto LABEL_29;
          case 0x4B7:
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_56860052>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56860052>::GetImpl'::`2'::impl);
            v44 = *((_QWORD *)this + 162);
            if ( v44 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 320LL))(v44);
            }
            goto LABEL_29;
          case 0x4B8:
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_PreWarmStorageLocationInfo_61208345>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PreWarmStorageLocationInfo_61208345>::GetImpl'::`2'::impl)
              && (_DWORD)a4 == *((_DWORD *)this + 525) )
            {
              LOBYTE(v45) = lParam == (HGESTUREINFO)1;
              HIBYTE(v45) = 1;
              *(_WORD *)((char *)this + 2097) = v45;
            }
            goto LABEL_29;
        }
        goto LABEL_214;
      }
      switch ( (_DWORD)a3 )
      {
        case 0x4B0:
          if ( a4 == *((_QWORD *)this + 165) )
          {
            CDefView::_OnItemCountDone(this);
          }
          goto LABEL_29;
        case 0x4A6:
          if ( (*((_DWORD *)this + 222) & 0x20000) == 0 )
          {
            CDefView::_ReloadView((__int64)this, 23);
          }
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
              v43 = (CEventResult *)*((_QWORD *)this + 123);
              if ( v43 )
              {
                CEventResult::SignalDone(v43, (int)lParam);
                *((_QWORD *)this + 123) = 0LL;
              }
              if ( (int)lParam < 0 )
              {
                CDefView::_StopCollection(this);
              }
            }
            goto LABEL_28;
          case 0x4AE:
            if ( a4 == *((_QWORD *)this + 165) )
            {
              CDefView::_OnItemCountChanged(this);
            }
            goto LABEL_28;
          case 0x4AF:
LABEL_28:
            v10 = 0;
            goto LABEL_29;
        }
        goto LABEL_214;
      }
      v25 = **(void (***)(void))lParam;
LABEL_85:
      v25();
      goto LABEL_28;
    }
    if ( (_DWORD)a3 == 1189 )
    {
      v17 = *((_QWORD *)this + 116);
      if ( !v17 )
      {
        goto LABEL_29;
      }
      v18 = *((_QWORD *)this + 90);
      v19 = 74LL;
      goto LABEL_185;
    }
    if ( (unsigned int)a3 > 0x319 )
    {
      switch ( (_DWORD)a3 )
      {
        case 0x31A:
          if ( (*((_DWORD *)this + 222) & 0x20000) == 0 )
          {
            CDefView::_OnThemeChange(this);
          }
          goto LABEL_29;
        case 0x401:
          CDefView::SelectItem((IShellFolder **)this, (const ITEMIDLIST *)lParam, a4);
          goto LABEL_29;
        case 0x405:
          if ( !a4 )
          {
            goto LABEL_29;
          }
          v42 = lParam + 4;
          do
          {
            CDefView::SelectAndPositionItem(
              (IShellFolder **)this,
              *((LPCITEMIDLIST *)v42 - 2),
              *((_DWORD *)v42 - 2),
              (struct tagPOINT *)((unsigned __int64)v42 & -(__int64)(*((_DWORD *)v42 - 1) != 0)));
            v42 += 6;
            ++v8;
          }
          while ( v8 < a4 );
          goto LABEL_28;
        case 0x4A1:
          CDefView::_FireFolderTypeKnownEvent(this);
          if ( !*((_DWORD *)this + 132) )
          {
            goto LABEL_29;
          }
          v41 = *((_DWORD *)this + 186);
          CDefView::_SetUpMenus(this, v41);
          *((_DWORD *)this + 186) = v41;
          goto LABEL_28;
        case 0x4A3:
          CDefView::_OnSelectionOrFocusChanged(this);
          goto LABEL_28;
        case 0x4A4:
          CDefView::_OnEnumDoneMessage(this);
          goto LABEL_28;
      }
      goto LABEL_214;
    }
    switch ( (_DWORD)a3 )
    {
      case 0x319:
        v10 = 1;
        if ( (WORD1(lParam) & 0xFFF) == 0xE )
        {
          KeyStateFlagsFromKeyState = GetKeyStateFlagsFromKeyState();
          v10 = CDefView::_InvokeContextMenuVerbOnSelection(this, "play", KeyStateFlagsFromKeyState) != 0;
        }
        goto LABEL_29;
      case 0x2E2:
        CDefView::OnDPIChanged(this);
        goto LABEL_29;
      case 0x308:
        v39 = (HWND)*((_QWORD *)this + 115);
        if ( v39 )
        {
          if ( v39 == *((HWND *)this + 90) )
          {
            *((_QWORD *)this + 115) = 0LL;
          }
          else
          {
            SendMessageW(v39, a3, a4, (LPARAM)lParam);
          }
        }
        if ( (*((_BYTE *)this + 888) & 8) == 0 )
        {
          goto LABEL_29;
        }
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
          v37 = (HWND)*((_QWORD *)this + 91);
          if ( v37 )
          {
            InvalidateRect(v37, 0LL, 0);
          }
          v9 = 1LL;
          goto LABEL_28;
        case 0x318:
          v48 = 0;
          v35 = *((_QWORD *)this + 162);
          if ( v35 && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v35 + 48LL))(v35, &v48) >= 0 && v48 )
          {
            Parent = GetParent(hWndRemove);
            v9 = SendMessageW(Parent, v6, a4, (LPARAM)lParam);
          }
          goto LABEL_28;
      }
      goto LABEL_214;
    }
    v38 = (HWND)*((_QWORD *)this + 115);
    if ( (HWND)a4 != v38 )
    {
      if ( !v38 )
      {
        goto LABEL_29;
      }
      SysColorBrush = SendMessageW(v38, a3, a4, (LPARAM)lParam);
      goto LABEL_34;
    }
    *((_QWORD *)this + 115) = lParam;
    if ( lParam == *((HGESTUREINFO *)this + 90) )
    {
      *((_QWORD *)this + 115) = 0LL;
    }
LABEL_49:
    v9 = 1LL;
    goto LABEL_29;
  }
  if ( (_DWORD)a3 == 522 )
  {
    if ( (a4 & 8) == 0 )
    {
      goto LABEL_16;
    }
    if ( (*((_DWORD *)this + 222) & 0x10000000) != 0 )
    {
      DesktopIconLayoutTelemetry::GridSizeChangeFromScroll((__int64)this);
    }
    CDefView::OnScrollImageSize((struct IViewSettings **)this + 43, SWORD1(a4));
  }
  else
  {
    if ( (unsigned int)a3 <= 0x53 )
    {
      if ( (_DWORD)a3 == 83 )
      {
        v23 = *((_QWORD *)this + 81);
        LOBYTE(v9) = v23 == 0;
        LOBYTE(v10) = v23 != 0;
        goto LABEL_29;
      }
      if ( (unsigned int)a3 <= 0x14 )
      {
        if ( (_DWORD)a3 != 20 )
        {
          if ( (_DWORD)a3 == 1 )
          {
            SysColorBrush = CDefView::_OnCreate(this, (HINSTANCE)hWndRemove);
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
                    {
                      UpdateWindow(v11);
                    }
                  }
                  CDefView::_UpdateCollectionPriority(this);
                  goto LABEL_29;
                case 7:
                  if ( (*((_DWORD *)this + 222) & 0x20000) == 0 )
                  {
                    CDefView::_SetFocus(this);
                  }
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
              goto LABEL_214;
            }
            SysColorBrush = CDefView::_OnSizeChanged(this, hWndRemove);
LABEL_34:
            v9 = SysColorBrush;
            goto LABEL_29;
          }
          CDefView::_DestroyView(this, 0);
          IUnknown_SetSite(*((IUnknown **)this + 82), 0LL);
          SafeRelease<IViewSettings>((IUnknown *)this + 82);
          IUnknown_SetSite(*((IUnknown **)this + 183), 0LL);
          SafeRelease<IViewSettings>((IUnknown *)this + 183);
          if ( (*((_BYTE *)this + 888) & 8) != 0 )
          {
            ChangeClipboardChain(hWndRemove, *((HWND *)this + 115));
            *((_DWORD *)this + 222) &= ~8u;
            *((_QWORD *)this + 115) = 0LL;
          }
          SafeRelease<IViewSettings>((IUnknown *)this + 100);
          CDefView::SetAutomationObject((CDefView *)((char *)this + 24), 0LL);
          goto LABEL_28;
        }
        *(_QWORD *)&pGestureConfig.dwID = 0LL;
        if ( (*((_DWORD *)this + 222) & 0x20000) != 0 )
        {
          goto LABEL_48;
        }
        v14 = (int (__fastcall ***)(_QWORD, GUID *, tagGESTURECONFIG *))*((_QWORD *)this + 162);
        if ( !v14 || (**v14)(v14, &GUID_e693cf68_d967_4112_8763_99172aee5e5a, &pGestureConfig) < 0 )
        {
          goto LABEL_48;
        }
        v47 = 0;
        if ( (*(int (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)&pGestureConfig.dwID + 40LL))(
               *(_QWORD *)&pGestureConfig.dwID,
               2LL,
               &v47) < 0 )
        {
          v47 = -1;
        }
        v48 = 0;
        if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 162) + 48LL))(*((_QWORD *)this + 162), &v48) >= 0
          && v48 )
        {
          if ( DrawTransparentBackground((__int64)hWndRemove, a4) )
          {
LABEL_47:
            v10 = 0;
LABEL_48:
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pGestureConfig);
            goto LABEL_49;
          }
          SysColor = GetSysColor(5);
          v47 = SysColor;
        }
        else
        {
          SysColor = v47;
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
        v22 = (HWND)*((_QWORD *)this + 91);
        if ( v22 )
        {
          SendMessageW(v22, 0x15u, a4, (LPARAM)lParam);
        }
        goto LABEL_29;
      }
      if ( (_DWORD)a3 == 26 )
      {
        if ( !a4 && !lParam )
        {
          SetPreferredAppMode(1LL);
        }
        CDefView::_OnWinIniChange(this, a4, (const unsigned __int16 *)lParam);
        v20 = (HWND)*((_QWORD *)this + 91);
        if ( v20 )
        {
          SendMessageW(v20, v6, a4, (LPARAM)lParam);
        }
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
          `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
          0);
        if ( CImmersiveColor::IsColorSchemeChangeMessage(v6, (const WCHAR *)lParam) )
        {
          *(_QWORD *)&pGestureConfig.dwID = &hWndRemove;
          *(_QWORD *)&pGestureInfo.cbSize = retaddr;
          *(_QWORD *)&pGestureInfo.dwID = "shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp";
          pGestureInfo.hwndTarget = (HWND)"DefView_FlushHandles";
          pGestureInfo.ptsLocation.x = 8666;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
            `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
            0x67u);
          wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&Rect);
          v21 = lambda_fb7d401820ad722cfcf8c5e09fcca229_::operator()((HWND **)&pGestureConfig);
          if ( v21 < 0 )
          {
            wil::details::ReportFeatureError(
              (wil::details *)(unsigned int)v21,
              (__int64)&Rect,
              (struct wil::ThreadErrorContext *)0x9EA665,
              (__int64)&pGestureInfo);
          }
          if ( *(_QWORD *)&Rect.left )
          {
            *(_DWORD *)(*(_QWORD *)&Rect.left + 16LL) = Rect.bottom;
          }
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
            {
              CDefView::_SetViewColors(this);
            }
            goto LABEL_29;
          }
          goto LABEL_214;
        }
        goto LABEL_82;
      }
      v17 = *((_QWORD *)this + 116);
      if ( !v17 )
      {
        goto LABEL_29;
      }
      v18 = 0LL;
      v19 = 107LL;
LABEL_185:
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
            {
              goto LABEL_29;
            }
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            {
              McGenEventWrite_EtwEventWriteTransfer(
                (__int64)this,
                &Shell32_DefView_RightClickContextMenu_Info,
                a3,
                1u,
                (PEVENT_DATA_DESCRIPTOR)&Rect);
            }
            tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::start(
              (volatile signed __int32 **)this + 197,
              &Rect);
            CDefView::_OnContextMenu(this, (__int64)lParam);
            v29 = *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::operator->(
                                (volatile signed __int32 **)this + 197,
                                (volatile signed __int32 **)&pGestureConfig)
                  + 283);
            tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>((volatile signed __int32 **)&pGestureConfig);
            if ( !v29 )
            {
              tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::complete((__int64 *)this + 197);
            }
            goto LABEL_28;
          case 0x82:
            *((_QWORD *)this + 90) = 0LL;
            SetWindowLongPtrW(hWndRemove, 0, 0LL);
            IconCacheFlush(0LL);
            CDefView::Release(this);
            goto LABEL_29;
          case 0x111:
            return CDefView::_OnCommand(this, a4, (const struct _GUID *)lParam);
          case 0x113:
            KillTimer(hWndRemove, (unsigned int)a4);
            v26 = *((_DWORD *)this + 222);
            if ( (v26 & 0x20000) == 0 )
            {
              switch ( a4 )
              {
                case 1uLL:
                  if ( (v26 & 0x8000) != 0 )
                  {
                    *((_DWORD *)this + 222) = v26 & 0xFFFF7FFF;
                    PostMessageW(*((HWND *)this + 90), 0x100u, 0x74uLL, 0LL);
                  }
                  break;
                case 2uLL:
                  CDefView::_OnDelayedSelectionChange((HWND *)this);
                  break;
                case 3uLL:
                  KillTimer(*((HWND *)this + 90), 3uLL);
                  v27 = *((_DWORD *)this + 222);
                  *((_DWORD *)this + 222) = v27 & 0xFFDFFFFF;
                  if ( (v27 & 0x400000) != 0 )
                  {
                    *((_DWORD *)this + 222) = v27 & 0xFF9FFFFF;
                    CDefView::_OnDelayedContentsChanged(this);
                  }
                  break;
                case 6uLL:
                  CDefView::_OnDelayedColumnsChanged((__int64)this, *((_DWORD *)this + 350));
                  break;
                case 5uLL:
                  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl) )
                  {
                    CDefView::OnDelayedFilterContents((__int64)this, 0);
                  }
                  else
                  {
                    CDefView::_OnDelayedFilterContents_Old(this, 0);
                  }
                  break;
                case 0xBuLL:
                  CDefView::_ProcessDelayActivationWorker((PCSTR *)this);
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
LABEL_214:
          v10 = 1;
LABEL_215:
          if ( !v6 )
          {
LABEL_216:
            if ( v10 )
            {
              return DefWindowProcW(hWndRemove, v6, a4, (LPARAM)lParam);
            }
            return v9;
          }
          goto LABEL_29;
        }
        v24 = *((_QWORD *)this + 162);
        if ( !v24 )
        {
          goto LABEL_28;
        }
        v25 = *(void (**)(void))(*(_QWORD *)v24 + 336LL);
        goto LABEL_85;
      }
      if ( (*((_DWORD *)this + 222) & 0x10000000) == 0 )
      {
        goto LABEL_16;
      }
      memset(&pGestureInfo, 0, sizeof(pGestureInfo));
      pGestureInfo.cbSize = 56;
      if ( !GetGestureInfo(lParam, &pGestureInfo) )
      {
        goto LABEL_29;
      }
      if ( pGestureInfo.dwID != 3 )
      {
        goto LABEL_16;
      }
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
          v30 = 2;
          if ( (unsigned int)(a3 - 516) <= 1 )
          {
            v31 = GetMessageExtraInfo() & 0xFF515780LL;
            *((_BYTE *)this + 1124) = v31 == 4283520896LL;
            if ( v31 != 4283520896LL )
            {
              v30 = 0;
              if ( (GetMessageExtraInfo() & 0xFF515700LL) == 0xFF515700LL )
              {
                v30 = 4;
              }
            }
            *((_DWORD *)this + 282) = v30;
            v10 = (*((_DWORD *)this + 222) >> 28) & 1;
            goto LABEL_29;
          }
          goto LABEL_214;
        }
        v32 = GetSysColor(5);
        SetBkColor((HDC)a4, v32);
        SysColorBrush = (__int64)GetSysColorBrush(5);
        goto LABEL_34;
      }
LABEL_82:
      v9 = CDefView::_OnMenuMessage(this, hWndRemove, a3, (ImmersiveContextMenuHelper *)a4, (__int64)lParam);
      goto LABEL_215;
    }
    if ( (*((_DWORD *)this + 222) & 0x10000000) == 0 )
    {
      goto LABEL_16;
    }
    v33 = (HWND)*((_QWORD *)this + 91);
    if ( v33 )
    {
      v34 = (HWND)*((_QWORD *)lParam + 1);
      if ( v34 == *((HWND *)this + 90) || v34 == v33 )
      {
        *(_QWORD *)&pGestureConfig.dwID = 3LL;
        pGestureConfig.dwBlock = 1;
        SetGestureConfig(v34, 0, 1u, &pGestureConfig, 0xCu);
        goto LABEL_49;
      }
    }
  }
LABEL_29:
  if ( v6 != *((_DWORD *)this + 517) )
  {
    goto LABEL_216;
  }
  v13 = *((_QWORD *)this + 162);
  if ( !v13 || !*((_BYTE *)this + 1960) )
  {
    goto LABEL_216;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 32LL))(v13);
  return v9;
}

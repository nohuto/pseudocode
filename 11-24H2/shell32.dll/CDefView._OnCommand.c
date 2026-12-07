/*
 * XREFs of ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 * Callers:
 *     ?ArrangeGrid@CDefView@@UEAAJXZ
 *     ?AutoArrange@CDefView@@UEAAJXZ
 *     ?Select@CDefView@@UEAAJI@Z
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z
 *     ??1?$CComPtr@UISortColumnArray@@@ATL@@QEAA@XZ
 *     ??1CAutoWaitCursor@@QEAA@XZ
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?_AllowEditCommand@CDefView@@AEAAHI@Z
 *     ?_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z
 *     ?_ArrangeByCommandId@CDefView@@AEAAXI@Z
 *     ?_CallCBWithFolderTypeFallback@CDefView@@AEAAJI_K_J@Z
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ
 *     ?_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z
 *     ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z
 *     ?_InvokeCustomization@CDefView@@AEAAHXZ
 *     ?_InvokeSpecificContextMenuVerb@@YAJAEBU_GUID@@PEBDPEAUIShellItemArray@@PEAUIUnknown@@@Z
 *     ?_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z
 *     ?_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z
 *     ?_ShowHideListView@CDefView@@AEAAJXZ
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z
 *     ?_ViewWindowSetFocus@CDefView@@AEAAXXZ
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z
 *     ?DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z
 *     ?DoRename@CDefView@@UEAAJXZ
 *     ?FireHelpEntryDataPoint@@YAXPEBG@Z
 *     ?GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z
 *     ?GetItemRect@CDefView@@UEAAJHPEAUtagRECT@@@Z
 *     ?GridSizeChangeFromContextMenu@DesktopIconLayoutTelemetry@@SAXXZ
 *     ?GridSizeChangeFromKeyboard@DesktopIconLayoutTelemetry@@SAXXZ
 *     ?GridSizeChangeFromZoom@DesktopIconLayoutTelemetry@@SAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsMSHelpTopic@@YAHPEBG@Z
 *     ?IViewSettings_ToggleFolderFlags@@YAXPEAUIViewSettings@@W4FOLDERFLAGS@@@Z
 *     ?LaunchMSHelpTopic@@YAJPEBG@Z
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z
 *     ?OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z
 *     ?QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?SaveViewState@CDefView@@UEAAJXZ
 *     ?SetGroupBy@CDefView@@UEAAJAEBU_tagpropertykey@@H@Z
 *     ?SetICIKeyModifiers@@YAXPEAK@Z
 *     ?SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?ToggleHideFilenames@CDefView@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DoCustomizeColumns
 *     HtmlHelpW
 *     memset_0
 *     RedoFromSite
 *     UndoFromSite
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::_OnCommand(CDefView *this, __int64 a2, const struct _GUID *a3)
{
  int v4; // r13d
  unsigned int v6; // esi
  struct IContextMenu **v7; // r15
  unsigned int v8; // r12d
  struct IUnknown *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rbx
  LONG *v12; // rbx
  LONG v13; // eax
  struct tagPOINT v14; // rcx
  void (*v15)(void); // rax
  int v16; // eax
  _DWORD *v17; // rcx
  const char *v18; // rdx
  IID *v19; // rcx
  __int64 v20; // rcx
  unsigned int v21; // r15d
  unsigned int DPIAdjustedLogicalSize; // r14d
  __int16 v23; // dx
  __int64 v24; // rcx
  __int64 v25; // rcx
  struct IUnknown *v26; // rcx
  __int16 v27; // dx
  HWND DesktopWindow; // rbx
  __int64 v29; // rdx
  __int64 v30; // r8
  UINT v31; // r8d
  unsigned __int16 *v32; // rcx
  __int64 v33; // rdx
  HCURSOR CursorW; // rax
  HCURSOR v35; // rbx
  struct IUnknown *v36; // rcx
  int v37; // eax
  const struct _GUID *v38; // rdx
  unsigned int v40; // edx
  const PROPERTYKEY *v41; // rdx
  __int64 v42; // r8
  unsigned int v43; // r14d
  unsigned int v44; // r10d
  SORTDIRECTION *p_direction; // rcx
  __int64 v46; // rdx
  int v47; // eax
  struct IContextMenu *v48; // r14
  const struct _GUID *v49; // rdx
  __int64 v50; // rcx
  struct _CMINVOKECOMMANDINFOEX v51; // [rsp+30h] [rbp-D0h] BYREF
  struct tagPOINT v52; // [rsp+A0h] [rbp-60h] BYREF
  tagPOINT Points[2]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v54[24]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR pszFile[260]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 v56[260]; // [rsp+2E8h] [rbp+1E8h] BYREF
  struct SORTCOLUMN v57; // [rsp+4F0h] [rbp+3F0h] BYREF
  WCHAR pszStr1[64]; // [rsp+550h] [rbp+450h] BYREF

  v4 = a2;
  v6 = 0;
  while ( 1 )
  {
    if ( (unsigned int)(unsigned __int16)v4 - 31492 <= 0xFB || (unsigned int)(unsigned __int16)v4 - 30211 <= 0xFC )
    {
      CDefView::_ArrangeByCommandId(this, (unsigned __int16)v4);
      return 1LL;
    }
    if ( (unsigned int)(unsigned __int16)v4 - 31744 > 0x2F )
    {
      if ( (unsigned int)(unsigned __int16)v4 - 30464 <= 0x200 )
      {
        v48 = (struct IContextMenu *)*((_QWORD *)this + 82);
        if ( v48 )
        {
          ((void (__fastcall *)(_QWORD))v48->lpVtbl->AddRef)(*((_QWORD *)this + 82));
          ContextMenu_GetCommandStringVerb(v48, (unsigned __int16)v4 - 30464, (char *)pszStr1, 64);
          if ( StrCmpICW(pszStr1, L"rename") )
          {
            v51.cbSize = 104;
            memset_0(&v51.fMask, 0, 0x64uLL);
            v51.hwnd = (HWND)*((_QWORD *)this + 89);
            v51.lpVerb = (LPCSTR)(unsigned __int16)(v4 - 30464);
            v51.nShow = 1;
            v51.fMask = 0x4000000;
            v52.x = 0;
            v50 = *((_QWORD *)this + 162);
            if ( v50 )
            {
              if ( (*(int (__fastcall **)(__int64, __int64, __int64, _QWORD, struct tagPOINT *))(*(_QWORD *)v50 + 256LL))(
                     v50,
                     0xFFFFFFFFLL,
                     1LL,
                     0LL,
                     &v52) >= 0
                && v52.x != -1 )
              {
                *(_OWORD *)&Points[0].x = 0LL;
                if ( (int)CDefView::GetItemRect((CDefView *)((char *)this + 280), v52.x, (struct tagRECT *)Points) >= 0 )
                {
                  MapWindowPoints(*((HWND *)this + 91), 0LL, Points, 2u);
                  v51.ptInvoke.x = (Points[1].x + Points[0].x) / 2;
                  v51.ptInvoke.y = (Points[0].y + Points[1].y) / 2;
                  v51.fMask |= 0x20000000u;
                }
              }
            }
            SetICIKeyModifiers(&v51.fMask);
            if ( !(unsigned int)CDefView::_ZoneCheckFrame(this, 4, 0) )
            {
              CDefView::_InvokeContextMenu(this, v48, &v51);
            }
          }
          else
          {
            CDefView::DoRename((struct IUnknown **)this + 1, v49);
          }
          IUnknown_SetSite((IUnknown *)v48, 0LL);
          ((void (__fastcall *)(struct IContextMenu *))v48->lpVtbl->Release)(v48);
          SafeRelease<IViewSettings>((__int64 *)this + 82);
        }
        return 0LL;
      }
      v8 = (unsigned __int16)v4 - 29184;
      if ( v8 <= 0xFF && *((_QWORD *)this + 116) )
      {
        if ( !(unsigned int)CDefView::_ZoneCheckFrame(this, 4, 0) )
        {
          v9 = (struct IUnknown *)*((_QWORD *)this + 116);
          if ( v9 )
          {
            if ( (__int64 (__fastcall *)(struct IUnknown *, __int64, struct _GUID *, unsigned __int16 **))v9->lpVtbl[1].QueryInterface == CBaseShellFolderViewCB::MessageSFVCB )
            {
              CBaseShellFolderViewCB::MessageSFVCB(v9, 2LL, (struct _GUID *)v8, 0LL);
            }
            else
            {
              ((void (__fastcall *)(struct IUnknown *, __int64, _QWORD, _QWORD))v9->lpVtbl[1].QueryInterface)(
                v9,
                2LL,
                v8,
                0LL);
            }
          }
        }
        return 0LL;
      }
    }
    else
    {
      v7 = (struct IContextMenu **)((char *)this + 1464);
      if ( *((_QWORD *)this + 183) )
      {
        v51.cbSize = 104;
        memset_0(&v51.fMask, 0, 0x64uLL);
        v51.hwnd = (HWND)*((_QWORD *)this + 89);
        v51.lpVerb = (LPCSTR)(unsigned __int16)(v4 - 31744);
        v51.nShow = 1;
        v51.fMask = 0x4000000;
        CDefView::_InvokeContextMenu(this, *v7, &v51);
        IUnknown_SetSite((IUnknown *)*v7, 0LL);
        SafeRelease<IViewSettings>((__int64 *)this + 183);
      }
    }
    if ( (unsigned __int16)v4 > 0x7037u )
    {
      if ( (unsigned __int16)v4 > 0x7073u )
      {
        if ( (unsigned __int16)v4 > 0x7402u )
        {
          if ( (unsigned __int16)v4 == 30208 || (unsigned __int16)v4 == 30209 )
          {
            Points[0].x = 0;
            memset(v54, 0, 20);
            if ( (*(int (__fastcall **)(_QWORD, _BYTE *, tagPOINT *))(**((_QWORD **)this + 173) + 24LL))(
                   *((_QWORD *)this + 173),
                   v54,
                   Points) >= 0 )
            {
              v43 = (unsigned __int16)v4 == 30208;
              if ( Points[0].x != v43 )
              {
                v52.x = 0;
                CDefView::_GetCurrentSortColumnArray(this, &v57, v42, (unsigned int *)&v52);
                if ( v52.x && (unsigned int)operator==((__int64)&v57, (__int64)v54) )
                {
                  if ( v44 )
                  {
                    p_direction = &v57.direction;
                    v46 = v44;
                    do
                    {
                      v47 = -1;
                      if ( *p_direction != 1 )
                      {
                        v47 = 1;
                      }
                      *p_direction = v47;
                      p_direction += 6;
                      --v46;
                    }
                    while ( v46 );
                  }
                  v52 = 0LL;
                  if ( (int)CreateSortColumnArray(
                              0LL,
                              (__int64)&v57,
                              v44,
                              (__int64)&GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
                              (__int64)&v52) >= 0 )
                  {
                    CDefView::_ApplyArrangeBy(
                      this,
                      *(struct ISortColumnArray **)&v52,
                      (const struct _tagpropertykey *)v54,
                      v43,
                      &PKEY_Null);
                  }
                  ATL::CComPtr<ISortColumnArray>::~CComPtr<ISortColumnArray>((CEnumExplorerCommandOverDPA **)&v52);
                }
                else
                {
                  (*(void (__fastcall **)(_QWORD, _BYTE *, bool))(**((_QWORD **)this + 173) + 32LL))(
                    *((_QWORD *)this + 173),
                    v54,
                    (unsigned __int16)v4 == 30208);
                }
              }
            }
            return 0LL;
          }
          if ( (unsigned __int16)v4 == 30210 )
          {
            CDefView::SetGroupBy((CDefView *)((char *)this + 8), &PKEY_Null);
            return 0LL;
          }
          if ( (unsigned int)(unsigned __int16)v4 - 31488 < 2 )
          {
            Points[0].x = 0;
            if ( CDefView::_IsGroupedAndSortedByItemDateSpecialCase(this, (int *)Points) )
            {
              if ( (unsigned __int16)v4 == 31488 )
              {
                if ( Points[0].x )
                {
                  return 0LL;
                }
              }
              else if ( !Points[0].x )
              {
                return 0LL;
              }
              v41 = &PKEY_ItemDate;
            }
            else
            {
              memset(v54, 0, sizeof(v54));
              if ( (int)CDefView::OnGetSortColumn((__int64)this + 344, 1, (__int64)v54) < 0 )
              {
                return 0LL;
              }
              if ( (unsigned __int16)v4 == 31489 )
              {
                if ( *(_DWORD *)&v54[20] == -1 )
                {
                  return 0LL;
                }
              }
              else if ( *(_DWORD *)&v54[20] != -1 )
              {
                return 0LL;
              }
              v41 = (const PROPERTYKEY *)v54;
            }
            CDefView::_DoColumnClicked(this, v41);
            return 0LL;
          }
          goto LABEL_173;
        }
        if ( (unsigned __int16)v4 != 29698 )
        {
          if ( (unsigned __int16)v4 == 28803 )
          {
            if ( !SHRestricted(REST_NOFOLDEROPTIONS) )
            {
              IUnknown_Exec(*((_QWORD *)this + 80), (__int64)&CGID_Explorer, 6LL, 0LL, 0LL, 0LL);
            }
            return 0LL;
          }
          if ( (unsigned __int16)v4 != 28817 )
          {
            switch ( (unsigned __int16)v4 )
            {
              case 0x7103u:
                v27 = 520;
                break;
              case 0x7104u:
                v26 = (struct IUnknown *)*((_QWORD *)this + 116);
                if ( v26 )
                {
                  if ( (__int64 (__fastcall *)(struct IUnknown *, __int64, struct _GUID *, unsigned __int16 **))v26->lpVtbl[1].QueryInterface == CBaseShellFolderViewCB::MessageSFVCB )
                  {
                    CBaseShellFolderViewCB::MessageSFVCB(v26, 95LL, (struct _GUID *)&FOLDERTYPEID_Invalid, 0LL);
                  }
                  else
                  {
                    ((void (__fastcall *)(struct IUnknown *, __int64, const GUID *))v26->lpVtbl[1].QueryInterface)(
                      v26,
                      95LL,
                      &FOLDERTYPEID_Invalid);
                  }
                }
                CDefView::_FireFolderTypeKnownEvent(this);
                v27 = 136;
                break;
              case 0x7105u:
                CDefView::SaveViewState(this);
                v52 = 0LL;
                if ( !(unsigned int)SHIsRestricted2W(*((_QWORD *)this + 89), 1610612745LL, 0LL, 0LL)
                  && !(unsigned int)SHIsRestricted2W(*((_QWORD *)this + 89), 1610612738LL, 0LL, 0LL) )
                {
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
                  if ( CDefView::QueryService(
                         (CDefView *)((char *)this + 200),
                         (const struct _GUID *)&SID_STopLevelBrowser,
                         &GUID_000214e2_0000_0000_c000_000000000046,
                         (void **)&v52) >= 0 )
                  {
                    memset(v54, 0, sizeof(v54));
                    strcpy(v54, "\v");
                    *(_WORD *)&v54[8] = 0;
                    IUnknown_Exec(*(_QWORD *)&v52, (__int64)&CGID_Explorer, 58LL, 0LL, (__int64)v54, 0LL);
                    LOWORD(Points[0].x) = 0;
                    BYTE2(Points[0].x) = 0;
                    (*(void (__fastcall **)(struct tagPOINT, tagPOINT *, __int64))(**(_QWORD **)&v52 + 88LL))(
                      v52,
                      Points,
                      4098LL);
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
                return 0LL;
              case 0x7106u:
                CDefView::_ReloadView((__int64)this, 256);
                return 0LL;
              default:
                goto LABEL_173;
            }
            CDefView::_RefreshView((__int64)this, v27, (__int64)a3);
            return 0LL;
          }
          if ( !*((_QWORD *)this + 81) )
          {
            FireHelpEntryDataPoint(L"HELP_ENTRY_ID_COMMAND_MODULE_HELP_BUTTON");
            memset_0(pszFile, 0, 0x410uLL);
            DesktopWindow = GetDesktopWindow();
            StringCchCopyW((char *)pszFile, 260LL, (char *)L"windows.chm");
            v56[0] = 0;
            if ( (int)CDefView::_CallCBWithFolderTypeFallback(this, v29, v30, (__int64)pszFile) < 0 )
            {
              v32 = L"mshelp://windows/?id=b8f62a7d-381a-4253-a52e-04883e076bbe";
            }
            else
            {
              if ( !(unsigned int)IsMSHelpTopic(v56) )
              {
                HtmlHelpW(DesktopWindow, pszFile, v31, (unsigned __int64)v56 & -(__int64)(v56[0] != 0));
                return 0LL;
              }
              v32 = v56;
            }
            LaunchMSHelpTopic(v32);
          }
          return 0LL;
        }
      }
      else if ( (unsigned __int16)v4 != 28787 )
      {
        if ( (unsigned __int16)v4 <= 0x7051u )
        {
          if ( (unsigned __int16)v4 != 28753
            && (unsigned __int16)v4 != 28747
            && (unsigned __int16)v4 != 28748
            && (unsigned __int16)v4 != 28749
            && (unsigned __int16)v4 != 28750
            && (unsigned int)(unsigned __int16)v4 - 28751 > 1 )
          {
            goto LABEL_173;
          }
LABEL_95:
          v20 = *((_QWORD *)this + 162);
          if ( v20 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 336LL))(v20);
          }
          if ( (unsigned __int16)v4 == 28747 )
          {
            v21 = 4;
          }
          else
          {
            if ( (unsigned __int16)v4 != 28748 )
            {
              switch ( (unsigned __int16)v4 )
              {
                case 0x704Du:
                  v21 = 5;
                  if ( (*((_DWORD *)this + 222) & 0x10000000) != 0 )
                  {
                    DPIAdjustedLogicalSize = 256;
                  }
                  else
                  {
                    DPIAdjustedLogicalSize = GetDPIAdjustedLogicalSize(*((HWND *)this + 89), 256, 0);
                  }
                  break;
                case 0x704Eu:
                  goto LABEL_125;
                case 0x704Fu:
                  v21 = 5;
                  DPIAdjustedLogicalSize = 96;
                  break;
                case 0x7050u:
                  v21 = 5;
                  v20 = (*((_DWORD *)this + 222) & 0x10000000) != 0 ? 0x10 : 0;
                  DPIAdjustedLogicalSize = v20 + 16;
                  break;
                case 0x7051u:
                  v21 = 3;
                  DPIAdjustedLogicalSize = 16;
                  break;
                case 0x7052u:
                  v21 = 8;
                  DPIAdjustedLogicalSize = 32;
                  break;
                default:
LABEL_125:
                  v21 = 5;
                  DPIAdjustedLogicalSize = 48;
                  break;
              }
LABEL_132:
              if ( (*((_DWORD *)this + 222) & 0x10000000) != 0 )
              {
                if ( v21 == 5 )
                {
                  if ( HIWORD(v4) )
                  {
                    DesktopIconLayoutTelemetry::GridSizeChangeFromKeyboard(v20);
                  }
                  else
                  {
                    DesktopIconLayoutTelemetry::GridSizeChangeFromContextMenu(v20);
                  }
                  goto LABEL_137;
                }
              }
              else
              {
LABEL_137:
                CDefView::_SwitchToViewModeAndIconSize(this, v21, DPIAdjustedLogicalSize);
              }
              return 0LL;
            }
            v21 = 6;
          }
          DPIAdjustedLogicalSize = -1;
          goto LABEL_132;
        }
        if ( (unsigned __int16)v4 == 28754 )
        {
          goto LABEL_95;
        }
        if ( (unsigned __int16)v4 == 28755 )
        {
          v25 = *((_QWORD *)this + 162);
          if ( !v25 )
          {
            return 0LL;
          }
          v15 = *(void (**)(void))(*(_QWORD *)v25 + 360LL);
        }
        else
        {
          if ( (unsigned __int16)v4 != 28756 )
          {
            if ( (unsigned __int16)v4 == 28759 )
            {
              if ( (*((_DWORD *)this + 222) & 0x10000000) != 0 )
              {
                DesktopIconLayoutTelemetry::GridSizeChangeFromZoom((__int64)this);
              }
              v23 = 1;
            }
            else
            {
              if ( (unsigned __int16)v4 != 28760 )
              {
                goto LABEL_173;
              }
              if ( (*((_DWORD *)this + 222) & 0x10000000) != 0 )
              {
                DesktopIconLayoutTelemetry::GridSizeChangeFromZoom((__int64)this);
              }
              v23 = -1;
            }
            CDefView::OnScrollImageSize((struct IViewSettings **)this + 43, v23);
            return 0LL;
          }
          v24 = *((_QWORD *)this + 162);
          if ( !v24 )
          {
            return 0LL;
          }
          v15 = *(void (**)(void))(*(_QWORD *)v24 + 368LL);
        }
LABEL_45:
        v15();
        return 0LL;
      }
      IViewSettings_ToggleFolderFlags(*((struct IViewSettings **)this + 173), 0x1000u);
      CDefView::_ShowHideListView(this);
      return 0LL;
    }
    if ( (unsigned __int16)v4 == 28727 )
    {
      CDefView::ToggleHideFilenames((struct IViewSettings **)this);
      return 0LL;
    }
    if ( (unsigned __int16)v4 <= 0x7021u )
    {
      break;
    }
    if ( (unsigned __int16)v4 > 0x702Eu )
    {
      if ( (unsigned __int16)v4 == 28720 )
      {
        goto LABEL_27;
      }
      if ( (unsigned __int16)v4 != 28721 )
      {
        if ( (unsigned __int16)v4 == 28722 )
        {
          CDefView::_InvokeCustomization(this);
        }
        else
        {
          if ( (unsigned __int16)v4 != 28723 )
          {
            goto LABEL_173;
          }
          DoCustomizeColumns(*((HWND *)this + 89), (IUnknown *)this);
        }
        return 0LL;
      }
      if ( !a3 )
      {
        return 0LL;
      }
      v11 = *(_QWORD *)a3->Data4;
      if ( !v11 )
      {
        return 0LL;
      }
      v12 = *(LONG **)(v11 + 8);
      if ( !v12 )
      {
        return 0LL;
      }
      Points[0] = 0LL;
      if ( (int)CDefView::_Create_BackgrndHMENU(this, 0x7002u, a3, (void **)Points) < 0 )
      {
        return 0LL;
      }
      if ( GetSystemMetrics(40) )
      {
        v13 = v12[2];
      }
      else
      {
        v13 = *v12;
      }
      v52.x = v13;
      v52.y = v12[3];
      CDefView::DoContextMenuPopup((CDefView *)((char *)this + 152), *(struct IUnknown **)Points, 32, v52);
      v14 = Points[0];
      goto LABEL_44;
    }
    if ( (unsigned __int16)v4 != 28718 )
    {
      if ( (unsigned __int16)v4 != 28713
        && (unsigned __int16)v4 != 28714
        && (unsigned __int16)v4 != 28715
        && (unsigned int)(unsigned __int16)v4 - 28716 > 1 )
      {
        goto LABEL_173;
      }
LABEL_27:
      v10 = *((_QWORD *)this + 162);
      if ( v10 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 336LL))(v10);
      }
      CDefView::SetViewModeAndIconSize((CDefView *)((char *)this + 8), (unsigned __int16)v4 - 28712, -1);
      return 0LL;
    }
    if ( !a3 || !(unsigned int)IsAppCompatModeEnabled(3LL) )
    {
      goto LABEL_27;
    }
    v4 = 28721;
  }
  if ( (unsigned __int16)v4 == 28705 )
  {
    goto LABEL_74;
  }
  if ( (unsigned __int16)v4 > 0x701Au )
  {
    if ( (unsigned __int16)v4 == 28699 )
    {
      if ( (*((_BYTE *)this + 888) & 0x20) == 0 )
      {
        UndoFromSite((IUnknown *)this + 25, a2, (__int64)a3);
        return 0LL;
      }
      goto LABEL_72;
    }
    if ( (unsigned __int16)v4 == 28700 )
    {
      goto LABEL_53;
    }
    if ( (unsigned __int16)v4 != 28702 && (unsigned __int16)v4 != 28703 )
    {
      if ( (unsigned __int16)v4 != 28704 )
      {
        goto LABEL_173;
      }
      if ( (*((_BYTE *)this + 888) & 0x20) == 0 )
      {
        RedoFromSite((IUnknown *)this + 25, a2, (__int64)a3);
        return 0LL;
      }
LABEL_72:
      MessageBeep(0);
      return 0LL;
    }
LABEL_74:
    if ( (*((_BYTE *)this + 888) & 0x20) != 0 )
    {
      goto LABEL_72;
    }
    v52 = 0LL;
    if ( (unsigned int)CDefView::_ZoneCheckFrame(this, 4, 0)
      || (int)CDefView::_GetSelection(this, 1, (struct IShellItemArray **)&v52) < 0 )
    {
      return 0LL;
    }
    switch ( (unsigned __int16)v4 )
    {
      case 0x701Eu:
        v18 = "copyto";
        v19 = &CLSID_CopyToMenu;
        break;
      case 0x701Fu:
        v18 = "moveto";
        v19 = &CLSID_MoveToMenu;
        break;
      case 0x7021u:
        v18 = "copyaspath";
        v19 = &CLSID_CopyAsPathMenu;
        break;
      default:
LABEL_84:
        v14 = v52;
LABEL_44:
        v15 = *(void (**)(void))(**(_QWORD **)&v14 + 16LL);
        goto LABEL_45;
    }
    _InvokeSpecificContextMenuVerb(v19, v18, *(struct IShellItemArray **)&v52, (struct IUnknown *)this);
    goto LABEL_84;
  }
  if ( (unsigned __int16)v4 == 28698 || (unsigned __int16)v4 == 28688 || (unsigned __int16)v4 == 28689 )
  {
    goto LABEL_53;
  }
  if ( (unsigned __int16)v4 == 28691 )
  {
    if ( SHRestricted(REST_NOVIEWCONTEXTMENU) )
    {
      return 0LL;
    }
LABEL_53:
    if ( !(unsigned int)CDefView::_ZoneCheckFrame(this, 4, 0)
      && !(unsigned int)CDefView::_AllowEditCommand(this, (unsigned __int16)v4)
      && a3 )
    {
      v16 = 0;
      v17 = dword_18067F818;
      while ( (unsigned __int64)v16 < 5 )
      {
        if ( *v17 == (unsigned __int16)v4 )
        {
          v6 = dword_18067F818[2 * v16 + 1];
          break;
        }
        ++v16;
        v17 += 2;
      }
      a3[1].Data1 = v6;
    }
    return 0LL;
  }
  if ( (unsigned int)(unsigned __int16)v4 - 28696 <= 1 )
  {
    goto LABEL_53;
  }
LABEL_173:
  switch ( (unsigned __int16)v4 )
  {
    case 0x7071u:
      v40 = 1;
      goto LABEL_199;
    case 0x7072u:
    case 0x7074u:
      v40 = 4;
LABEL_199:
      IViewSettings_ToggleFolderFlags(*((struct IViewSettings **)this + 173), v40);
      return 0LL;
    case 0x7004u:
      v33 = 3LL;
      goto LABEL_196;
    case 0x7005u:
      return (*(int (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 162) + 248LL))(*((_QWORD *)this + 162), 4LL);
    case 0x7012u:
      if ( (unsigned int)CDefView::_AllowEditCommand(this, 28690) )
      {
        CDefView::DoRename((struct IUnknown **)this + 1, v38);
      }
      return 0LL;
    case 0x7023u:
      if ( !(unsigned int)CDefView::_IsItemCountPending(this) )
      {
        v36 = (struct IUnknown *)*((_QWORD *)this + 116);
        if ( !v36
          || ((__int64 (__fastcall *)(struct IUnknown *, __int64, struct _GUID *, unsigned __int16 **))v36->lpVtbl[1].QueryInterface != CBaseShellFolderViewCB::MessageSFVCB
            ? (v37 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, _QWORD))v36->lpVtbl[1].QueryInterface)(
                       v36,
                       35LL,
                       0LL))
            : (v37 = CBaseShellFolderViewCB::MessageSFVCB(v36, 35LL, 0LL, 0LL)),
              v37 != 1) )
        {
          CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)&v52, *((struct IUnknown **)this + 80));
          CDefView::_ViewWindowSetFocus(this);
          (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 162) + 248LL))(*((_QWORD *)this + 162), 1LL);
          CAutoWaitCursor::~CAutoWaitCursor((HCURSOR *)&v52);
        }
      }
      return 0LL;
    case 0x7024u:
      if ( !(unsigned int)CDefView::_IsItemCountPending(this) )
      {
        CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
        v35 = SetCursor(CursorW);
        CDefView::_ViewWindowSetFocus(this);
        (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 162) + 248LL))(*((_QWORD *)this + 162), 2LL);
        SetCursor(v35);
      }
      return 0LL;
    case 0x7025u:
      v33 = 0LL;
LABEL_196:
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 162) + 248LL))(*((_QWORD *)this + 162), v33);
      return 0LL;
  }
  return 1LL;
}

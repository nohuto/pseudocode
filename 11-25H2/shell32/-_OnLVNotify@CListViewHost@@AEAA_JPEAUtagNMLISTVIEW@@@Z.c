/*
 * XREFs of ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18007A8B0
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A97B0 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x18000D3AC (-_StartListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x18001B4D8 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment@@@details@wil@@QEAA_NXZ @ 0x18002894C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperi.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x18003A9EC (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18007B8B0 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?_PropVariantToText@CListViewHost@@AEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAGH@Z @ 0x18007C290 (-_PropVariantToText@CListViewHost@@AEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAGH@Z.c)
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x18007C3F0 (-_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z.c)
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x18007EF74 (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x180080EB0 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     IListView_GetItemCount @ 0x180081428 (IListView_GetItemCount.c)
 *     ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x1800B8C08 (-_OnClearSelection@CListViewHost@@AEAAXXZ.c)
 *     ?_GetItemAttributes@CListViewHost@@AEAAKPEAUIItem@@K@Z @ 0x1800FA828 (-_GetItemAttributes@CListViewHost@@AEAAKPEAUIItem@@K@Z.c)
 *     ?_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z @ 0x1801125BC (-_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z.c)
 *     IListView_GetSelectedCount @ 0x180145228 (IListView_GetSelectedCount.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x180163714 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_FocusOnSomething@CListViewHost@@AEAAXXZ @ 0x1801943F4 (-_FocusOnSomething@CListViewHost@@AEAAXXZ.c)
 *     ?_HandleKeyDown@CListViewHost@@AEAAXPEBUtagLVKEYDOWN@@@Z @ 0x1801ADE4C (-_HandleKeyDown@CListViewHost@@AEAAXPEBUtagLVKEYDOWN@@@Z.c)
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1801B4A44 (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@QEAA_NXZ @ 0x1801EA884 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@QEAA_NXZ.c)
 *     ?IsFolderOptionsSingleClickSettingEnabled@@YA?B_NXZ @ 0x180226528 (-IsFolderOptionsSingleClickSettingEnabled@@YA-B_NXZ.c)
 *     ?GetRealizedItemAttributes@CListViewHost@@AEAAKPEAUIItem@@KPEAK@Z @ 0x18022E210 (-GetRealizedItemAttributes@CListViewHost@@AEAAKPEAUIItem@@KPEAK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment@@@details@wil@@QEAA?AW4Variant_DesktopSpotlightInteractionExperiment@@W4VariantReportingKind@3@_N@Z @ 0x1802F900C (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExper.c)
 *     ??$SpotlightIconRightClicked@_N@DesktopIconLayoutTelemetry@@SAX$$QEA_N@Z @ 0x180471A08 (--$SpotlightIconRightClicked@_N@DesktopIconLayoutTelemetry@@SAX$$QEA_N@Z.c)
 *     ??$SpotlightLaunched@_N_NJ_NAEA_NAEA_NI_N_NI@DesktopIconLayoutTelemetry@@SAX$$QEA_N0$$QEAJ0AEA_N2$$QEAI003@Z @ 0x180471A74 (--$SpotlightLaunched@_N_NJ_NAEA_NAEA_NI_N_NI@DesktopIconLayoutTelemetry@@SAX$$QEA_N0$$QEAJ0AEA_N.c)
 *     ?GetRegColor@@YAKKPEBGPEAK@Z @ 0x1804749C4 (-GetRegColor@@YAKKPEBGPEAK@Z.c)
 *     ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NH@Z @ 0x18047516C (-IsDesktopSpotlightIcon@CListViewHost@@AEAA_NH@Z.c)
 *     ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NPEAUtagNMLISTVIEW@@@Z @ 0x180475288 (-IsDesktopSpotlightIcon@CListViewHost@@AEAA_NPEAUtagNMLISTVIEW@@@Z.c)
 *     ?SingleClickForSpotlight@CListViewHost@@AEAAXPEAUtagNMLISTVIEW@@@Z @ 0x18047708C (-SingleClickForSpotlight@CListViewHost@@AEAAXPEAUtagNMLISTVIEW@@@Z.c)
 *     ?SpotlightIconDoubleClickLaunch@DesktopIconLayoutTelemetry@@SAXXZ @ 0x1804772CC (-SpotlightIconDoubleClickLaunch@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ?SpotlightInfoTipShowed@DesktopWallpaperTelemetry@@SAXXZ @ 0x1804773BC (-SpotlightInfoTipShowed@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     ?_DoColumnClicked@CListViewHost@@AEAAXI@Z @ 0x180478140 (-_DoColumnClicked@CListViewHost@@AEAAXI@Z.c)
 *     ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x180478204 (-_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x180478370 (-_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z @ 0x1804790EC (-_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z.c)
 *     ?_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z @ 0x180479378 (-_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick@@@details@wil@@QEAA_NXZ @ 0x18047A41C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconFor.c)
 *     ?SpotlightHotspotHandler_Action@@YAJPEBG@Z @ 0x1804FE0E8 (-SpotlightHotspotHandler_Action@@YAJPEBG@Z.c)
 *     IListView_GetItemState @ 0x180552288 (IListView_GetItemState.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CListViewHost::_OnLVNotify(CListViewHost *this, struct tagLVDISPINFOW *a2)
{
  int v4; // esi
  _BOOL8 v5; // rbx
  UINT code; // eax
  int v9; // r12d
  __int64 v10; // rdx
  __int64 v11; // r8
  unsigned int v12; // ebx
  int ItemCount; // r13d
  int v14; // r15d
  const WCHAR *v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  int v18; // eax
  int (__fastcall ***v19)(_QWORD, GUID *, tagPOINT *); // rcx
  int (__fastcall ***v20)(_QWORD, GUID *, HWND *); // rcx
  __int64 v21; // rcx
  __int64 v22; // r8
  HWND v23; // rcx
  UINT DoubleClickTime; // eax
  HWND v25; // rcx
  int v26; // ecx
  int v27; // eax
  __int64 v28; // rdi
  HWND v29; // rcx
  int lParam; // r8d
  int v31; // edx
  unsigned int v32; // r15d
  bool v33; // al
  int v34; // eax
  int v35; // ecx
  CListViewHost *v36; // rcx
  unsigned int RealizedItemAttributes; // eax
  unsigned int *v38; // r8
  const unsigned __int16 *v39; // rdx
  unsigned int v40; // ecx
  __int64 v41; // rdx
  __int64 state; // r8
  UINT iSubItem; // r9d
  __int64 mask; // rdx
  int v45; // r12d
  int j; // r15d
  __int64 v47; // rdx
  int v48; // r15d
  int i; // esi
  _QWORD *ItemPtr; // rax
  int iItem; // ecx
  unsigned int v52; // edi
  bool v53; // [rsp+50h] [rbp-B0h] BYREF
  char v54; // [rsp+51h] [rbp-AFh] BYREF
  char v55; // [rsp+52h] [rbp-AEh] BYREF
  char v56; // [rsp+53h] [rbp-ADh] BYREF
  _BYTE v57[4]; // [rsp+54h] [rbp-ACh] BYREF
  int v58; // [rsp+58h] [rbp-A8h] BYREF
  HWND hWnd; // [rsp+60h] [rbp-A0h] BYREF
  tagPOINT Point; // [rsp+68h] [rbp-98h] BYREF
  int v61; // [rsp+70h] [rbp-90h] BYREF
  struct _tagpropertykey rguid1; // [rsp+78h] [rbp-88h] BYREF
  PROPVARIANT pvar; // [rsp+90h] [rbp-70h] BYREF
  WCHAR String1[264]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+208h]

  v4 = 0;
  v5 = 0LL;
  code = a2->hdr.code;
  if ( code == -177 )
  {
    return CListViewHost::_GetDisplayInfo(this, a2);
  }
  else
  {
    switch ( code )
    {
      case 0xFFFFFF43:
        if ( (*((_DWORD *)this + 258) & 0x8000000) == 0 || (int)IListView_GetSelectedCount(*((_QWORD *)this + 114)) <= 0 )
          return v5;
        if ( a2->item.mask == 1 )
        {
          v41 = 1445LL;
        }
        else
        {
          if ( a2->item.mask != 2 )
            return v5;
          v41 = 1446LL;
        }
        WinSqmIncrementDWORD(0LL, v41, 1LL);
        return v5;
      case 0xFFFFFF44:
        if ( ((LOBYTE(a2->item.iItem) ^ LOBYTE(a2->item.iSubItem)) & 3) != 0 )
        {
          ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 22), a2->item.mask);
          if ( ItemPtr )
          {
            iItem = a2->item.iItem;
            if ( (iItem & 1) != 0 )
            {
              v52 = 1;
            }
            else
            {
              v52 = 4;
              if ( (iItem & 2) != 0 )
                v52 = 2;
            }
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)this + 131) + 352LL))(
              *((_QWORD *)this + 131),
              ItemPtr[1],
              v52,
              7LL);
          }
        }
        return v5;
      case 0xFFFFFF46:
        return CListViewHost::_OnIdealImageUnavailable(this, (struct tagNMLVASYNCDRAWN *)a2);
      case 0xFFFFFF4B:
        SetTimer(*((HWND *)this + 108), 4uLL, 0xFAu, 0LL);
        return v5;
      case 0xFFFFFF4C:
        v18 = *((_DWORD *)this + 222);
        if ( (v18 & 0x400) == 0 )
        {
          *((_DWORD *)this + 222) = v18 | 0x400;
          Point = 0LL;
          v19 = (int (__fastcall ***)(_QWORD, GUID *, tagPOINT *))*((_QWORD *)this + 117);
          if ( v19 && (**v19)(v19, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &Point) >= 0 )
            (*(void (__fastcall **)(tagPOINT, __int64))(**(_QWORD **)&Point + 136LL))(Point, 1LL);
          v20 = (int (__fastcall ***)(_QWORD, GUID *, HWND *))*((_QWORD *)this + 119);
          if ( v20 )
          {
            hWnd = 0LL;
            if ( (**v20)(v20, &GUID_f845e7a1_70e0_4762_9f33_0dd705565347, &hWnd) >= 0 )
              (*(void (__fastcall **)(HWND, __int64))(*(_QWORD *)hWnd + 80LL))(hWnd, 1LL);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&hWnd);
          }
          KillTimer(*((HWND *)this + 108), 4uLL);
          *((_DWORD *)this + 222) &= ~0x800u;
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            McGenEventWrite_EtwEventWriteTransfer(v21, &Shell32_DefView_Scroll_Info, v22, 1LL, &rguid1);
          CListViewHost::_StartListViewDoneEvent(this);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&Point);
        }
        TrackOperation(*((IUnknown **)this + 1), (__int64)L"ViewScroll", 1u, 0);
        return v5;
      case 0xFFFFFF4D:
        v9 = -1;
        memset(&rguid1, 0, sizeof(rguid1));
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 131) + 208LL))(
               *((_QWORD *)this + 131),
               0LL,
               0LL,
               &rguid1) < 0 )
          return v9;
        v12 = a2->item.mask - 1;
        ItemCount = IListView_GetItemCount(*((_QWORD *)this + 114), v10, v11);
        v14 = 0;
        do
        {
          if ( v14 >= ItemCount )
            break;
          if ( ++v12 == ItemCount )
          {
            if ( (a2->item.iSubItem & 0x20) == 0 )
              return v9;
            v12 = 0;
          }
          hWnd = 0LL;
          if ( CListViewHost::_GetItem(this, v12, (struct IItem **)&hWnd) >= 0 )
          {
            memset(&pvar, 0, sizeof(pvar));
            Point.x = 0;
            if ( (*(int (__fastcall **)(HWND, _QWORD, struct _tagpropertykey *, PROPVARIANT *, tagPOINT *))(*(_QWORD *)hWnd + 24LL))(
                   hWnd,
                   0LL,
                   &rguid1,
                   &pvar,
                   &Point) >= 0 )
            {
              if ( CListViewHost::_PropVariantToText(this, &rguid1, &pvar, String1, 260) >= 0 )
              {
                v15 = *(const WCHAR **)&a2->item.stateMask;
                v16 = -1LL;
                do
                  ++v16;
                while ( v15[v16] );
                if ( IntlStrEqWorkerW(0, String1, v15, v16) || !lstrcmpiW(String1, *(LPCWSTR *)&a2->item.stateMask) )
                  v9 = v12;
              }
              PropVariantClear(&pvar);
            }
          }
          if ( hWnd )
            (*(void (__fastcall **)(HWND))(*(_QWORD *)hWnd + 16LL))(hWnd);
          ++v14;
        }
        while ( v9 == -1 );
        return v9;
      case 0xFFFFFF50:
        return CListViewHost::_OnEndLabelEdit(this, a2);
      case 0xFFFFFF51:
        return CListViewHost::_OnBeginLabelEdit(this, a2);
      case 0xFFFFFF5A:
        hWnd = 0LL;
        if ( (*(int (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 114) + 520LL))(*((_QWORD *)this + 114), &hWnd) >= 0 )
        {
          rguid1.fmtid = 0LL;
          SendMessageW(hWnd, 0x121Au, 0LL, (LPARAM)&rguid1);
          Point.x = *(_DWORD *)rguid1.fmtid.Data4;
          Point.y = *(_DWORD *)&rguid1.fmtid.Data2;
          ClientToScreen(hWnd, &Point);
          CListViewHost::_DoColumnOverflowMenu(this, a2->item.iItem, &Point);
        }
        return v5;
      case 0xFFFFFF5C:
        CListViewHost::_DoColumnHeaderMenu(this, (unsigned int)a2->item.iItem, 0LL);
        return v5;
      case 0xFFFFFF5F:
        if ( (*((_BYTE *)this + 1032) & 0x20) != 0 || (a2->item.mask & 1) == 0 )
          return v5;
        hWnd = 0LL;
        if ( CListViewHost::_GetHost(this, (struct IListControlHost **)&hWnd) >= 0 )
          v5 = (*(int (__fastcall **)(HWND, LPWSTR, _QWORD))(*(_QWORD *)hWnd + 112LL))(
                 hWnd,
                 a2->item.pszText,
                 (unsigned int)a2->item.cchTextMax) >= 0;
        goto LABEL_172;
      case 0xFFFFFF62:
        CListViewHost::_OnGetInfoTip(this, (struct tagNMLVGETINFOTIPW *)a2);
        hWnd = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hWnd);
        if ( CListViewHost::_GetItem(this, *(&a2->item.stateMask + 1), (struct IItem **)&hWnd) >= 0 )
        {
          v61 = 0;
          pvar.vt = 0;
          if ( (*(int (__fastcall **)(HWND, _QWORD, const PROPERTYKEY *, PROPVARIANT *, int *))(*(_QWORD *)hWnd + 24LL))(
                 hWnd,
                 0LL,
                 &PKEY_NamespaceCLSID,
                 &pvar,
                 &v61) >= 0
            && v61 == 1
            && pvar.vt == 72 )
          {
            rguid1.fmtid = *(GUID *)pvar.hVal.QuadPart;
            if ( IsEqualGUID(&rguid1.fmtid, &CLSID_DesktopSpotlight) )
            {
              PropVariantClear(&pvar);
              DesktopWallpaperTelemetry::SpotlightInfoTipShowed();
            }
          }
          PropVariantClear(&pvar);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hWnd);
        return v5;
      case 0xFFFFFF65:
        CListViewHost::_HandleKeyDown(this, (const struct tagLVKEYDOWN *)a2);
        return v5;
      case 0xFFFFFF8D:
        if ( (*((_DWORD *)this + 222) & 0x2000) == 0 && ((LOBYTE(a2->item.state) ^ LOBYTE(a2->item.iSubItem)) & 3) != 0 )
        {
          for ( i = a2->item.mask; i <= a2->item.iItem; ++i )
            CListViewHost::_OnSelectionChange(this, i, a2->item.state, a2->item.iSubItem);
        }
        return v5;
      case 0xFFFFFF8E:
        if ( (*((_BYTE *)this + 888) & 2) != 0 )
          return v5;
        v29 = (HWND)*((_QWORD *)this + 108);
        if ( v29 )
          SendMessageW(v29, 0x1Fu, 0LL, 0LL);
        lParam = a2->item.lParam;
        v31 = (32 * (lParam & 1)) | 8;
        if ( (lParam & 2) == 0 )
          v31 = 32 * (a2->item.lParam & 1);
        v32 = v31 | 4;
        if ( (lParam & 4) == 0 )
          v32 = v31;
        hWnd = 0LL;
        if ( CListViewHost::_GetHost(this, (struct IListControlHost **)&hWnd) < 0 )
          goto LABEL_105;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::GetImpl'::`2'::impl) )
        {
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::__private_GetVariant(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::GetImpl'::`2'::impl) == 1
            && CListViewHost::IsDesktopSpotlightIcon(this, (struct tagNMLISTVIEW *)a2) )
          {
            KillTimer(*((HWND *)this + 108), 0x40uLL);
          }
          goto LABEL_104;
        }
        if ( !CListViewHost::IsDesktopSpotlightIcon(this, a2->item.mask) )
        {
LABEL_104:
          (*(void (__fastcall **)(HWND, _QWORD))(*(_QWORD *)hWnd + 24LL))(hWnd, v32);
          goto LABEL_105;
        }
        v33 = IsFolderOptionsSingleClickSettingEnabled();
        v53 = v33;
        if ( !*((_BYTE *)this + 1144) || v33 )
        {
          v61 = (*(__int64 (__fastcall **)(HWND, _QWORD))(*(_QWORD *)hWnd + 24LL))(hWnd, v32);
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick>::GetImpl'::`2'::impl) )
          {
            v34 = SpotlightHotspotHandler_Action(L"OnSingleClick");
            if ( v34 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xCF5,
                (int)"shell\\shell32\\listviewhost.cpp",
                (const char *)(unsigned int)v34);
          }
          Point.x = -114;
          v35 = *((_DWORD *)this + 258);
          v57[0] = (v35 & 0x8000000) != 0;
          v56 = 0;
          v58 = v35;
          v55 = 0;
          v54 = 0;
          DesktopIconLayoutTelemetry::SpotlightLaunched<bool,bool,long,bool,bool &,bool &,unsigned int,bool,bool,unsigned int>(
            (unsigned int)&v53,
            (unsigned int)&v54,
            (unsigned int)&v61,
            (unsigned int)&v55,
            (__int64)this + 1144,
            (__int64)this + 1145,
            (__int64)&v58,
            (__int64)&v56,
            (__int64)v57,
            (__int64)&Point);
        }
        else
        {
          *((_BYTE *)this + 1144) = 0;
        }
LABEL_105:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&hWnd);
        break;
      case 0xFFFFFF91:
      case 0xFFFFFF93:
        if ( (*((_BYTE *)this + 888) & 2) == 0 )
        {
          hWnd = 0LL;
          if ( CListViewHost::_GetHost(this, (struct IListControlHost **)&hWnd) >= 0 )
            (*(void (__fastcall **)(HWND, UINT *))(*(_QWORD *)hWnd + 48LL))(hWnd, &a2->item.stateMask + 1);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&hWnd);
        }
        return 0LL;
      case 0xFFFFFF94:
        CListViewHost::_DoColumnClicked(this, a2->item.iItem);
        return v5;
      case 0xFFFFFF98:
        return 1LL;
      case 0xFFFFFF9B:
        if ( (a2->item.stateMask & 8) != 0 )
        {
          state = a2->item.state;
          iSubItem = a2->item.iSubItem;
          if ( (((unsigned __int8)state ^ LOBYTE(a2->item.iSubItem)) & 3) != 0
            && (*((_DWORD *)this + 222) & 0x2000) == 0 )
          {
            mask = a2->item.mask;
            if ( (_DWORD)mask == -1 )
            {
              if ( (iSubItem & 2) != 0 )
              {
                v45 = IListView_GetItemCount(*((_QWORD *)this + 114), mask, state);
                for ( j = 0; j < v45; ++j )
                  CListViewHost::_OnSelectionChange(this, j, a2->item.state, a2->item.iSubItem);
              }
              else
              {
                CListViewHost::_OnClearSelection(this);
              }
            }
            else
            {
              CListViewHost::_OnSelectionChange(this, mask, state, iSubItem);
            }
          }
          if ( ((a2->item.iSubItem ^ a2->item.state) & 0xF000) != 0 && (*((_DWORD *)this + 258) & 0x4040000) != 0 )
          {
            v47 = a2->item.mask;
            if ( (_DWORD)v47 == -1 )
            {
              v48 = IListView_GetItemCount(*((_QWORD *)this + 114), v47, state);
              if ( v48 > 0 )
              {
                do
                  CListViewHost::_OnCheckStateChange(this, v4++, (struct tagNMLISTVIEW *)a2);
                while ( v4 < v48 );
              }
            }
            else
            {
              CListViewHost::_OnCheckStateChange(this, v47, (struct tagNMLISTVIEW *)a2);
            }
          }
        }
        return v5;
      case 0xFFFFFF9C:
        return (*((_DWORD *)this + 222) >> 1) & 1;
      case 0xFFFFFFF4:
        if ( a2->item.mask == 1 )
          return 8LL * (*((_DWORD *)this + 222) & 4);
        if ( a2->item.mask != 65537 )
          return v5;
        hWnd = 0LL;
        if ( CListViewHost::_GetItem(this, a2->item.cchTextMax, (struct IItem **)&hWnd) < 0
          || (*((_BYTE *)this + 888) & 4) == 0
          || (*(unsigned int (__fastcall **)(HWND))(*(_QWORD *)hWnd + 56LL))(hWnd) )
        {
          goto LABEL_12;
        }
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61389601>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61389601>::GetImpl'::`2'::impl) )
          RealizedItemAttributes = CListViewHost::GetRealizedItemAttributes(
                                     v36,
                                     (struct IItem *)hWnd,
                                     0x4002000u,
                                     (unsigned int *)&Point);
        else
          RealizedItemAttributes = CListViewHost::_GetItemAttributes(v36, (struct IItem *)hWnd, 0x4002000u);
        if ( (RealizedItemAttributes & 0x4000000) != 0 )
        {
          v38 = &g_crAltColor;
          v39 = L"AltColor";
          v40 = 16711680;
        }
        else
        {
          if ( (RealizedItemAttributes & 0x2000) == 0 )
            goto LABEL_12;
          v38 = &g_crAltEncryptedColor;
          v39 = L"AltEncryptionColor";
          v40 = 889363;
        }
        a2->item.cColumns = GetRegColor(v40, v39, v38);
LABEL_12:
        if ( hWnd )
          (*(void (__fastcall **)(HWND))(*(_QWORD *)hWnd + 16LL))(hWnd);
        return v5;
      case 0xFFFFFFF8:
      case 0xFFFFFFF9:
        hWnd = 0LL;
        if ( CListViewHost::_GetHost(this, (struct IListControlHost **)&hWnd) >= 0 )
        {
          LOBYTE(v4) = a2->hdr.code == -7;
          (*(void (__fastcall **)(HWND, _QWORD))(*(_QWORD *)hWnd + 192LL))(hWnd, (unsigned int)v4);
        }
        if ( a2->hdr.code == -7 )
          CListViewHost::_FocusOnSomething(this);
        goto LABEL_172;
      case 0xFFFFFFFB:
        if ( GetKeyState(16) < 0
          && (a2->item.mask & 0x80000000) == 0
          && !(unsigned int)IListView_GetItemState(*((_QWORD *)this + 114)) )
        {
          (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, _DWORD))(**((_QWORD **)this + 114) + 160LL))(
            *((_QWORD *)this + 114),
            0xFFFFFFFFLL,
            0xFFFFFFFFLL,
            2LL,
            0);
          (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, int))(**((_QWORD **)this + 114) + 160LL))(
            *((_QWORD *)this + 114),
            a2->item.mask,
            0xFFFFFFFFLL,
            2LL,
            2);
        }
        if ( DesktopIconLayoutTelemetry::IsEnabled(v17) && CListViewHost::IsDesktopSpotlightIcon(this, a2->item.mask) )
        {
          *((_BYTE *)this + 1147) = 1;
          v53 = 1;
          DesktopIconLayoutTelemetry::SpotlightIconRightClicked<bool>(&v53);
        }
        return v5;
      case 0xFFFFFFFD:
        *((_BYTE *)this + 1147) = 1;
        if ( *((_BYTE *)this + 1146) )
        {
          *((_BYTE *)this + 1146) = 0;
          *((_DWORD *)this + 288) = -1;
          KillTimer(*((HWND *)this + 108), 0x60uLL);
        }
        if ( !CListViewHost::IsDesktopSpotlightIcon(this, a2->item.mask) )
          return v5;
        *((_BYTE *)this + 1144) = 1;
        DesktopIconLayoutTelemetry::SpotlightIconDoubleClickLaunch();
        v61 = -3;
        v26 = *((_DWORD *)this + 258);
        v53 = (v26 & 0x8000000) != 0;
        v54 = 0;
        v58 = v26;
        v55 = 1;
        Point.x = 0;
        v56 = 0;
        v57[0] = 0;
        DesktopIconLayoutTelemetry::SpotlightLaunched<bool,bool,long,bool,bool &,bool &,unsigned int,bool,bool,unsigned int>(
          (unsigned int)v57,
          (unsigned int)&v56,
          (unsigned int)&Point,
          (unsigned int)&v55,
          (__int64)this + 1144,
          (__int64)this + 1145,
          (__int64)&v58,
          (__int64)&v54,
          (__int64)&v53,
          (__int64)&v61);
        v27 = SpotlightHotspotHandler_Action(L"OnDoubleClick");
        v28 = v27;
        if ( v27 >= 0 )
          return v5;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xCB6,
          (int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v27);
        return v28;
      case 0xFFFFFFFE:
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::GetImpl'::`2'::impl) )
        {
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::__private_GetVariant(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::GetImpl'::`2'::impl) == 1
            && CListViewHost::IsDesktopSpotlightIcon(this, (struct tagNMLISTVIEW *)a2)
            && GetKeyState(16) >= 0
            && GetKeyState(17) >= 0
            && GetKeyState(18) >= 0
            && (*((_BYTE *)this + 888) & 2) == 0 )
          {
            v23 = (HWND)*((_QWORD *)this + 108);
            if ( v23 )
              SendMessageW(v23, 0x1Fu, 0LL, 0LL);
            hWnd = 0LL;
            if ( CListViewHost::_GetHost(this, (struct IListControlHost **)&hWnd) >= 0 )
            {
              DoubleClickTime = GetDoubleClickTime();
              SetTimer(*((HWND *)this + 108), 0x40uLL, DoubleClickTime, 0LL);
            }
LABEL_172:
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&hWnd);
          }
        }
        else
        {
          *((_BYTE *)this + 1147) = 1;
          if ( *((_BYTE *)this + 1146) )
          {
            *((_BYTE *)this + 1146) = 0;
            *((_DWORD *)this + 288) = -1;
            KillTimer(*((HWND *)this + 108), 0x60uLL);
          }
          if ( CListViewHost::IsDesktopSpotlightIcon(this, a2->item.mask) )
          {
            *((_QWORD *)this + 145) = _Xtime_get_ticks();
            v25 = (HWND)*((_QWORD *)this + 108);
            if ( v25 )
              SendMessageW(v25, 0x1Fu, 0LL, 0LL);
            if ( GetKeyState(16) >= 0
              && GetKeyState(17) >= 0
              && GetKeyState(18) >= 0
              && !IsFolderOptionsSingleClickSettingEnabled() )
            {
              CListViewHost::SingleClickForSpotlight(this, (struct tagNMLISTVIEW *)a2);
            }
          }
        }
        return v5;
      default:
        return v5;
    }
  }
  return v5;
}

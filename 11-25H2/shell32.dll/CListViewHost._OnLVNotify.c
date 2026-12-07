/*
 * XREFs of ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$SpotlightIconRightClicked@_N@DesktopIconLayoutTelemetry@@SAX$$QEA_N@Z
 *     ??$SpotlightLaunched@_N_NJ_NAEA_NAEA_NI_N_NI@DesktopIconLayoutTelemetry@@SAX$$QEA_N0$$QEAJ0AEA_N2$$QEAI003@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment@@@details@wil@@QEAA?AW4Variant_DesktopSpotlightInteractionExperiment@@W4VariantReportingKind@3@_N@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment@@@details@wil@@QEAA_NXZ
 *     ?_DoColumnClicked@CListViewHost@@AEAAXI@Z
 *     ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z
 *     ?_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z
 *     ?_FocusOnSomething@CListViewHost@@AEAAXXZ
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z
 *     ?_GetItemAttributes@CListViewHost@@AEAAKPEAUIItem@@K@Z
 *     ?_HandleKeyDown@CListViewHost@@AEAAXPEBUtagLVKEYDOWN@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z
 *     ?_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z
 *     ?_OnClearSelection@CListViewHost@@AEAAXXZ
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z
 *     ?_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z
 *     ?_PropVariantToText@CListViewHost@@AEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAGH@Z
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ
 *     ?GetRealizedItemAttributes@CListViewHost@@AEAAKPEAUIItem@@KPEAK@Z
 *     ?GetRegColor@@YAKKPEBGPEAK@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NH@Z
 *     ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NPEAUtagNMLISTVIEW@@@Z
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z
 *     ?IsFolderOptionsSingleClickSettingEnabled@@YA?B_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SingleClickForSpotlight@CListViewHost@@AEAAXPEAUtagNMLISTVIEW@@@Z
 *     ?SpotlightHotspotHandler_Action@@YAJPEBG@Z
 *     ?SpotlightIconDoubleClickLaunch@DesktopIconLayoutTelemetry@@SAXXZ
 *     ?SpotlightInfoTipShowed@DesktopWallpaperTelemetry@@SAXXZ
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 *     IListView_GetItemCount
 *     IListView_GetItemState
 *     IListView_GetSelectedCount
 *     IsEqualGUID
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CListViewHost::_OnLVNotify(CListViewHost *this, struct tagLVDISPINFOW *a2)
{
  unsigned int v4; // esi
  _BOOL8 v5; // rbx
  UINT code; // eax
  int v9; // r12d
  unsigned int v10; // ebx
  int ItemCount; // r13d
  int v12; // r15d
  const WCHAR *v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rdx
  int v17; // eax
  int (__fastcall ***v18)(_QWORD, GUID *, tagPOINT *); // rcx
  int (__fastcall ***v19)(_QWORD, GUID *, HWND *); // rcx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  HWND v23; // rcx
  UINT DoubleClickTime; // eax
  HWND v25; // rcx
  __int64 v26; // r8
  const char *v27; // r9
  __int64 v28; // rcx
  int v29; // ecx
  int v30; // eax
  __int64 v31; // rdi
  HWND v32; // rcx
  int v33; // r8d
  int v34; // edx
  unsigned int v35; // r15d
  char v36; // al
  int v37; // eax
  int v38; // ecx
  CListViewHost *v39; // rcx
  int RealizedItemAttributes; // eax
  unsigned int *v41; // r8
  const unsigned __int16 *v42; // rdx
  unsigned int v43; // ecx
  __int64 v44; // rdx
  UINT state; // r8d
  UINT iSubItem; // r9d
  unsigned int mask; // edx
  signed int v48; // r12d
  signed int j; // r15d
  unsigned int v50; // edx
  int v51; // r15d
  signed int i; // esi
  _QWORD *ItemPtr; // rax
  int iItem; // ecx
  unsigned int v55; // edi
  bool v56; // [rsp+50h] [rbp-B0h] BYREF
  char v57; // [rsp+51h] [rbp-AFh] BYREF
  char v58; // [rsp+52h] [rbp-AEh] BYREF
  char v59; // [rsp+53h] [rbp-ADh] BYREF
  char v60[4]; // [rsp+54h] [rbp-ACh] BYREF
  int v61; // [rsp+58h] [rbp-A8h] BYREF
  HWND hWnd; // [rsp+60h] [rbp-A0h] BYREF
  tagPOINT Point; // [rsp+68h] [rbp-98h] BYREF
  int v64; // [rsp+70h] [rbp-90h] BYREF
  struct _tagpropertykey lParam; // [rsp+78h] [rbp-88h] BYREF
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
        {
          return v5;
        }
        if ( a2->item.mask == 1 )
        {
          v44 = 1445LL;
        }
        else
        {
          if ( a2->item.mask != 2 )
          {
            return v5;
          }
          v44 = 1446LL;
        }
        WinSqmIncrementDWORD(0LL, v44, 1LL);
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
              v55 = 1;
            }
            else
            {
              v55 = 4;
              if ( (iItem & 2) != 0 )
              {
                v55 = 2;
              }
            }
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)this + 131) + 352LL))(
              *((_QWORD *)this + 131),
              ItemPtr[1],
              v55,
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
        v17 = *((_DWORD *)this + 222);
        if ( (v17 & 0x400) == 0 )
        {
          *((_DWORD *)this + 222) = v17 | 0x400;
          Point = 0LL;
          v18 = (int (__fastcall ***)(_QWORD, GUID *, tagPOINT *))*((_QWORD *)this + 117);
          if ( v18 && (**v18)(v18, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &Point) >= 0 )
          {
            (*(void (__fastcall **)(tagPOINT, __int64))(**(_QWORD **)&Point + 136LL))(Point, 1LL);
          }
          v19 = (int (__fastcall ***)(_QWORD, GUID *, HWND *))*((_QWORD *)this + 119);
          if ( v19 )
          {
            hWnd = 0LL;
            if ( (**v19)(v19, &GUID_f845e7a1_70e0_4762_9f33_0dd705565347, &hWnd) >= 0 )
            {
              (*(void (__fastcall **)(HWND, __int64))(*(_QWORD *)hWnd + 80LL))(hWnd, 1LL);
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&hWnd);
          }
          KillTimer(*((HWND *)this + 108), 4uLL);
          *((_DWORD *)this + 222) &= ~0x800u;
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          {
            McGenEventWrite_EtwEventWriteTransfer(
              v20,
              &Shell32_DefView_Scroll_Info,
              v21,
              1u,
              (PEVENT_DATA_DESCRIPTOR)&lParam);
          }
          CListViewHost::_StartListViewDoneEvent(this);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&Point);
        }
        TrackOperation(*((IUnknown **)this + 1), L"ViewScroll", 1u, 0);
        return v5;
      case 0xFFFFFF4D:
        v9 = -1;
        memset(&lParam, 0, sizeof(lParam));
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 131) + 208LL))(
               *((_QWORD *)this + 131),
               0LL,
               0LL,
               &lParam) < 0 )
        {
          return v9;
        }
        v10 = a2->item.mask - 1;
        ItemCount = IListView_GetItemCount(*((_QWORD *)this + 114));
        v12 = 0;
        do
        {
          if ( v12 >= ItemCount )
          {
            break;
          }
          if ( ++v10 == ItemCount )
          {
            if ( (a2->item.iSubItem & 0x20) == 0 )
            {
              return v9;
            }
            v10 = 0;
          }
          hWnd = 0LL;
          if ( (int)CListViewHost::_GetItem(this, v10, (struct IItem **)&hWnd) >= 0 )
          {
            memset(&pvar, 0, sizeof(pvar));
            Point.x = 0;
            if ( (*(int (__fastcall **)(HWND, _QWORD, struct _tagpropertykey *, PROPVARIANT *, tagPOINT *))(*(_QWORD *)hWnd + 24LL))(
                   hWnd,
                   0LL,
                   &lParam,
                   &pvar,
                   &Point) >= 0 )
            {
              if ( CListViewHost::_PropVariantToText(this, &lParam, &pvar, String1, 0x104u) >= 0 )
              {
                v13 = *(const WCHAR **)&a2->item.stateMask;
                v14 = -1LL;
                do
                {
                  ++v14;
                }
                while ( v13[v14] );
                if ( IntlStrEqWorkerW(0, String1, v13, v14) || !lstrcmpiW(String1, *(LPCWSTR *)&a2->item.stateMask) )
                {
                  v9 = v10;
                }
              }
              PropVariantClear(&pvar);
            }
          }
          if ( hWnd )
          {
            (*(void (__fastcall **)(HWND))(*(_QWORD *)hWnd + 16LL))(hWnd);
          }
          ++v12;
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
          lParam.fmtid = 0LL;
          SendMessageW(hWnd, 0x121Au, 0LL, (LPARAM)&lParam);
          Point.x = *(_DWORD *)lParam.fmtid.Data4;
          Point.y = *(_DWORD *)&lParam.fmtid.Data2;
          ClientToScreen(hWnd, &Point);
          CListViewHost::_DoColumnOverflowMenu((HWND *)this, a2->item.iItem, &Point);
        }
        return v5;
      case 0xFFFFFF5C:
        CListViewHost::_DoColumnHeaderMenu(this, (unsigned int)a2->item.iItem, 0LL);
        return v5;
      case 0xFFFFFF5F:
        if ( (*((_BYTE *)this + 1032) & 0x20) != 0 || (a2->item.mask & 1) == 0 )
        {
          return v5;
        }
        hWnd = 0LL;
        if ( CListViewHost::_GetHost(this, (struct IListControlHost **)&hWnd) >= 0 )
        {
          v5 = (*(int (__fastcall **)(HWND, LPWSTR, _QWORD))(*(_QWORD *)hWnd + 112LL))(
                 hWnd,
                 a2->item.pszText,
                 (unsigned int)a2->item.cchTextMax) >= 0;
        }
        goto LABEL_172;
      case 0xFFFFFF62:
        CListViewHost::_OnGetInfoTip(this, (struct tagNMLVGETINFOTIPW *)a2);
        hWnd = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hWnd);
        if ( (int)CListViewHost::_GetItem(this, *(&a2->item.stateMask + 1), (struct IItem **)&hWnd) >= 0 )
        {
          v64 = 0;
          pvar.vt = 0;
          if ( (*(int (__fastcall **)(HWND, _QWORD, const PROPERTYKEY *, PROPVARIANT *, int *))(*(_QWORD *)hWnd + 24LL))(
                 hWnd,
                 0LL,
                 &PKEY_NamespaceCLSID,
                 &pvar,
                 &v64) >= 0
            && v64 == 1
            && pvar.vt == 72 )
          {
            lParam.fmtid = *(GUID *)pvar.hVal.QuadPart;
            if ( IsEqualGUID(&lParam, &CLSID_DesktopSpotlight) )
            {
              PropVariantClear(&pvar);
              DesktopWallpaperTelemetry::SpotlightInfoTipShowed(v22);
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
          {
            CListViewHost::_OnSelectionChange(this, i, a2->item.state, a2->item.iSubItem);
          }
        }
        return v5;
      case 0xFFFFFF8E:
        if ( (*((_BYTE *)this + 888) & 2) != 0 )
        {
          return v5;
        }
        v32 = (HWND)*((_QWORD *)this + 108);
        if ( v32 )
        {
          SendMessageW(v32, 0x1Fu, 0LL, 0LL);
        }
        v33 = a2->item.lParam;
        v34 = (32 * (v33 & 1)) | 8;
        if ( (v33 & 2) == 0 )
        {
          v34 = 32 * (a2->item.lParam & 1);
        }
        v35 = v34 | 4;
        if ( (v33 & 4) == 0 )
        {
          v35 = v34;
        }
        hWnd = 0LL;
        if ( CListViewHost::_GetHost(this, (struct IListControlHost **)&hWnd) < 0 )
        {
          goto LABEL_105;
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::GetImpl'::`2'::impl) )
        {
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::__private_GetVariant((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::GetImpl'::`2'::impl) == 1
            && CListViewHost::IsDesktopSpotlightIcon(this, (struct tagNMLISTVIEW *)a2) )
          {
            KillTimer(*((HWND *)this + 108), 0x40uLL);
          }
          goto LABEL_104;
        }
        if ( !CListViewHost::IsDesktopSpotlightIcon(this, a2->item.mask) )
        {
LABEL_104:
          (*(void (__fastcall **)(HWND, _QWORD))(*(_QWORD *)hWnd + 24LL))(hWnd, v35);
          goto LABEL_105;
        }
        v36 = IsFolderOptionsSingleClickSettingEnabled();
        v56 = v36;
        if ( !*((_BYTE *)this + 1144) || v36 )
        {
          v64 = (*(__int64 (__fastcall **)(HWND, _QWORD))(*(_QWORD *)hWnd + 24LL))(hWnd, v35);
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick>::GetImpl'::`2'::impl) )
          {
            v37 = SpotlightHotspotHandler_Action(L"OnSingleClick");
            if ( v37 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                3317LL,
                (__int64)"shell\\shell32\\listviewhost.cpp",
                (const char *)(unsigned int)v37);
            }
          }
          Point.x = -114;
          v38 = *((_DWORD *)this + 258);
          v60[0] = (v38 & 0x8000000) != 0;
          v59 = 0;
          v61 = v38;
          v58 = 0;
          v57 = 0;
          DesktopIconLayoutTelemetry::SpotlightLaunched<bool,bool,long,bool,bool &,bool &,unsigned int,bool,bool,unsigned int>(
            &v56,
            &v57,
            &v64,
            &v58,
            (char *)this + 1144,
            (char *)this + 1145,
            &v61,
            &v59,
            v60,
            (int *)&Point);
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
          {
            (*(void (__fastcall **)(HWND, UINT *))(*(_QWORD *)hWnd + 48LL))(hWnd, &a2->item.stateMask + 1);
          }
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
            if ( mask == -1 )
            {
              if ( (iSubItem & 2) != 0 )
              {
                v48 = IListView_GetItemCount(*((_QWORD *)this + 114));
                for ( j = 0; j < v48; ++j )
                {
                  CListViewHost::_OnSelectionChange(this, j, a2->item.state, a2->item.iSubItem);
                }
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
            v50 = a2->item.mask;
            if ( v50 == -1 )
            {
              v51 = IListView_GetItemCount(*((_QWORD *)this + 114));
              if ( v51 > 0 )
              {
                do
                {
                  CListViewHost::_OnCheckStateChange((HDSA **)this, v4++, (struct tagNMLISTVIEW *)a2);
                }
                while ( (int)v4 < v51 );
              }
            }
            else
            {
              CListViewHost::_OnCheckStateChange((HDSA **)this, v50, (struct tagNMLISTVIEW *)a2);
            }
          }
        }
        return v5;
      case 0xFFFFFF9C:
        return (*((_DWORD *)this + 222) >> 1) & 1;
      case 0xFFFFFFF4:
        if ( a2->item.mask == 1 )
        {
          return 8LL * (*((_DWORD *)this + 222) & 4);
        }
        if ( a2->item.mask != 65537 )
        {
          return v5;
        }
        hWnd = 0LL;
        if ( (int)CListViewHost::_GetItem(this, a2->item.cchTextMax, (struct IItem **)&hWnd) < 0
          || (*((_BYTE *)this + 888) & 4) == 0
          || (*(unsigned int (__fastcall **)(HWND))(*(_QWORD *)hWnd + 56LL))(hWnd) )
        {
          goto LABEL_12;
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61389601>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61389601>::GetImpl'::`2'::impl) )
        {
          RealizedItemAttributes = CListViewHost::GetRealizedItemAttributes(
                                     v39,
                                     (struct IItem *)hWnd,
                                     0x4002000u,
                                     (unsigned int *)&Point);
        }
        else
        {
          RealizedItemAttributes = CListViewHost::_GetItemAttributes(v39, (struct IItem *)hWnd, 67117056);
        }
        if ( (RealizedItemAttributes & 0x4000000) != 0 )
        {
          v41 = &g_crAltColor;
          v42 = L"AltColor";
          v43 = 16711680;
        }
        else
        {
          if ( (RealizedItemAttributes & 0x2000) == 0 )
          {
            goto LABEL_12;
          }
          v41 = &g_crAltEncryptedColor;
          v42 = L"AltEncryptionColor";
          v43 = 889363;
        }
        a2->item.cColumns = GetRegColor(v43, v42, v41);
LABEL_12:
        if ( hWnd )
        {
          (*(void (__fastcall **)(HWND))(*(_QWORD *)hWnd + 16LL))(hWnd);
        }
        return v5;
      case 0xFFFFFFF8:
      case 0xFFFFFFF9:
        hWnd = 0LL;
        if ( CListViewHost::_GetHost(this, (struct IListControlHost **)&hWnd) >= 0 )
        {
          LOBYTE(v4) = a2->hdr.code == -7;
          (*(void (__fastcall **)(HWND, _QWORD))(*(_QWORD *)hWnd + 192LL))(hWnd, v4);
        }
        if ( a2->hdr.code == -7 )
        {
          CListViewHost::_FocusOnSomething(this);
        }
        goto LABEL_172;
      case 0xFFFFFFFB:
        if ( GetKeyState(16) < 0 )
        {
          v16 = a2->item.mask;
          if ( (int)v16 >= 0 && !(unsigned int)IListView_GetItemState(*((_QWORD *)this + 114), v16) )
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
        }
        if ( DesktopIconLayoutTelemetry::IsEnabled(v15) && CListViewHost::IsDesktopSpotlightIcon(this, a2->item.mask) )
        {
          *((_BYTE *)this + 1147) = 1;
          v56 = 1;
          DesktopIconLayoutTelemetry::SpotlightIconRightClicked<bool>((char *)&v56);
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
        {
          return v5;
        }
        *((_BYTE *)this + 1144) = 1;
        DesktopIconLayoutTelemetry::SpotlightIconDoubleClickLaunch(v28);
        v64 = -3;
        v29 = *((_DWORD *)this + 258);
        v56 = (v29 & 0x8000000) != 0;
        v57 = 0;
        v61 = v29;
        v58 = 1;
        Point.x = 0;
        v59 = 0;
        v60[0] = 0;
        DesktopIconLayoutTelemetry::SpotlightLaunched<bool,bool,long,bool,bool &,bool &,unsigned int,bool,bool,unsigned int>(
          v60,
          &v59,
          (int *)&Point,
          &v58,
          (char *)this + 1144,
          (char *)this + 1145,
          &v61,
          &v57,
          (char *)&v56,
          &v64);
        v30 = SpotlightHotspotHandler_Action(L"OnDoubleClick");
        v31 = v30;
        if ( v30 >= 0 )
        {
          return v5;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3254LL,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v30);
        return v31;
      case 0xFFFFFFFE:
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::GetImpl'::`2'::impl) )
        {
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::__private_GetVariant((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::GetImpl'::`2'::impl) == 1
            && CListViewHost::IsDesktopSpotlightIcon(this, (struct tagNMLISTVIEW *)a2)
            && GetKeyState(16) >= 0
            && GetKeyState(17) >= 0
            && GetKeyState(18) >= 0
            && (*((_BYTE *)this + 888) & 2) == 0 )
          {
            v23 = (HWND)*((_QWORD *)this + 108);
            if ( v23 )
            {
              SendMessageW(v23, 0x1Fu, 0LL, 0LL);
            }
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
            {
              SendMessageW(v25, 0x1Fu, 0LL, 0LL);
            }
            if ( GetKeyState(16) >= 0
              && GetKeyState(17) >= 0
              && GetKeyState(18) >= 0
              && !(unsigned __int8)IsFolderOptionsSingleClickSettingEnabled() )
            {
              CListViewHost::SingleClickForSpotlight(this, (struct tagNMLISTVIEW *)a2, v26, v27);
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

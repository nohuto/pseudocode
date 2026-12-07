/*
 * XREFs of ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?s_ViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z
 * Callees:
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment@@@details@wil@@QEAA?AW4Variant_DesktopSpotlightInteractionExperiment@@W4VariantReportingKind@3@_N@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59927077@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment@@@details@wil@@QEAA_NXZ
 *     ?_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z
 *     ?_DoColumnClicked@CListViewHost@@AEAAXI@Z
 *     ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z
 *     ?_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z
 *     ?_GetListViewColumnCount@CListViewHost@@AEAAIXZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z
 *     ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NH@Z
 *     ?OnImageListChanged@CListViewHost@@UEAAJXZ
 *     ?ShowContextMenuForSpotlight@CListViewHost@@AEAAJHH@Z
 *     ?SpotlightFlyoutOnIconHovered@DesktopIconLayoutTelemetry@@SAXXZ
 *     ?SpotlightHotspotHandler_Action@@YAJPEBG@Z
 *     ?SpotlightIconSingleClickLaunch@DesktopIconLayoutTelemetry@@SAXXZ
 *     ?TraceLoggingInfo@DesktopIconLayoutTelemetry@@SAXPEBDZZ
 *     ?UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     atexit
 *     DefSubclassProc
 *     DrawMenuItem
 *     DSA_Create
 *     DSA_Destroy
 *     DSA_GetItemPtr
 *     DSA_InsertItem
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
LRESULT __fastcall CListViewHost::_ViewSubclassWndProc(
        CListViewHost *this,
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam)
{
  HWND v7; // rdi
  LRESULT v9; // r14
  int v10; // r15d
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdi
  int (__fastcall *v14)(__int64, __int64, _QWORD, tagPOINT *); // rbx
  unsigned int v15; // eax
  int updated; // eax
  HWND v17; // rbx
  int CachedImageIndexW; // r13d
  __int64 v19; // rdi
  int (__fastcall *v20)(__int64, _QWORD, __int128 *); // rbx
  unsigned int v21; // eax
  int v22; // edx
  int v23; // ebx
  HDC DC; // rdi
  HFONT v25; // rax
  HFONT v26; // rsi
  HGDIOBJ v27; // rbx
  int v28; // eax
  LONG cy; // edx
  __int64 v30; // rcx
  __int64 v31; // rcx
  LONG v32; // eax
  __int64 v33; // rax
  int (__fastcall ***v34)(_QWORD, GUID *, tagSIZE *); // rcx
  int (__fastcall ***v35)(_QWORD, GUID *, tagSIZE *); // rcx
  HWND v36; // rcx
  __int64 (__fastcall ***v37)(_QWORD, GUID *, HWND *); // r9
  int v38; // ebx
  int v39; // eax
  ULONGLONG *v40; // rdi
  __int64 v41; // r10
  const char *v42; // r9
  __int64 (__fastcall ***v43)(_QWORD, GUID *, HWND *); // rcx
  int v44; // ebx
  char v45; // r15
  __int64 v46; // r8
  const char *v47; // r9
  int v48; // eax
  __int64 (__fastcall ***v49)(_QWORD, GUID *, HWND *); // rcx
  int v50; // ebx
  unsigned int ListViewColumnCount; // r15d
  struct _DSA *v52; // rbx
  unsigned int i; // edi
  unsigned int v54; // eax
  unsigned int v55; // edi
  PVOID ItemPtr; // rax
  bool v58; // [rsp+30h] [rbp-D0h] BYREF
  char v59; // [rsp+31h] [rbp-CFh] BYREF
  char v60; // [rsp+32h] [rbp-CEh] BYREF
  char v61; // [rsp+33h] [rbp-CDh] BYREF
  char v62; // [rsp+34h] [rbp-CCh] BYREF
  char v63; // [rsp+35h] [rbp-CBh] BYREF
  char v64; // [rsp+36h] [rbp-CAh] BYREF
  BOOL v65; // [rsp+38h] [rbp-C8h] BYREF
  int v66; // [rsp+3Ch] [rbp-C4h] BYREF
  HWND v67; // [rsp+40h] [rbp-C0h]
  int v68; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v69; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID Context; // [rsp+58h] [rbp-A8h] BYREF
  tagSIZE sz; // [rsp+60h] [rbp-A0h] BYREF
  HWND hWnda; // [rsp+68h] [rbp-98h] BYREF
  BOOL fPending; // [rsp+70h] [rbp-90h] BYREF
  tagPOINT Point[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v75; // [rsp+88h] [rbp-78h]
  __int128 v76; // [rsp+90h] [rbp-70h] BYREF
  __int128 v77; // [rsp+A0h] [rbp-60h]
  __int128 v78; // [rsp+B0h] [rbp-50h]
  __int64 v79; // [rsp+C0h] [rbp-40h]
  _EVENT_DATA_DESCRIPTOR pvParam; // [rsp+D0h] [rbp-30h] BYREF
  void *v81; // [rsp+E0h] [rbp-20h]
  int v82; // [rsp+E8h] [rbp-18h]
  int v83; // [rsp+ECh] [rbp-14h]
  char *v84; // [rsp+F0h] [rbp-10h]
  __int64 v85; // [rsp+F8h] [rbp-8h]
  char *v86; // [rsp+100h] [rbp+0h]
  __int64 v87; // [rsp+108h] [rbp+8h]
  BOOL *v88; // [rsp+110h] [rbp+10h]
  __int64 v89; // [rsp+118h] [rbp+18h]
  char *v90; // [rsp+120h] [rbp+20h]
  __int64 v91; // [rsp+128h] [rbp+28h]
  char *v92; // [rsp+130h] [rbp+30h]
  __int64 v93; // [rsp+138h] [rbp+38h]
  char *v94; // [rsp+140h] [rbp+40h]
  __int64 v95; // [rsp+148h] [rbp+48h]
  int *v96; // [rsp+150h] [rbp+50h]
  __int64 v97; // [rsp+158h] [rbp+58h]
  char *v98; // [rsp+160h] [rbp+60h]
  __int64 v99; // [rsp+168h] [rbp+68h]
  bool *v100; // [rsp+170h] [rbp+70h]
  __int64 v101; // [rsp+178h] [rbp+78h]
  int *v102; // [rsp+180h] [rbp+80h]
  __int64 v103; // [rsp+188h] [rbp+88h]
  __int64 *v104; // [rsp+190h] [rbp+90h]
  __int64 v105; // [rsp+198h] [rbp+98h]
  LONG v106; // [rsp+1ACh] [rbp+ACh]
  LOGFONTW lf; // [rsp+1B0h] [rbp+B0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+2D0h] [rbp+1D0h] BYREF
  WCHAR String[264]; // [rsp+2E0h] [rbp+1E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+548h] [rbp+448h]

  sz.cx = uMsg;
  v7 = hWnd;
  v67 = hWnd;
  v9 = 0LL;
  if ( uMsg <= 0x113 )
  {
    if ( uMsg != 275 )
    {
      switch ( uMsg )
      {
        case 5u:
          if ( (*((_BYTE *)this + 1032) & 0x20) != 0 )
          {
            CListViewHost::_SetRedraw(this, 0);
          }
          v9 = DefSubclassProc(v7, uMsg, wParam, lParam);
          updated = CListViewHost::UpdateImagesPerWorkArea(this);
          if ( updated < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1098LL,
              (__int64)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)updated);
          }
          if ( (*((_BYTE *)this + 1032) & 0x20) != 0 )
          {
            CListViewHost::_SetRedraw(this, 1);
          }
          return v9;
        case 6u:
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59927077>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59927077>::GetImpl'::`2'::impl) )
          {
            if ( !wParam )
            {
              hWnda = 0LL;
              if ( (*(int (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 114) + 672LL))(
                     *((_QWORD *)this + 114),
                     &hWnda) >= 0 )
              {
                SendMessageW(hWnda, 0x41Cu, 0LL, 0LL);
              }
            }
          }
          return DefSubclassProc(v7, sz.cx, wParam, lParam);
        case 0xAu:
          if ( !wParam )
          {
            LODWORD(v9) = 2;
          }
          *((_DWORD *)this + 222) = *((_DWORD *)this + 222) & 0xFFFFFFFD | v9;
          return DefSubclassProc(v7, sz.cx, wParam, lParam);
        case 0x15u:
          g_crAltColor = -1;
          g_crAltEncryptedColor = -1;
          CListViewHost::_UpdateArrangeFeedback((CDefView **)this);
          return DefSubclassProc(v7, sz.cx, wParam, lParam);
        case 0x1Au:
          CListViewHost::_OnWinIniChange(this, wParam, (const unsigned __int16 *)lParam);
          return DefSubclassProc(v7, sz.cx, wParam, lParam);
        case 0x21u:
          if ( (_WORD)lParam != 1 )
          {
            return DefSubclassProc(v7, sz.cx, wParam, lParam);
          }
          *(_OWORD *)&Point[0].x = 0LL;
          v75 = 0LL;
          GetCursorPos(Point);
          ScreenToClient(*((HWND *)this + 109), Point);
          SendMessageW(*((HWND *)this + 109), 0x1012u, 0xFFFFFFFFFFFFFFFFuLL, (LPARAM)Point);
          if ( Point[1].y != -1 && (Point[1].x & 0xE) != 0 || Point[1].x == 0x10000000 )
          {
            return 3LL;
          }
          else
          {
            return 1LL;
          }
        case 0x2Bu:
          if ( *(_DWORD *)lParam != 1 || !*((_DWORD *)this + 223) )
          {
            return DefSubclassProc(v7, sz.cx, wParam, lParam);
          }
          *(_OWORD *)&Point[0].x = 0LL;
          LODWORD(v75) = 0;
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, tagPOINT *))(**((_QWORD **)this + 131) + 208LL))(
                 *((_QWORD *)this + 131),
                 0LL,
                 (unsigned int)(*(_DWORD *)(lParam + 8) - 1),
                 Point) < 0
            || (*(int (__fastcall **)(_QWORD, tagPOINT *, WCHAR *, __int64))(**((_QWORD **)this + 131) + 136LL))(
                 *((_QWORD *)this + 131),
                 Point,
                 String,
                 260LL) < 0 )
          {
            return v9;
          }
          CachedImageIndexW = -1;
          fPending = 0;
          if ( (*(int (__fastcall **)(_QWORD, __int64, tagPOINT *, BOOL *))(**((_QWORD **)this + 131) + 216LL))(
                 *((_QWORD *)this + 131),
                 1LL,
                 Point,
                 &fPending) < 0 )
          {
            goto LABEL_60;
          }
          v76 = 0LL;
          v77 = 0LL;
          v78 = 0LL;
          v79 = 0LL;
          LODWORD(v76) = 1;
          v19 = *((_QWORD *)this + 114);
          v20 = *(int (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v19 + 488LL);
          v21 = CListViewHost::_ColumnOrderToIndex((HWND *)this, fPending);
          if ( v20(v19, v21, &v76) < 0 )
          {
            goto LABEL_60;
          }
          if ( (DWORD1(v76) & 0x2000000) != 0 )
          {
            v22 = -16751;
          }
          else if ( (WORD2(v76) & 0x400) != 0 )
          {
            v22 = -16749;
          }
          else
          {
            if ( (WORD2(v76) & 0x200) == 0 )
            {
              goto LABEL_60;
            }
            v22 = -16750;
          }
          CachedImageIndexW = Shell_GetCachedImageIndexW(L"shell32.dll", v22, 0);
LABEL_60:
          DrawMenuItem(lParam, String, CachedImageIndexW, 0LL, 0);
          break;
        case 0x2Cu:
          if ( *(_DWORD *)lParam != 1 || !*((_DWORD *)this + 223) )
          {
            return DefSubclassProc(v7, sz.cx, wParam, lParam);
          }
          *(_OWORD *)&Point[0].x = 0LL;
          LODWORD(v75) = 0;
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, tagPOINT *))(**((_QWORD **)this + 131) + 208LL))(
                 *((_QWORD *)this + 131),
                 0LL,
                 (unsigned int)(*(_DWORD *)(lParam + 8) - 1),
                 Point) >= 0
            && (*(int (__fastcall **)(_QWORD, tagPOINT *, WCHAR *, __int64))(**((_QWORD **)this + 131) + 136LL))(
                 *((_QWORD *)this + 131),
                 Point,
                 String,
                 260LL) >= 0 )
          {
            v23 = 0;
            sz = 0LL;
            DC = GetDC(0LL);
            if ( DC )
            {
              memset_0((char *)&pvParam.Ptr + 4, 0, 0x1F4uLL);
              LODWORD(pvParam.Ptr) = 504;
              if ( SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0) )
              {
                v25 = CreateFontIndirectW(&lf);
                v26 = v25;
                if ( v25 )
                {
                  v27 = SelectObject(DC, v25);
                  v28 = lstrlenW(String);
                  GetTextExtentPointW(DC, String, v28, &sz);
                  cy = sz.cy;
                  if ( v106 > sz.cy )
                  {
                    cy = v106;
                  }
                  sz.cy = cy;
                  SelectObject(DC, v27);
                  DeleteObject(v26);
                  v23 = 1;
                }
              }
              ReleaseDC(0LL, DC);
              if ( v23 )
              {
                v31 = (unsigned int)(*(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v30) + 60) + 3);
                v32 = sz.cy;
                if ( (int)v31 > sz.cy )
                {
                  v32 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v31) + 60) + 3;
                }
                *(_DWORD *)(lParam + 16) = v32;
                v33 = Global_WindowsStorage_Untyped_rgshil(v31);
                *(_DWORD *)(lParam + 12) = sz.cx + 12 + *(_DWORD *)(v33 + 56);
                return 1LL;
              }
            }
          }
          return v9;
        case 0x4Eu:
          if ( (*((_DWORD *)this + 222) & 0x100) != 0
            && (*(_QWORD *)(lParam + 8) != 1LL || (unsigned int)(*(_DWORD *)(lParam + 16) + 104) > 1) )
          {
            return DefSubclassProc(v7, sz.cx, wParam, lParam);
          }
          v10 = 0;
          if ( *(_QWORD *)(lParam + 8) == 1LL )
          {
            v10 = 1;
            v9 = CListViewHost::_OnLVNotify(this, (struct tagLVDISPINFOW *)lParam);
          }
          else if ( GetParent(*(HWND *)lParam) == *((HWND *)this + 109) )
          {
            v10 = 1;
            v11 = *(_DWORD *)(lParam + 16);
            switch ( v11 )
            {
              case -321:
                if ( *((_DWORD *)this + 259) == 4 && (**(_BYTE **)(lParam + 32) & 1) != 0 )
                {
                  *(_OWORD *)&Point[0].x = 0LL;
                  LODWORD(v75) = 0;
                  v13 = *((_QWORD *)this + 131);
                  v14 = *(int (__fastcall **)(__int64, __int64, _QWORD, tagPOINT *))(*(_QWORD *)v13 + 208LL);
                  v15 = CListViewHost::_ColumnIndexToOrder((HWND *)this, *(_DWORD *)(lParam + 24));
                  if ( v14(v13, 1LL, v15, Point) >= 0 )
                  {
                    (*(void (__fastcall **)(_QWORD, _QWORD, tagPOINT *, _QWORD))(**((_QWORD **)this + 131) + 168LL))(
                      *((_QWORD *)this + 131),
                      0LL,
                      Point,
                      *(unsigned int *)(*(_QWORD *)(lParam + 32) + 4LL));
                  }
                  v7 = v67;
                }
                break;
              case -317:
                v12 = *(_DWORD *)(lParam + 28);
                if ( v12 == 40 )
                {
                  CListViewHost::_DoColumnHeaderMenu(this, *(unsigned int *)(lParam + 24), 0LL);
                }
                else if ( v12 == 13 || v12 == 32 )
                {
                  CListViewHost::_DoColumnClicked(this, *(_DWORD *)(lParam + 24));
                }
                break;
              case -311:
                PostMessageW(*((HWND *)this + 108), 0x4A9u, 0LL, 0LL);
                break;
              case -5:
                hWnda = 0LL;
                GetMsgPos((__int64)&hWnda);
                CListViewHost::_DoColumnsMenu((HWND *)this, (const struct tagPOINT *)&hWnda);
                v9 = 1LL;
                break;
            }
          }
          if ( !v10 )
          {
            return DefSubclassProc(v7, sz.cx, wParam, lParam);
          }
          return v9;
        case 0x7Bu:
          v17 = (HWND)SendMessageW(*((HWND *)this + 109), 0x101Fu, 0LL, 0LL);
          if ( GetFocus() != v17 )
          {
            return DefSubclassProc(v7, sz.cx, wParam, lParam);
          }
          sz.cx = (__int16)lParam;
          sz.cy = SWORD1(lParam);
          if ( lParam == -1 )
          {
            GetMsgPos((__int64)&sz);
          }
          CListViewHost::_DoColumnsMenu((HWND *)this, (const struct tagPOINT *)&sz);
          return v9;
        default:
          return DefSubclassProc(v7, sz.cx, wParam, lParam);
      }
      return v9;
    }
    switch ( wParam )
    {
      case 4uLL:
        KillTimer(hWnd, 4uLL);
        sz = 0LL;
        if ( IUnknown_QueryService(
               *((IUnknown **)this + 1),
               &IID_ITrackEvents,
               &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
               (void **)&sz) >= 0 )
        {
          (*(void (__fastcall **)(tagSIZE, const wchar_t *, __int64, __int64))(**(_QWORD **)&sz + 24LL))(
            sz,
            L"ViewScroll",
            1LL,
            1LL);
          (*(void (__fastcall **)(tagSIZE))(**(_QWORD **)&sz + 16LL))(sz);
        }
        *((_DWORD *)this + 222) &= ~0x400u;
        v34 = (int (__fastcall ***)(_QWORD, GUID *, tagSIZE *))*((_QWORD *)this + 117);
        if ( v34 )
        {
          sz = 0LL;
          if ( (**v34)(v34, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &sz) >= 0 )
          {
            (*(void (__fastcall **)(tagSIZE, _QWORD))(**(_QWORD **)&sz + 136LL))(sz, 0LL);
          }
          if ( sz )
          {
            (*(void (__fastcall **)(tagSIZE))(**(_QWORD **)&sz + 16LL))(sz);
          }
        }
        v35 = (int (__fastcall ***)(_QWORD, GUID *, tagSIZE *))*((_QWORD *)this + 119);
        if ( v35 )
        {
          sz = 0LL;
          if ( (**v35)(v35, &GUID_f845e7a1_70e0_4762_9f33_0dd705565347, &sz) >= 0 )
          {
            (*(void (__fastcall **)(tagSIZE, _QWORD))(**(_QWORD **)&sz + 80LL))(sz, 0LL);
          }
          if ( sz )
          {
            (*(void (__fastcall **)(tagSIZE))(**(_QWORD **)&sz + 16LL))(sz);
          }
        }
        if ( (*((_DWORD *)this + 222) & 0x800) != 0 )
        {
          InvalidateRect(*((HWND *)this + 109), 0LL, 0);
        }
        return v9;
      case 0xDuLL:
        KillTimer(hWnd, 0xDuLL);
        if ( *((_BYTE *)this + 1145) )
        {
          v36 = 0LL;
          hWnda = 0LL;
          v37 = (__int64 (__fastcall ***)(_QWORD, GUID *, HWND *))*((_QWORD *)this + 19);
          if ( v37 )
          {
            v38 = (**v37)(*((_QWORD *)this + 19), &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &hWnda);
            v36 = hWnda;
          }
          else
          {
            v38 = -2147467259;
          }
          if ( v38 >= 0 )
          {
            v38 = (*(__int64 (__fastcall **)(HWND, _QWORD))(*(_QWORD *)v36 + 24LL))(v36, 0LL);
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1119LL,
              (__int64)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)v38);
          }
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick>::GetImpl'::`2'::impl) )
          {
            v39 = SpotlightHotspotHandler_Action(L"OnSingleClick");
            if ( v39 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1125LL,
                (__int64)"shell\\shell32\\listviewhost.cpp",
                (const char *)(unsigned int)v39);
            }
          }
          v66 = *((_DWORD *)this + 258);
          v65 = (v66 & 0x8000000) != 0;
          Context = 0LL;
          fPending = 0;
          if ( __std_init_once_begin_initialize(
                 &`DesktopIconLayoutLogging::Instance'::`2'::wrapper,
                 0,
                 &fPending,
                 &Context)
            && fPending )
          {
            Context = &qword_180747B00;
            qword_180747B08 = 0LL;
            byte_180747B10 = 0;
            dword_180747B14 = 0;
            qword_180747B00 = (__int64)&HomegroupLogging::`vftable';
            CallbackContext = &`DesktopIconLayoutLogging::StaticHandle::StaticHandle'::`2'::__hInner;
            atexit(_lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_);
            v40 = (ULONGLONG *)CallbackContext;
            qword_180747B08 = (__int64)CallbackContext;
            byte_180747B10 = 1;
            *(_OWORD *)&Point[0].x = *(_OWORD *)(*((_QWORD *)CallbackContext + 1) - 16LL);
            if ( *((_QWORD *)CallbackContext + 4) )
            {
              __fastfail(5u);
            }
            *((_QWORD *)CallbackContext + 5) = 0LL;
            v40[6] = 0LL;
            if ( !EtwEventRegister((LPCGUID)Point, (PENABLECALLBACK)tlgEnableCallback, v40, v40 + 4) )
            {
              EtwEventSetInformation(v40[4], EventProviderSetTraits, (PVOID)v40[1], *(unsigned __int16 *)v40[1]);
            }
            dword_180747B14 = 1;
            (*(void (__fastcall **)(__int64 *))(qword_180747B00 + 8))(&qword_180747B00);
            InitOnceComplete(&`DesktopIconLayoutLogging::Instance'::`2'::wrapper, 0, &qword_180747B00);
            v7 = v67;
          }
          v41 = *((_QWORD *)Context + 1);
          if ( *(_DWORD *)v41 > 5u
            && (*(_QWORD *)(v41 + 16) & 0x400000000000LL) != 0
            && (*(_QWORD *)(v41 + 24) & 0x400000000000LL) == *(_QWORD *)(v41 + 24) )
          {
            v69 = 50331648LL;
            v68 = 0;
            v58 = v65;
            v59 = 1;
            v60 = *((_BYTE *)this + 1145);
            v61 = *((_BYTE *)this + 1144);
            v62 = 0;
            v65 = v38;
            v63 = 1;
            v64 = 0;
            v104 = &v69;
            v105 = 8LL;
            v102 = &v68;
            v103 = 4LL;
            v100 = &v58;
            v101 = 1LL;
            v98 = &v59;
            v99 = 1LL;
            v96 = &v66;
            v97 = 4LL;
            v94 = &v60;
            v95 = 1LL;
            v92 = &v61;
            v93 = 1LL;
            v90 = &v62;
            v91 = 1LL;
            v88 = &v65;
            v89 = 4LL;
            v86 = &v63;
            v87 = 1LL;
            v84 = &v64;
            v85 = 1LL;
            *(_DWORD *)&EventDescriptor.Id = 184549376;
            *(_DWORD *)&EventDescriptor.Level = 5;
            EventDescriptor.Keyword = 0x400000000000LL;
            pvParam.Ptr = *(_QWORD *)(v41 + 8);
            pvParam.Size = *(unsigned __int16 *)pvParam.Ptr;
            pvParam.Reserved = 2;
            v81 = &unk_1806C22F0;
            v82 = 233;
            v83 = 1;
            LODWORD(v67) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
            EtwEventWriteTransfer(*(_QWORD *)(v41 + 32), &EventDescriptor, 0LL, 0LL, 0xDu, &pvParam);
          }
          goto LABEL_144;
        }
        break;
      case 0x60uLL:
        DesktopIconLayoutTelemetry::TraceLoggingInfo("Spotlight hover timer over");
        if ( !KillTimer(v7, 0x60uLL) )
        {
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x477,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            v42);
        }
        *((_BYTE *)this + 1146) = 0;
        if ( !CListViewHost::IsDesktopSpotlightIcon(this, *((_DWORD *)this + 287))
          || *((_DWORD *)this + 287) != *((_DWORD *)this + 288) )
        {
          return DefSubclassProc(v7, sz.cx, wParam, lParam);
        }
        hWnda = 0LL;
        v43 = (__int64 (__fastcall ***)(_QWORD, GUID *, HWND *))*((_QWORD *)this + 19);
        if ( v43 )
        {
          v44 = (**v43)(v43, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &hWnda);
        }
        else
        {
          v44 = -2147467259;
        }
        if ( v44 >= 0 )
        {
          v45 = *((_BYTE *)this + 1145);
          (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, _DWORD))(**((_QWORD **)this + 114) + 160LL))(
            *((_QWORD *)this + 114),
            0xFFFFFFFFLL,
            0xFFFFFFFFLL,
            2LL,
            0);
          (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, int))(**((_QWORD **)this + 114) + 160LL))(
            *((_QWORD *)this + 114),
            *((unsigned int *)this + 287),
            0xFFFFFFFFLL,
            2LL,
            2);
          v48 = CListViewHost::ShowContextMenuForSpotlight(this, *((_DWORD *)this + 287), v46, v47);
          if ( v48 >= 0 )
          {
            DesktopIconLayoutTelemetry::SpotlightFlyoutOnIconHovered((__int64)retaddr);
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1161LL,
              (__int64)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)v48);
          }
          if ( !v45 )
          {
            (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, _DWORD))(**((_QWORD **)this + 114) + 160LL))(
              *((_QWORD *)this + 114),
              0xFFFFFFFFLL,
              0xFFFFFFFFLL,
              2LL,
              0);
          }
          v7 = v67;
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1149LL,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v44);
        }
        goto LABEL_144;
      default:
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::GetImpl'::`2'::impl)
          && wParam == 64 )
        {
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::__private_GetVariant((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::GetImpl'::`2'::impl) == 1 )
          {
            hWnda = 0LL;
            v49 = (__int64 (__fastcall ***)(_QWORD, GUID *, HWND *))*((_QWORD *)this + 19);
            if ( v49 )
            {
              v50 = (**v49)(v49, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &hWnda);
            }
            else
            {
              v50 = -2147467259;
            }
            if ( v50 >= 0 )
            {
              DesktopIconLayoutTelemetry::SpotlightIconSingleClickLaunch((__int64)retaddr);
              (*(void (__fastcall **)(HWND, __int64))(*(_QWORD *)hWnda + 24LL))(hWnda, 1LL);
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1180LL,
                (__int64)"shell\\shell32\\listviewhost.cpp",
                (const char *)(unsigned int)v50);
            }
LABEL_144:
            if ( hWnda )
            {
              (*(void (__fastcall **)(HWND))(*(_QWORD *)hWnda + 16LL))(hWnda);
            }
          }
        }
        else if ( (*((_DWORD *)this + 222) & 0x100) == 0 && (wParam == 1 || wParam == 32) )
        {
          KillTimer(v7, 1uLL);
          KillTimer(v7, 0x20uLL);
          *((_BYTE *)this + 801) = 1;
          CListViewHost::_SetRedraw(this, 0);
          CListViewHost::FinishAndSaveBatchPositionChanges((CListViewHost *)((char *)this + 136), 0);
          *((_BYTE *)this + 793) = 0;
          *((_BYTE *)this + 801) = 0;
          return v9;
        }
        break;
    }
    return DefSubclassProc(v7, sz.cx, wParam, lParam);
  }
  if ( uMsg != 1193 )
  {
    if ( uMsg == 1194 )
    {
      CListViewHost::_OnDelayedGroupCollectionChanged(this);
      return v9;
    }
    if ( uMsg == 1204 )
    {
      CListViewHost::OnImageListChanged((CListViewHost *)((char *)this + 128));
      return v9;
    }
    return DefSubclassProc(v7, sz.cx, wParam, lParam);
  }
  ListViewColumnCount = CListViewHost::_GetListViewColumnCount(this);
  v52 = DSA_Create(20, ListViewColumnCount);
  if ( v52 )
  {
    for ( i = 0; i < ListViewColumnCount; ++i )
    {
      *(_OWORD *)&Point[0].x = 0LL;
      LODWORD(v75) = 0;
      v54 = CListViewHost::_ColumnOrderToIndex((HWND *)this, i);
      v76 = 0LL;
      v77 = 0LL;
      v78 = 0LL;
      v79 = 0LL;
      LODWORD(v76) = 8;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int128 *))(**((_QWORD **)this + 114) + 488LL))(
             *((_QWORD *)this + 114),
             v54,
             &v76) < 0
        || (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, tagPOINT *))(**((_QWORD **)this + 131) + 208LL))(
             *((_QWORD *)this + 131),
             0LL,
             HIDWORD(v77),
             Point) < 0
        || DSA_InsertItem(v52, 0x7FFFFFFF, Point) == -1 )
      {
        goto LABEL_166;
      }
    }
    hWnda = 0LL;
    v55 = *(_DWORD *)v52;
    ItemPtr = DSA_GetItemPtr(v52, 0);
    if ( (int)PSCreatePropertyKeyStore(
                (__int64)ItemPtr,
                v55,
                (__int64)&GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
                (__int64)&hWnda) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, HWND, __int64))(**((_QWORD **)this + 131) + 128LL))(
        *((_QWORD *)this + 131),
        1LL,
        hWnda,
        1LL);
      (*(void (__fastcall **)(HWND))(*(_QWORD *)hWnda + 16LL))(hWnda);
    }
LABEL_166:
    DSA_Destroy(v52);
  }
  RedrawWindow(*((HWND *)this + 109), 0LL, 0LL, 0x105u);
  return v9;
}

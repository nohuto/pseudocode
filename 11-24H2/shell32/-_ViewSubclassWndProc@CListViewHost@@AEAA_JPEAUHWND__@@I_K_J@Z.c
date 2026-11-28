/*
 * XREFs of ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800C6320
 * Callers:
 *     ?s_ViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800C62A0 (-s_ViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x180037438 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180037588 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     DSA_Destroy @ 0x180038664 (DSA_Destroy.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x1800674AC (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?_GetListViewColumnCount@CListViewHost@@AEAAIXZ @ 0x18006754C (-_GetListViewColumnCount@CListViewHost@@AEAAIXZ.c)
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18006C0A0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x180079954 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment@@@details@wil@@QEAA_NXZ @ 0x18008392C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperi.c)
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800A8850 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     DefSubclassProc @ 0x1800B4900 (DefSubclassProc.c)
 *     ?UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800BADF0 (-UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z @ 0x1800BBE10 (-_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z.c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x1800C9CFC (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 *     ?OnImageListChanged@CListViewHost@@UEAAJXZ @ 0x180180B90 (-OnImageListChanged@CListViewHost@@UEAAJXZ.c)
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z @ 0x180229DF0 (-_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     atexit @ 0x180236BFC (atexit.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     DrawMenuItem @ 0x180274C90 (DrawMenuItem.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802909A8 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment@@@details@wil@@QEAA?AW4Variant_DesktopSpotlightInteractionExperiment@@W4VariantReportingKind@3@_N@Z @ 0x1802F1CF8 (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExper.c)
 *     ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NH@Z @ 0x18046912C (-IsDesktopSpotlightIcon@CListViewHost@@AEAA_NH@Z.c)
 *     ?ShowContextMenuForSpotlight@CListViewHost@@AEAAJHH@Z @ 0x18046AE5C (-ShowContextMenuForSpotlight@CListViewHost@@AEAAJHH@Z.c)
 *     ?SpotlightFlyoutOnIconHovered@DesktopIconLayoutTelemetry@@SAXXZ @ 0x18046B23C (-SpotlightFlyoutOnIconHovered@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ?SpotlightIconSingleClickLaunch@DesktopIconLayoutTelemetry@@SAXXZ @ 0x18046B32C (-SpotlightIconSingleClickLaunch@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ?TraceLoggingInfo@DesktopIconLayoutTelemetry@@SAXPEBDZZ @ 0x18046B9AC (-TraceLoggingInfo@DesktopIconLayoutTelemetry@@SAXPEBDZZ.c)
 *     ?_DoColumnClicked@CListViewHost@@AEAAXI@Z @ 0x18046C100 (-_DoColumnClicked@CListViewHost@@AEAAXI@Z.c)
 *     ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x18046C1C4 (-_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z @ 0x18046C5D8 (-_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x18046D40C (-_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59927077@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18046E314 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59927077@@@details@wil@@QEAA_NW4R.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick@@@details@wil@@QEAA_NXZ @ 0x18046E3DC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconFor.c)
 *     ?SpotlightHotspotHandler_Action@@YAJPEBG@Z @ 0x1804F0928 (-SpotlightHotspotHandler_Action@@YAJPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  unsigned int CachedImageIndexW; // r13d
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
  LONG v30; // ecx
  LONG v31; // eax
  int (__fastcall ***v32)(_QWORD, GUID *, tagSIZE *); // rcx
  int (__fastcall ***v33)(_QWORD, GUID *, tagSIZE *); // rcx
  HWND v34; // rcx
  __int64 (__fastcall ***v35)(_QWORD, GUID *, HWND *); // r9
  int v36; // ebx
  int v37; // eax
  ULONGLONG *v38; // rdi
  __int64 v39; // r10
  const char *v40; // r9
  __int64 (__fastcall ***v41)(_QWORD, GUID *, HWND *); // rcx
  int v42; // ebx
  char v43; // r15
  int v44; // r8d
  int v45; // eax
  __int64 (__fastcall ***v46)(_QWORD, GUID *, HWND *); // rcx
  int v47; // ebx
  unsigned int ListViewColumnCount; // r15d
  struct _DSA *v49; // rbx
  unsigned int i; // edi
  unsigned int v51; // eax
  unsigned int v52; // edi
  PVOID ItemPtr; // rax
  bool v55; // [rsp+30h] [rbp-D0h] BYREF
  char v56; // [rsp+31h] [rbp-CFh] BYREF
  char v57; // [rsp+32h] [rbp-CEh] BYREF
  char v58; // [rsp+33h] [rbp-CDh] BYREF
  char v59; // [rsp+34h] [rbp-CCh] BYREF
  char v60; // [rsp+35h] [rbp-CBh] BYREF
  char v61; // [rsp+36h] [rbp-CAh] BYREF
  BOOL v62; // [rsp+38h] [rbp-C8h] BYREF
  int v63; // [rsp+3Ch] [rbp-C4h] BYREF
  HWND v64; // [rsp+40h] [rbp-C0h]
  int v65; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v66; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID Context; // [rsp+58h] [rbp-A8h] BYREF
  tagSIZE sz; // [rsp+60h] [rbp-A0h] BYREF
  HWND hWnda; // [rsp+68h] [rbp-98h] BYREF
  BOOL fPending; // [rsp+70h] [rbp-90h] BYREF
  tagPOINT Point[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v72; // [rsp+88h] [rbp-78h]
  __int128 v73; // [rsp+90h] [rbp-70h] BYREF
  __int128 v74; // [rsp+A0h] [rbp-60h]
  __int128 v75; // [rsp+B0h] [rbp-50h]
  __int64 v76; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *pvParam; // [rsp+D0h] [rbp-30h] BYREF
  int v78; // [rsp+D8h] [rbp-28h]
  int v79; // [rsp+DCh] [rbp-24h]
  void *v80; // [rsp+E0h] [rbp-20h]
  int v81; // [rsp+E8h] [rbp-18h]
  int v82; // [rsp+ECh] [rbp-14h]
  char *v83; // [rsp+F0h] [rbp-10h]
  __int64 v84; // [rsp+F8h] [rbp-8h]
  char *v85; // [rsp+100h] [rbp+0h]
  __int64 v86; // [rsp+108h] [rbp+8h]
  BOOL *v87; // [rsp+110h] [rbp+10h]
  __int64 v88; // [rsp+118h] [rbp+18h]
  char *v89; // [rsp+120h] [rbp+20h]
  __int64 v90; // [rsp+128h] [rbp+28h]
  char *v91; // [rsp+130h] [rbp+30h]
  __int64 v92; // [rsp+138h] [rbp+38h]
  char *v93; // [rsp+140h] [rbp+40h]
  __int64 v94; // [rsp+148h] [rbp+48h]
  int *v95; // [rsp+150h] [rbp+50h]
  __int64 v96; // [rsp+158h] [rbp+58h]
  char *v97; // [rsp+160h] [rbp+60h]
  __int64 v98; // [rsp+168h] [rbp+68h]
  bool *v99; // [rsp+170h] [rbp+70h]
  __int64 v100; // [rsp+178h] [rbp+78h]
  int *v101; // [rsp+180h] [rbp+80h]
  __int64 v102; // [rsp+188h] [rbp+88h]
  __int64 *v103; // [rsp+190h] [rbp+90h]
  __int64 v104; // [rsp+198h] [rbp+98h]
  LONG v105; // [rsp+1ACh] [rbp+ACh]
  LOGFONTW lf; // [rsp+1B0h] [rbp+B0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+2D0h] [rbp+1D0h] BYREF
  WCHAR String[264]; // [rsp+2E0h] [rbp+1E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+548h] [rbp+448h]

  sz.cx = uMsg;
  v7 = hWnd;
  v64 = hWnd;
  v9 = 0LL;
  if ( uMsg <= 0x113 )
  {
    if ( uMsg != 275 )
    {
      switch ( uMsg )
      {
        case 5u:
          if ( (*((_BYTE *)this + 1032) & 0x20) != 0 )
            CListViewHost::_SetRedraw(this, 0);
          v9 = DefSubclassProc(v7, uMsg, wParam, lParam);
          updated = CListViewHost::UpdateImagesPerWorkArea(this);
          if ( updated < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x44A,
              (int)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)updated);
          if ( (*((_BYTE *)this + 1032) & 0x20) != 0 )
            CListViewHost::_SetRedraw(this, 1);
          return v9;
        case 6u:
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59927077>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59927077>::GetImpl'::`2'::impl) )
          {
            if ( !wParam )
            {
              hWnda = 0LL;
              if ( (*(int (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 114) + 672LL))(
                     *((_QWORD *)this + 114),
                     &hWnda) >= 0 )
                SendMessageW(hWnda, 0x41Cu, 0LL, 0LL);
            }
          }
          return DefSubclassProc(v7, sz.cx, wParam, lParam);
        case 0xAu:
          if ( !wParam )
            LODWORD(v9) = 2;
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
            return DefSubclassProc(v7, sz.cx, wParam, lParam);
          *(_OWORD *)&Point[0].x = 0LL;
          v72 = 0LL;
          GetCursorPos(Point);
          ScreenToClient(*((HWND *)this + 109), Point);
          SendMessageW(*((HWND *)this + 109), 0x1012u, 0xFFFFFFFFFFFFFFFFuLL, (LPARAM)Point);
          if ( Point[1].y != -1 && (Point[1].x & 0xE) != 0 || Point[1].x == 0x10000000 )
            return 3LL;
          else
            return 1LL;
        case 0x2Bu:
          if ( *(_DWORD *)lParam != 1 || !*((_DWORD *)this + 223) )
            return DefSubclassProc(v7, sz.cx, wParam, lParam);
          *(_OWORD *)&Point[0].x = 0LL;
          LODWORD(v72) = 0;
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
            goto LABEL_60;
          v73 = 0LL;
          v74 = 0LL;
          v75 = 0LL;
          v76 = 0LL;
          LODWORD(v73) = 1;
          v19 = *((_QWORD *)this + 114);
          v20 = *(int (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v19 + 488LL);
          v21 = CListViewHost::_ColumnOrderToIndex(this, fPending);
          if ( v20(v19, v21, &v73) < 0 )
            goto LABEL_60;
          if ( (DWORD1(v73) & 0x2000000) != 0 )
          {
            v22 = -16751;
          }
          else if ( (WORD2(v73) & 0x400) != 0 )
          {
            v22 = -16749;
          }
          else
          {
            if ( (WORD2(v73) & 0x200) == 0 )
              goto LABEL_60;
            v22 = -16750;
          }
          CachedImageIndexW = Shell_GetCachedImageIndexW(L"shell32.dll", v22, 0);
LABEL_60:
          DrawMenuItem(lParam, String, CachedImageIndexW, 0LL, 0);
          break;
        case 0x2Cu:
          if ( *(_DWORD *)lParam != 1 || !*((_DWORD *)this + 223) )
            return DefSubclassProc(v7, sz.cx, wParam, lParam);
          *(_OWORD *)&Point[0].x = 0LL;
          LODWORD(v72) = 0;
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
              memset_0((char *)&pvParam + 4, 0, 0x1F4uLL);
              LODWORD(pvParam) = 504;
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
                  if ( v105 > sz.cy )
                    cy = v105;
                  sz.cy = cy;
                  SelectObject(DC, v27);
                  DeleteObject(v26);
                  v23 = 1;
                }
              }
              ReleaseDC(0LL, DC);
              if ( v23 )
              {
                v30 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 60) + 3;
                v31 = sz.cy;
                if ( v30 > sz.cy )
                  v31 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 60) + 3;
                *(_DWORD *)(lParam + 16) = v31;
                *(_DWORD *)(lParam + 12) = sz.cx + 12 + *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 56);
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
                  LODWORD(v72) = 0;
                  v13 = *((_QWORD *)this + 131);
                  v14 = *(int (__fastcall **)(__int64, __int64, _QWORD, tagPOINT *))(*(_QWORD *)v13 + 208LL);
                  v15 = CListViewHost::_ColumnIndexToOrder((HWND *)this, *(_DWORD *)(lParam + 24));
                  if ( v14(v13, 1LL, v15, Point) >= 0 )
                    (*(void (__fastcall **)(_QWORD, _QWORD, tagPOINT *, _QWORD))(**((_QWORD **)this + 131) + 168LL))(
                      *((_QWORD *)this + 131),
                      0LL,
                      Point,
                      *(unsigned int *)(*(_QWORD *)(lParam + 32) + 4LL));
                  v7 = v64;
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
                GetMsgPos(&hWnda);
                CListViewHost::_DoColumnsMenu(this, (const struct tagPOINT *)&hWnda);
                v9 = 1LL;
                break;
            }
          }
          if ( !v10 )
            return DefSubclassProc(v7, sz.cx, wParam, lParam);
          return v9;
        case 0x7Bu:
          v17 = (HWND)SendMessageW(*((HWND *)this + 109), 0x101Fu, 0LL, 0LL);
          if ( GetFocus() != v17 )
            return DefSubclassProc(v7, sz.cx, wParam, lParam);
          sz.cx = (__int16)lParam;
          sz.cy = SWORD1(lParam);
          if ( lParam == -1 )
            GetMsgPos(&sz);
          CListViewHost::_DoColumnsMenu(this, (const struct tagPOINT *)&sz);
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
        v32 = (int (__fastcall ***)(_QWORD, GUID *, tagSIZE *))*((_QWORD *)this + 117);
        if ( v32 )
        {
          sz = 0LL;
          if ( (**v32)(v32, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &sz) >= 0 )
            (*(void (__fastcall **)(tagSIZE, _QWORD))(**(_QWORD **)&sz + 136LL))(sz, 0LL);
          if ( sz )
            (*(void (__fastcall **)(tagSIZE))(**(_QWORD **)&sz + 16LL))(sz);
        }
        v33 = (int (__fastcall ***)(_QWORD, GUID *, tagSIZE *))*((_QWORD *)this + 119);
        if ( v33 )
        {
          sz = 0LL;
          if ( (**v33)(v33, &GUID_f845e7a1_70e0_4762_9f33_0dd705565347, &sz) >= 0 )
            (*(void (__fastcall **)(tagSIZE, _QWORD))(**(_QWORD **)&sz + 80LL))(sz, 0LL);
          if ( sz )
            (*(void (__fastcall **)(tagSIZE))(**(_QWORD **)&sz + 16LL))(sz);
        }
        if ( (*((_DWORD *)this + 222) & 0x800) != 0 )
          InvalidateRect(*((HWND *)this + 109), 0LL, 0);
        return v9;
      case 0xDuLL:
        KillTimer(hWnd, 0xDuLL);
        if ( *((_BYTE *)this + 1145) )
        {
          v34 = 0LL;
          hWnda = 0LL;
          v35 = (__int64 (__fastcall ***)(_QWORD, GUID *, HWND *))*((_QWORD *)this + 19);
          if ( v35 )
          {
            v36 = (**v35)(*((_QWORD *)this + 19), &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &hWnda);
            v34 = hWnda;
          }
          else
          {
            v36 = -2147467259;
          }
          if ( v36 >= 0 )
            v36 = (*(__int64 (__fastcall **)(HWND, _QWORD))(*(_QWORD *)v34 + 24LL))(v34, 0LL);
          else
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x45F,
              (int)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)v36);
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick>::GetImpl'::`2'::impl) )
          {
            v37 = SpotlightHotspotHandler_Action(L"OnSingleClick");
            if ( v37 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x465,
                (int)"shell\\shell32\\listviewhost.cpp",
                (const char *)(unsigned int)v37);
          }
          v63 = *((_DWORD *)this + 258);
          v62 = (v63 & 0x8000000) != 0;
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
            v38 = (ULONGLONG *)CallbackContext;
            qword_180747B08 = (__int64)CallbackContext;
            byte_180747B10 = 1;
            *(_OWORD *)&Point[0].x = *(_OWORD *)(*((_QWORD *)CallbackContext + 1) - 16LL);
            if ( *((_QWORD *)CallbackContext + 4) )
              __fastfail(5u);
            *((_QWORD *)CallbackContext + 5) = 0LL;
            v38[6] = 0LL;
            if ( !EtwEventRegister((LPCGUID)Point, (PENABLECALLBACK)tlgEnableCallback, v38, v38 + 4) )
              EtwEventSetInformation(v38[4], (EVENT_INFO_CLASS)2, (PVOID)v38[1], *(unsigned __int16 *)v38[1]);
            dword_180747B14 = 1;
            (*(void (__fastcall **)(__int64 *))(qword_180747B00 + 8))(&qword_180747B00);
            InitOnceComplete(&`DesktopIconLayoutLogging::Instance'::`2'::wrapper, 0, &qword_180747B00);
            v7 = v64;
          }
          v39 = *((_QWORD *)Context + 1);
          if ( *(_DWORD *)v39 > 5u
            && (*(_QWORD *)(v39 + 16) & 0x400000000000LL) != 0
            && (*(_QWORD *)(v39 + 24) & 0x400000000000LL) == *(_QWORD *)(v39 + 24) )
          {
            v66 = 50331648LL;
            v65 = 0;
            v55 = v62;
            v56 = 1;
            v57 = *((_BYTE *)this + 1145);
            v58 = *((_BYTE *)this + 1144);
            v59 = 0;
            v62 = v36;
            v60 = 1;
            v61 = 0;
            v103 = &v66;
            v104 = 8LL;
            v101 = &v65;
            v102 = 4LL;
            v99 = &v55;
            v100 = 1LL;
            v97 = &v56;
            v98 = 1LL;
            v95 = &v63;
            v96 = 4LL;
            v93 = &v57;
            v94 = 1LL;
            v91 = &v58;
            v92 = 1LL;
            v89 = &v59;
            v90 = 1LL;
            v87 = &v62;
            v88 = 4LL;
            v85 = &v60;
            v86 = 1LL;
            v83 = &v61;
            v84 = 1LL;
            *(_DWORD *)&EventDescriptor.Id = 184549376;
            *(_DWORD *)&EventDescriptor.Level = 5;
            EventDescriptor.Keyword = 0x400000000000LL;
            pvParam = *(unsigned __int16 **)(v39 + 8);
            v78 = *pvParam;
            v79 = 2;
            v80 = &unk_1806C22F0;
            v81 = 233;
            v82 = 1;
            LODWORD(v64) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
            EtwEventWriteTransfer(
              *(_QWORD *)(v39 + 32),
              &EventDescriptor,
              0LL,
              0LL,
              0xDu,
              (PEVENT_DATA_DESCRIPTOR)&pvParam);
          }
          goto LABEL_144;
        }
        break;
      case 0x60uLL:
        DesktopIconLayoutTelemetry::TraceLoggingInfo("Spotlight hover timer over");
        if ( !KillTimer(v7, 0x60uLL) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x477,
            (unsigned int)"shell\\shell32\\listviewhost.cpp",
            v40);
        *((_BYTE *)this + 1146) = 0;
        if ( !CListViewHost::IsDesktopSpotlightIcon(this, *((_DWORD *)this + 287))
          || *((_DWORD *)this + 287) != *((_DWORD *)this + 288) )
        {
          return DefSubclassProc(v7, sz.cx, wParam, lParam);
        }
        hWnda = 0LL;
        v41 = (__int64 (__fastcall ***)(_QWORD, GUID *, HWND *))*((_QWORD *)this + 19);
        if ( v41 )
          v42 = (**v41)(v41, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &hWnda);
        else
          v42 = -2147467259;
        if ( v42 >= 0 )
        {
          v43 = *((_BYTE *)this + 1145);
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
          v45 = CListViewHost::ShowContextMenuForSpotlight(this, *((_DWORD *)this + 287), v44);
          if ( v45 >= 0 )
            DesktopIconLayoutTelemetry::SpotlightFlyoutOnIconHovered();
          else
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x489,
              (int)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)v45);
          if ( !v43 )
            (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, _DWORD))(**((_QWORD **)this + 114) + 160LL))(
              *((_QWORD *)this + 114),
              0xFFFFFFFFLL,
              0xFFFFFFFFLL,
              2LL,
              0);
          v7 = v64;
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x47D,
            (int)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v42);
        }
        goto LABEL_144;
      default:
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::GetImpl'::`2'::impl)
          && wParam == 64 )
        {
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::__private_GetVariant(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::GetImpl'::`2'::impl) == 1 )
          {
            hWnda = 0LL;
            v46 = (__int64 (__fastcall ***)(_QWORD, GUID *, HWND *))*((_QWORD *)this + 19);
            if ( v46 )
              v47 = (**v46)(v46, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &hWnda);
            else
              v47 = -2147467259;
            if ( v47 >= 0 )
            {
              DesktopIconLayoutTelemetry::SpotlightIconSingleClickLaunch();
              (*(void (__fastcall **)(HWND, __int64))(*(_QWORD *)hWnda + 24LL))(hWnda, 1LL);
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x49C,
                (int)"shell\\shell32\\listviewhost.cpp",
                (const char *)(unsigned int)v47);
            }
LABEL_144:
            if ( hWnda )
              (*(void (__fastcall **)(HWND))(*(_QWORD *)hWnda + 16LL))(hWnda);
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
  v49 = DSA_Create(20, ListViewColumnCount);
  if ( v49 )
  {
    for ( i = 0; i < ListViewColumnCount; ++i )
    {
      *(_OWORD *)&Point[0].x = 0LL;
      LODWORD(v72) = 0;
      v51 = CListViewHost::_ColumnOrderToIndex(this, i);
      v73 = 0LL;
      v74 = 0LL;
      v75 = 0LL;
      v76 = 0LL;
      LODWORD(v73) = 8;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int128 *))(**((_QWORD **)this + 114) + 488LL))(
             *((_QWORD *)this + 114),
             v51,
             &v73) < 0
        || (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, tagPOINT *))(**((_QWORD **)this + 131) + 208LL))(
             *((_QWORD *)this + 131),
             0LL,
             HIDWORD(v74),
             Point) < 0
        || DSA_InsertItem(v49, 0x7FFFFFFF, Point) == -1 )
      {
        goto LABEL_166;
      }
    }
    hWnda = 0LL;
    v52 = *(_DWORD *)v49;
    ItemPtr = DSA_GetItemPtr(v49, 0);
    if ( (int)PSCreatePropertyKeyStore(ItemPtr, v52, &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, &hWnda) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, HWND, __int64))(**((_QWORD **)this + 131) + 128LL))(
        *((_QWORD *)this + 131),
        1LL,
        hWnda,
        1LL);
      (*(void (__fastcall **)(HWND))(*(_QWORD *)hWnda + 16LL))(hWnda);
    }
LABEL_166:
    DSA_Destroy(v49);
  }
  RedrawWindow(*((HWND *)this + 109), 0LL, 0LL, 0x105u);
  return v9;
}

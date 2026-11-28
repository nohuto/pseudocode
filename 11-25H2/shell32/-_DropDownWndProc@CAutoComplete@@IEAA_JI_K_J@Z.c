/*
 * XREFs of ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800B91CC
 * Callers:
 *     ?s_DropDownWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1800B90C0 (-s_DropDownWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18005DBD0 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x180060058 (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     ?_CleanUpVisibleStateData@CAutoComplete@@IEAAXXZ @ 0x18009F348 (-_CleanUpVisibleStateData@CAutoComplete@@IEAAXXZ.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800A02B0 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ @ 0x1800B9A60 (-_UpdateScrollbar@CAutoComplete@@IEAAXXZ.c)
 *     ?Release@CAutoComplete@@UEAAKXZ @ 0x1800B9B90 (-Release@CAutoComplete@@UEAAKXZ.c)
 *     ?_UnSubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1800B9BC4 (-_UnSubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_OnListViewCreate@CAutoComplete@@IEAAXXZ @ 0x1800B9D70 (-_OnListViewCreate@CAutoComplete@@IEAAXXZ.c)
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ @ 0x180197860 (-_UpdateGrip@CAutoComplete@@IEAAXXZ.c)
 *     ?_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z @ 0x1801AC5E4 (-_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z.c)
 *     ?_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z @ 0x1801CE908 (-_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z.c)
 *     ?CalculateTextHeightForDPI@AccessibilityHelpers@@YAJI@Z @ 0x1801EDE38 (-CalculateTextHeightForDPI@AccessibilityHelpers@@YAJI@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ @ 0x18020E904 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoComplete_FixFlickers@@@details@wil@@QEAA_NXZ @ 0x18020EB2C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoComplete_FixFlickers@@@detail.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_OnEraseBackground@CAutoComplete@@IEAA_J_K@Z @ 0x18044ED48 (-_OnEraseBackground@CAutoComplete@@IEAA_J_K@Z.c)
 */

unsigned __int64 __fastcall CAutoComplete::_DropDownWndProc(
        CAutoComplete *this,
        UINT Msg,
        WPARAM a3,
        struct tagDRAWITEMSTRUCT *a4)
{
  WPARAM v5; // r13
  UINT v6; // r14d
  unsigned __int64 result; // rax
  HWND v9; // rcx
  int v10; // edi
  HWND v11; // r10
  int v12; // ebx
  int v13; // edi
  int v14; // edi
  int v15; // ebx
  int SystemMetrics; // eax
  LONG v17; // ebx
  int nHeight; // edi
  HWND v19; // rcx
  UINT v20; // edi
  HWND v21; // rcx
  HWND v22; // rcx
  int v23; // edi
  int v24; // ebx
  int v25; // r12d
  int v26; // ebx
  int v27; // edi
  int v28; // r12d
  HWND v29; // rcx
  HWND v30; // rdi
  HWND v31; // rcx
  HWND v32; // rcx
  HWND v33; // rcx
  HWND v34; // rcx
  HWND v35; // rcx
  UINT DpiForWindow; // eax
  unsigned int v37; // edx
  unsigned int v38; // eax
  UINT x; // ecx
  int v40; // eax
  HWND v41; // rax
  HWND v42; // rcx
  HWND v43; // r9
  int nTrackPos; // ecx
  struct tagDRAWITEMSTRUCT *v45; // r9
  HWND v46; // rcx
  HWND v47; // rcx
  LONG WindowLongW; // eax
  int v49; // ecx
  int v50; // [rsp+40h] [rbp-29h] BYREF
  int v51; // [rsp+44h] [rbp-25h] BYREF
  int cy; // [rsp+48h] [rbp-21h] BYREF
  POINT pt; // [rsp+50h] [rbp-19h] BYREF
  tagSCROLLINFO Rect; // [rsp+58h] [rbp-11h] BYREF

  v5 = a3;
  v6 = Msg;
  if ( Msg <= 0x2C )
  {
    if ( Msg == 44 )
    {
      if ( !(unsigned int)IsChildWindowDpiMessageEnabled(*((_QWORD *)this + 161)) )
        goto LABEL_90;
      v35 = (HWND)*((_QWORD *)this + 160);
      pt.x = 18;
      SHLogicalToPhysicalDPI(v35, (int *)&pt, 0LL);
      DpiForWindow = GetDpiForWindow(*((HWND *)this + 160));
      v38 = AccessibilityHelpers::CalculateTextHeightForDPI(DpiForWindow, v37);
      x = pt.x;
      if ( pt.x < v38 )
        x = v38;
      a4->itemState = x;
    }
    else
    {
      if ( Msg <= 0x18 )
      {
        switch ( Msg )
        {
          case 0x18u:
            *((_DWORD *)this + 354) = 0;
            if ( !(_DWORD)a3 )
              CAutoComplete::_CleanUpVisibleStateData((HWND *)this);
            break;
          case 2u:
            if ( CAutoComplete::s_hwndDropDown && CAutoComplete::s_hwndDropDown == *((HWND *)this + 160) )
            {
              AcquireSRWLockExclusive(&CAutoComplete::s_srwMouseHookLock);
              if ( CAutoComplete::s_hhookMouse )
              {
                UnhookWindowsHookEx(CAutoComplete::s_hhookMouse);
                CAutoComplete::s_hhookMouse = 0LL;
              }
              ReleaseSRWLockExclusive(&CAutoComplete::s_srwMouseHookLock);
              CAutoComplete::s_hwndDropDown = 0LL;
            }
            CAutoComplete::_UnSubClassParent(this, *((HWND *)this + 141));
            SetWindowLongPtrW(*((HWND *)this + 160), -21, 0LL);
            v29 = (HWND)*((_QWORD *)this + 161);
            v30 = (HWND)*((_QWORD *)this + 160);
            *((_QWORD *)this + 160) = 0LL;
            if ( v29 )
            {
              DestroyWindow(v29);
              *((_QWORD *)this + 161) = 0LL;
            }
            v31 = (HWND)*((_QWORD *)this + 162);
            if ( v31 )
            {
              DestroyWindow(v31);
              *((_QWORD *)this + 162) = 0LL;
            }
            v32 = (HWND)*((_QWORD *)this + 163);
            if ( v32 )
            {
              DestroyWindow(v32);
              *((_QWORD *)this + 163) = 0LL;
            }
            CAutoComplete::Release(this);
            v33 = v30;
            return DefWindowProcW(v33, v6, v5, (LPARAM)a4);
          case 3u:
            v19 = (HWND)*((_QWORD *)this + 160);
            *(_OWORD *)&Rect.cbSize = 0LL;
            GetClientRect(v19, (LPRECT)&Rect);
            v20 = Rect.nMin - Rect.cbSize;
            v21 = (HWND)*((_QWORD *)this + 161);
            v51 = Rect.nMin - Rect.cbSize;
            pt.x = Rect.nMax - Rect.fMask;
            cy = 0;
            v50 = 0;
            SHLogicalToPhysicalDPIMetric(v21, 2u, &cy);
            SHLogicalToPhysicalDPIMetric(*((HWND *)this + 161), 3u, &v50);
            v22 = (HWND)*((_QWORD *)this + 163);
            if ( (*((_BYTE *)this + 1324) & 1) != 0 )
            {
              v23 = cy;
              v24 = v50;
              v25 = v51 - cy;
              SetWindowPos(v22, 0LL, v51 - cy, 0, cy, v50, 0x10u);
              SetWindowPos(*((HWND *)this + 162), 0LL, v25, v24, v23, pt.x - v24, 0x10u);
            }
            else
            {
              v26 = cy;
              v27 = v20 - cy;
              v28 = pt.x - v50;
              SetWindowPos(v22, 0LL, v27, pt.x - v50, cy, v50, 0x10u);
              SetWindowPos(*((HWND *)this + 162), 0LL, v27, 0, v26, v28, 0x10u);
            }
            break;
          case 5u:
            v9 = (HWND)*((_QWORD *)this + 161);
            v10 = (unsigned __int16)a4;
            pt.x = (unsigned __int16)a4;
            v50 = WORD1(a4);
            v51 = 0;
            cy = 0;
            SHLogicalToPhysicalDPIMetric(v9, 2u, &v51);
            SHLogicalToPhysicalDPIMetric(*((HWND *)this + 161), 3u, &cy);
            v11 = (HWND)*((_QWORD *)this + 163);
            if ( (*((_BYTE *)this + 1324) & 1) != 0 )
            {
              v12 = cy;
              v13 = v10 - v51;
              SetWindowPos(v11, 0LL, v13, 0, v51, cy, 0x10u);
              SetWindowPos(*((HWND *)this + 162), 0LL, v13, v12, v51, v50 - v12, 0x10u);
            }
            else
            {
              v14 = v50 - cy;
              v15 = pt.x - v51;
              SetWindowPos(v11, 0LL, pt.x - v51, v50 - cy, v51, cy, 0x10u);
              SetWindowPos(*((HWND *)this + 162), 0LL, v15, 0, v51, v14, 0x10u);
            }
            SystemMetrics = GetSystemMetrics(5);
            v17 = pt.x;
            *((_DWORD *)this + 328) = pt.x + 2 * SystemMetrics;
            nHeight = v50;
            *((_DWORD *)this + 329) = v50 + 2 * GetSystemMetrics(6);
            SendMessageW(*((HWND *)this + 161), 0x101Eu, 0LL, (unsigned __int16)v17);
            MoveWindow(*((HWND *)this + 161), 0, 0, v17 + 10 * v51, nHeight, 1);
            CAutoComplete::_UpdateScrollbar(this);
            break;
          case 0x14u:
            if ( ((unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoComplete_FixFlickers>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AutoComplete_FixFlickers>::GetImpl'::`2'::impl)
               || (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl)
               && *((_DWORD *)this + 356))
              && *((_QWORD *)this + 184) )
            {
              return CAutoComplete::_OnEraseBackground(this, v5);
            }
            break;
          case 0x15u:
            SendMessageW(*((HWND *)this + 161), 0x15u, a3, (LPARAM)a4);
            break;
        }
LABEL_90:
        v33 = (HWND)*((_QWORD *)this + 160);
        return DefWindowProcW(v33, v6, v5, (LPARAM)a4);
      }
      if ( Msg == 26 )
      {
        SendMessageW(*((HWND *)this + 161), 0x1Au, a3, (LPARAM)a4);
        if ( v5 == 42 )
          CAutoComplete::_UpdateGrip(this);
        goto LABEL_90;
      }
      if ( Msg == 33 )
        return 3LL;
      if ( Msg != 36 )
      {
        if ( Msg == 43 )
          CAutoComplete::_DropDownDrawItem(this, a4);
        goto LABEL_90;
      }
      v34 = (HWND)*((_QWORD *)this + 161);
      pt.x = 0;
      v50 = 0;
      SHLogicalToPhysicalDPIMetric(v34, 2u, (int *)&pt);
      SHLogicalToPhysicalDPIMetric(*((HWND *)this + 161), 3u, &v50);
      LODWORD(a4->hwndItem) = pt.x;
      HIDWORD(a4->hwndItem) = v50;
    }
    return 0LL;
  }
  if ( Msg == 78 )
  {
    result = (int)CAutoComplete::_DropDownNotify(this, (struct tagNMHDR *)a4);
    if ( (_DWORD)result )
      return result;
    goto LABEL_90;
  }
  if ( Msg == 129 )
  {
    CAutoComplete::_OnListViewCreate(this);
    return *((_QWORD *)this + 161) != 0LL;
  }
  if ( Msg != 132 )
  {
    if ( Msg == 161 )
    {
      if ( a3 - 13 <= 1 || a3 - 16 <= 1 )
        *((_DWORD *)this + 354) = 1;
      goto LABEL_90;
    }
    if ( Msg != 277 )
    {
      switch ( Msg )
      {
        case 0x232u:
          *((_DWORD *)this + 354) = 0;
          *((_DWORD *)this + 313) |= 4u;
          break;
        case 0x8190u:
          v41 = *(HWND *)&a4->itemID;
          *(_OWORD *)&Rect.cbSize = 0LL;
          if ( v41 != *((HWND *)this + 142) )
          {
            v42 = (HWND)*((_QWORD *)this + 141);
            if ( v41 != v42
              && GetWindowRect(v42, (LPRECT)&Rect)
              && !PtInRect((const RECT *)&Rect, *(POINT *)&a4->CtlType) )
            {
              CAutoComplete::_HideDropDown(this);
            }
          }
          break;
        case 0x8191u:
          if ( *((_QWORD *)this + 162) )
          {
            v40 = SendMessageW(*((HWND *)this + 161), 0x1027u, 0LL, 0LL);
            SetScrollPos(*((HWND *)this + 162), 2, v40, 1);
          }
          break;
        case 0x8192u:
          DestroyWindow(*((HWND *)this + 160));
          break;
        default:
          goto LABEL_90;
      }
      return 0LL;
    }
    v43 = (HWND)*((_QWORD *)this + 162);
    if ( v43 && (unsigned __int16)(a3 - 4) <= 1u )
    {
      Rect.cbSize = 28;
      Rect.fMask = 23;
      memset(&Rect.nMin, 0, 20);
      if ( !GetScrollInfo(v43, 2, &Rect) )
      {
LABEL_79:
        CAutoComplete::_UpdateScrollbar(this);
        return 0LL;
      }
      nTrackPos = Rect.nTrackPos;
      if ( Rect.nTrackPos > Rect.nPos )
        nTrackPos = Rect.nPage + Rect.nTrackPos - 1;
      a3 = nTrackPos;
      v45 = 0LL;
      v46 = (HWND)*((_QWORD *)this + 161);
      Msg = 4115;
    }
    else
    {
      v46 = (HWND)*((_QWORD *)this + 161);
      v45 = a4;
    }
    SendMessageW(v46, Msg, a3, (LPARAM)v45);
    goto LABEL_79;
  }
  v47 = (HWND)*((_QWORD *)this + 163);
  pt.x = (__int16)a4;
  pt.y = SWORD1(a4);
  *(_OWORD *)&Rect.cbSize = 0LL;
  if ( !v47 )
    goto LABEL_90;
  GetWindowRect(v47, (LPRECT)&Rect);
  if ( !PtInRect((const RECT *)&Rect, pt) )
    goto LABEL_90;
  WindowLongW = GetWindowLongW(*((HWND *)this + 160), -20);
  v49 = *((_DWORD *)this + 331) & 1;
  if ( (WindowLongW & 0x400000) != 0 )
    return (-(__int64)(v49 != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 16;
  else
    return (-(__int64)(v49 != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 17;
}

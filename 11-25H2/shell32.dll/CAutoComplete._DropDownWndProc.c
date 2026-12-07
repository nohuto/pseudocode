/*
 * XREFs of ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z
 * Callers:
 *     ?s_DropDownWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoComplete_FixFlickers@@@details@wil@@QEAA_NXZ
 *     ?_CleanUpVisibleStateData@CAutoComplete@@IEAAXXZ
 *     ?_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z
 *     ?_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ
 *     ?_OnEraseBackground@CAutoComplete@@IEAA_J_K@Z
 *     ?_OnListViewCreate@CAutoComplete@@IEAAXXZ
 *     ?_UnSubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ
 *     ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ
 *     ?CalculateTextHeightForDPI@AccessibilityHelpers@@YAJI@Z
 *     ?Release@CAutoComplete@@UEAAKXZ
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z
 *     __security_check_cookie
 */

__int64 __fastcall CAutoComplete::_DropDownWndProc(
        CAutoComplete *this,
        UINT Msg,
        WPARAM a3,
        struct tagDRAWITEMSTRUCT *a4)
{
  HDC v5; // r13
  UINT v6; // r14d
  __int64 result; // rax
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
  unsigned int v37; // eax
  UINT x; // ecx
  int v39; // eax
  HWND v40; // rax
  HWND v41; // rcx
  HWND v42; // r9
  int nTrackPos; // ecx
  struct tagDRAWITEMSTRUCT *v44; // r9
  HWND v45; // rcx
  HWND v46; // rcx
  LONG WindowLongW; // eax
  int v48; // ecx
  int v49; // [rsp+40h] [rbp-29h] BYREF
  int v50; // [rsp+44h] [rbp-25h] BYREF
  int cy; // [rsp+48h] [rbp-21h] BYREF
  POINT pt; // [rsp+50h] [rbp-19h] BYREF
  tagSCROLLINFO Rect; // [rsp+58h] [rbp-11h] BYREF

  v5 = (HDC)a3;
  v6 = Msg;
  if ( Msg <= 0x2C )
  {
    if ( Msg == 44 )
    {
      if ( !(unsigned int)IsChildWindowDpiMessageEnabled(*((_QWORD *)this + 161)) )
      {
        goto LABEL_90;
      }
      v35 = (HWND)*((_QWORD *)this + 160);
      pt.x = 18;
      SHLogicalToPhysicalDPI(v35, (int *)&pt, 0LL);
      DpiForWindow = GetDpiForWindow(*((HWND *)this + 160));
      v37 = AccessibilityHelpers::CalculateTextHeightForDPI(DpiForWindow);
      x = pt.x;
      if ( pt.x < v37 )
      {
        x = v37;
      }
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
            {
              CAutoComplete::_CleanUpVisibleStateData((HWND *)this);
            }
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
            return DefWindowProcW(v33, v6, (WPARAM)v5, (LPARAM)a4);
          case 3u:
            v19 = (HWND)*((_QWORD *)this + 160);
            *(_OWORD *)&Rect.cbSize = 0LL;
            GetClientRect(v19, (LPRECT)&Rect);
            v20 = Rect.nMin - Rect.cbSize;
            v21 = (HWND)*((_QWORD *)this + 161);
            v50 = Rect.nMin - Rect.cbSize;
            pt.x = Rect.nMax - Rect.fMask;
            cy = 0;
            v49 = 0;
            SHLogicalToPhysicalDPIMetric(v21, 2u, &cy);
            SHLogicalToPhysicalDPIMetric(*((HWND *)this + 161), 3u, &v49);
            v22 = (HWND)*((_QWORD *)this + 163);
            if ( (*((_BYTE *)this + 1324) & 1) != 0 )
            {
              v23 = cy;
              v24 = v49;
              v25 = v50 - cy;
              SetWindowPos(v22, 0LL, v50 - cy, 0, cy, v49, 0x10u);
              SetWindowPos(*((HWND *)this + 162), 0LL, v25, v24, v23, pt.x - v24, 0x10u);
            }
            else
            {
              v26 = cy;
              v27 = v20 - cy;
              v28 = pt.x - v49;
              SetWindowPos(v22, 0LL, v27, pt.x - v49, cy, v49, 0x10u);
              SetWindowPos(*((HWND *)this + 162), 0LL, v27, 0, v26, v28, 0x10u);
            }
            break;
          case 5u:
            v9 = (HWND)*((_QWORD *)this + 161);
            v10 = (unsigned __int16)a4;
            pt.x = (unsigned __int16)a4;
            v49 = WORD1(a4);
            v50 = 0;
            cy = 0;
            SHLogicalToPhysicalDPIMetric(v9, 2u, &v50);
            SHLogicalToPhysicalDPIMetric(*((HWND *)this + 161), 3u, &cy);
            v11 = (HWND)*((_QWORD *)this + 163);
            if ( (*((_BYTE *)this + 1324) & 1) != 0 )
            {
              v12 = cy;
              v13 = v10 - v50;
              SetWindowPos(v11, 0LL, v13, 0, v50, cy, 0x10u);
              SetWindowPos(*((HWND *)this + 162), 0LL, v13, v12, v50, v49 - v12, 0x10u);
            }
            else
            {
              v14 = v49 - cy;
              v15 = pt.x - v50;
              SetWindowPos(v11, 0LL, pt.x - v50, v49 - cy, v50, cy, 0x10u);
              SetWindowPos(*((HWND *)this + 162), 0LL, v15, 0, v50, v14, 0x10u);
            }
            SystemMetrics = GetSystemMetrics(5);
            v17 = pt.x;
            *((_DWORD *)this + 328) = pt.x + 2 * SystemMetrics;
            nHeight = v49;
            *((_DWORD *)this + 329) = v49 + 2 * GetSystemMetrics(6);
            SendMessageW(*((HWND *)this + 161), 0x101Eu, 0LL, (unsigned __int16)v17);
            MoveWindow(*((HWND *)this + 161), 0, 0, v17 + 10 * v50, nHeight, 1);
            CAutoComplete::_UpdateScrollbar(this);
            break;
          case 0x14u:
            if ( (wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoComplete_FixFlickers>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AutoComplete_FixFlickers>::GetImpl'::`2'::impl)
               || wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl)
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
        return DefWindowProcW(v33, v6, (WPARAM)v5, (LPARAM)a4);
      }
      if ( Msg == 26 )
      {
        SendMessageW(*((HWND *)this + 161), 0x1Au, a3, (LPARAM)a4);
        if ( v5 == (HDC)42 )
        {
          CAutoComplete::_UpdateGrip(this);
        }
        goto LABEL_90;
      }
      if ( Msg == 33 )
      {
        return 3LL;
      }
      if ( Msg != 36 )
      {
        if ( Msg == 43 )
        {
          CAutoComplete::_DropDownDrawItem(this, a4);
        }
        goto LABEL_90;
      }
      v34 = (HWND)*((_QWORD *)this + 161);
      pt.x = 0;
      v49 = 0;
      SHLogicalToPhysicalDPIMetric(v34, 2u, (int *)&pt);
      SHLogicalToPhysicalDPIMetric(*((HWND *)this + 161), 3u, &v49);
      LODWORD(a4->hwndItem) = pt.x;
      HIDWORD(a4->hwndItem) = v49;
    }
    return 0LL;
  }
  if ( Msg == 78 )
  {
    result = (int)CAutoComplete::_DropDownNotify(this, (struct tagNMHDR *)a4);
    if ( (_DWORD)result )
    {
      return result;
    }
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
      {
        *((_DWORD *)this + 354) = 1;
      }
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
          v40 = *(HWND *)&a4->itemID;
          *(_OWORD *)&Rect.cbSize = 0LL;
          if ( v40 != *((HWND *)this + 142) )
          {
            v41 = (HWND)*((_QWORD *)this + 141);
            if ( v40 != v41
              && GetWindowRect(v41, (LPRECT)&Rect)
              && !PtInRect((const RECT *)&Rect, *(POINT *)&a4->CtlType) )
            {
              CAutoComplete::_HideDropDown(this);
            }
          }
          break;
        case 0x8191u:
          if ( *((_QWORD *)this + 162) )
          {
            v39 = SendMessageW(*((HWND *)this + 161), 0x1027u, 0LL, 0LL);
            SetScrollPos(*((HWND *)this + 162), 2, v39, 1);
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
    v42 = (HWND)*((_QWORD *)this + 162);
    if ( v42 && (unsigned __int16)(a3 - 4) <= 1u )
    {
      Rect.cbSize = 28;
      Rect.fMask = 23;
      memset(&Rect.nMin, 0, 20);
      if ( !GetScrollInfo(v42, 2, &Rect) )
      {
LABEL_79:
        CAutoComplete::_UpdateScrollbar(this);
        return 0LL;
      }
      nTrackPos = Rect.nTrackPos;
      if ( Rect.nTrackPos > Rect.nPos )
      {
        nTrackPos = Rect.nPage + Rect.nTrackPos - 1;
      }
      a3 = nTrackPos;
      v44 = 0LL;
      v45 = (HWND)*((_QWORD *)this + 161);
      Msg = 4115;
    }
    else
    {
      v45 = (HWND)*((_QWORD *)this + 161);
      v44 = a4;
    }
    SendMessageW(v45, Msg, a3, (LPARAM)v44);
    goto LABEL_79;
  }
  v46 = (HWND)*((_QWORD *)this + 163);
  pt.x = (__int16)a4;
  pt.y = SWORD1(a4);
  *(_OWORD *)&Rect.cbSize = 0LL;
  if ( !v46 )
  {
    goto LABEL_90;
  }
  GetWindowRect(v46, (LPRECT)&Rect);
  if ( !PtInRect((const RECT *)&Rect, pt) )
  {
    goto LABEL_90;
  }
  WindowLongW = GetWindowLongW(*((HWND *)this + 160), -20);
  v48 = *((_DWORD *)this + 331) & 1;
  if ( (WindowLongW & 0x400000) != 0 )
  {
    return (-(__int64)(v48 != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 16;
  }
  else
  {
    return (-(__int64)(v48 != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 17;
  }
}

/*
 * XREFs of ?_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_54469339@@@details@wil@@QEAA_NXZ
 *     ?_BFSFGetDisplayInfo@@YAXPEAUBFSF@@PEAUtagTVDISPINFOW@@@Z
 *     ?_BFSFHandleItemExpanding@@YAHPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z
 *     ?_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z
 *     ?_BFSFSetOkText@@YAXPEAUBFSF@@PEBG@Z
 *     ?_BFSFSetSelectionA@@YAHPEAUBFSF@@H_J@Z
 *     ?_BFSFSetStatusTextA@@YAXPEAUBFSF@@PEBD@Z
 *     ?_BFSFSetStatusTextW@@YAXPEAUBFSF@@PEBG@Z
 *     ?_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z
 *     ?_BrowseOnCommand@@YAXPEAUBFSF@@HPEAUHWND__@@I@Z
 *     ?BrowseSelectPidl@@YAHPEAUBFSF@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?DlgEnableOk@@YAXPEAUHWND__@@_J@Z
 */

__int64 __fastcall _BrowseDlgProc(HWND hWnd, unsigned int a2, unsigned __int64 a3, LPITEMIDLIST a4)
{
  HWND v8; // rdx
  LONG_PTR WindowLongPtrW; // rsi
  HWND v10; // r8
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  unsigned int v14; // ebx
  __int64 result; // rax
  unsigned int v16; // eax
  ITEMIDLIST *v17; // rcx
  HCURSOR CursorW; // rax
  HCURSOR v19; // rax
  unsigned int v20; // ebx
  unsigned int v21; // ebx
  unsigned int v22; // ebx
  int v23; // ebx
  int v24; // esi

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  if ( a2 <= 0x465 )
  {
    if ( a2 == 1125 )
    {
      DlgEnableOk(hWnd, (__int64)a4);
      return 1LL;
    }
    v11 = a2 - 2;
    if ( !v11 )
    {
      if ( WindowLongPtrW && *(_QWORD *)(WindowLongPtrW + 96) )
      {
        SafeRelease<IViewSettings>((IUnknown *)(WindowLongPtrW + 96));
      }
      return 1LL;
    }
    v12 = v11 - 76;
    if ( v12 )
    {
      v13 = v12 - 194;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          if ( v14 == 851 )
          {
            _BFSFSetStatusTextA((HWND *)WindowLongPtrW, (CHAR *)a4);
            return 1LL;
          }
        }
        else
        {
          _BrowseOnCommand((struct BFSF *)WindowLongPtrW, (unsigned __int16)a3, v10, WORD1(a3));
        }
        return 0LL;
      }
      LODWORD(result) = _BrowseForFolderOnBFSFInitDlg(hWnd, v8, (LONG_PTR)a4);
      return (int)result;
    }
    v16 = *(_DWORD *)((char *)&a4[5].mkid.cb + 1);
    if ( v16 > 0xFFFFFE67 )
    {
      if ( v16 != -406 )
      {
        if ( v16 != -405 )
        {
          if ( v16 != -403 )
          {
            if ( v16 != -402 )
            {
              return 1LL;
            }
LABEL_26:
            _BFSFHandleSelChanged((struct BFSF *)WindowLongPtrW, (struct tagNMTREEVIEWW *)a4);
            return 1LL;
          }
LABEL_27:
          _BFSFGetDisplayInfo((struct BFSF *)WindowLongPtrW, (struct tagTVDISPINFOW *)a4);
          return 1LL;
        }
LABEL_28:
        CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
        SetCursor(CursorW);
        _BFSFHandleItemExpanding((struct BFSF *)WindowLongPtrW, (struct tagNMTREEVIEWW *)a4);
        return 1LL;
      }
    }
    else
    {
      if ( v16 == -409 || v16 == -458 )
      {
        v17 = *(ITEMIDLIST **)a4[26].mkid.abID;
        if ( v17 )
        {
          ILFree(v17);
        }
        return 1LL;
      }
      if ( v16 != -455 )
      {
        if ( v16 != -454 )
        {
          if ( v16 != -452 )
          {
            if ( v16 != -451 )
            {
              return 1LL;
            }
            goto LABEL_26;
          }
          goto LABEL_27;
        }
        goto LABEL_28;
      }
    }
    v19 = LoadCursorW(0LL, (LPCWSTR)0x7F00);
    SetCursor(v19);
    return 1LL;
  }
  v20 = a2 - 1126;
  if ( !v20 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_54469339>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_54469339>::GetImpl'::`2'::impl)
      && a3 >= 2 )
    {
      return 0LL;
    }
    LODWORD(result) = (unsigned int)_BFSFSetSelectionA((HWND *)WindowLongPtrW, a3, (const CHAR *)a4);
    return (int)result;
  }
  v21 = v20 - 1;
  if ( v21 )
  {
    v22 = v21 - 1;
    if ( !v22 )
    {
      _BFSFSetStatusTextW((HWND *)WindowLongPtrW, &a4->mkid.cb);
      return 1LL;
    }
    if ( v22 == 1 )
    {
      _BFSFSetOkText((HWND *)WindowLongPtrW, &a4->mkid.cb);
      return 1LL;
    }
    return 0LL;
  }
  v23 = 0;
  if ( !(_DWORD)a3 || (a4 = SHSimpleIDListFromPath(&a4->mkid.cb)) != 0LL )
  {
    v24 = BrowseSelectPidl((HWND *)WindowLongPtrW, a4);
    if ( (_DWORD)a3 )
    {
      ILFree(a4);
    }
    return v24;
  }
  return v23;
}

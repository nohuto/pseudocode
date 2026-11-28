/*
 * XREFs of ?_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x1802D0F50
 * Callers:
 *     ?_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802D0198 (-_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ResourceCStrToStrW @ 0x180015764 (ResourceCStrToStrW.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?AdjustDlgCaptionForFlags@@YAXPEAUHWND__@@I@Z @ 0x1802CDA08 (-AdjustDlgCaptionForFlags@@YAXPEAUHWND__@@I@Z.c)
 *     ?BFSFCallback@@YAHPEAUBFSF@@I_J@Z @ 0x1802CDAA0 (-BFSFCallback@@YAHPEAUBFSF@@I_J@Z.c)
 *     ?_InitAutoComplete@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x1802D07AC (-_InitAutoComplete@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_OnCreateNameSpace@CBrowseForFolder@@AEAAHPEAUHWND__@@PEAUtagRECT@@@Z @ 0x1802D0BE8 (-_OnCreateNameSpace@CBrowseForFolder@@AEAAHPEAUHWND__@@PEAUtagRECT@@@Z.c)
 *     ?_OnInitSize@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x1802D1394 (-_OnInitSize@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_OnLoadSize@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x1802D148C (-_OnLoadSize@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CBrowseForFolder::_OnInitDialog(CBrowseForFolder *this, HWND a2)
{
  __int64 v2; // rax
  LONG bottom; // edi
  HWND DlgItem; // rax
  __int64 v7; // rdx
  HWND v8; // rax
  HWND v9; // rax
  HWND v10; // rdi
  HWND v11; // rbx
  HWND v12; // rbx
  LONG v13; // eax
  HWND v14; // rax
  HWND v15; // rax
  HWND *v16; // rbx
  HWND v17; // rax
  const WCHAR *v18; // rax
  WCHAR *v19; // rdi
  WCHAR *v20; // rbx
  HWND v21; // rax
  HWND v22; // rax
  tagRECT v24; // [rsp+40h] [rbp-40h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-30h] BYREF
  tagRECT v26; // [rsp+60h] [rbp-20h] BYREF

  v2 = *((_QWORD *)this + 10);
  v24 = 0LL;
  bottom = 0;
  Rect = 0LL;
  *(_QWORD *)(v2 + 64) = a2;
  *((_QWORD *)this + 9) = a2;
  DlgItem = GetDlgItem(a2, 14145);
  GetWindowRect(DlgItem, &Rect);
  v7 = *((_QWORD *)this + 10);
  if ( (*(_DWORD *)(v7 + 40) & 0x110) == 0x110 )
    *(_DWORD *)(v7 + 40) &= ~0x100u;
  if ( (*(_DWORD *)(*((_QWORD *)this + 10) + 40LL) & 0x200) != 0 )
  {
    v8 = GetDlgItem(a2, 14150);
    EnableWindow(v8, 0);
    v9 = GetDlgItem(a2, 14150);
    ShowWindow(v9, 0);
  }
  if ( (*(_BYTE *)(*((_QWORD *)this + 10) + 40LL) & 0x10) == 0 )
  {
    v10 = GetDlgItem(a2, 14148);
    v11 = GetDlgItem(a2, 14152);
    EnableWindow(v10, 0);
    EnableWindow(v11, 0);
    ShowWindow(v10, 0);
    ShowWindow(v11, 0);
    v26 = 0LL;
    GetWindowRect(v10, &v26);
    bottom = v26.bottom;
  }
  if ( (*(_DWORD *)(*((_QWORD *)this + 10) + 40LL) & 0x100) == 0 )
  {
    v12 = GetDlgItem(a2, 14153);
    EnableWindow(v12, 0);
    ShowWindow(v12, 0);
  }
  v13 = Rect.bottom;
  if ( (*(_DWORD *)(*((_QWORD *)this + 10) + 40LL) & 0x110) == 0 )
    v13 = bottom;
  Rect.bottom = v13;
  v14 = GetDlgItem(a2, 14145);
  EnableWindow(v14, 0);
  v15 = GetDlgItem(a2, 14145);
  ShowWindow(v15, 0);
  MapWindowPoints(0LL, a2, (LPPOINT)&Rect, 2u);
  if ( CBrowseForFolder::_OnCreateNameSpace((LPVOID *)this, a2, &Rect) )
  {
    v16 = (HWND *)((char *)this + 64);
    if ( IUnknown_GetWindow(*((IUnknown **)this + 4), (HWND *)this + 8) >= 0 )
    {
      v17 = GetDlgItem(a2, 14145);
      SetWindowPos(*v16, v17, 0, 0, 0, 0, 0x13u);
      v18 = ResourceCStrToStrW(g_hinst, *(const WCHAR **)(*((_QWORD *)this + 10) + 32LL));
      v19 = (WCHAR *)v18;
      if ( v18 )
      {
        SetWindowTextW(*v16, v18);
        LocalFree(v19);
      }
    }
  }
  v20 = ResourceCStrToStrW(g_hinst, *(const WCHAR **)(*((_QWORD *)this + 10) + 32LL));
  if ( v20 )
  {
    v21 = GetDlgItem(a2, 14146);
    SetWindowTextW(v21, v20);
    LocalFree(v20);
  }
  v22 = GetDlgItem(a2, 14148);
  CBrowseForFolder::_InitAutoComplete((LPVOID *)this, v22);
  AdjustDlgCaptionForFlags(a2, *(_DWORD *)(*((_QWORD *)this + 10) + 40LL));
  BFSFCallback(*((struct BFSF **)this + 10), 1LL, 0LL);
  BFSFCallback(*((struct BFSF **)this + 10), 5LL, (__int64)this);
  GetClientRect(a2, &v24);
  *((_DWORD *)this + 29) = GetSystemMetrics(2);
  *((_DWORD *)this + 30) = GetSystemMetrics(3);
  *((_DWORD *)this + 27) = v24.right - v24.left;
  *((_DWORD *)this + 28) = v24.bottom - v24.top;
  GetWindowRect(a2, &v24);
  *((_DWORD *)this + 25) = v24.right - v24.left;
  *((_DWORD *)this + 26) = v24.bottom - v24.top;
  if ( (unsigned int)CBrowseForFolder::_OnLoadSize(this, a2) )
    CBrowseForFolder::_OnInitSize(this, a2);
  return 0LL;
}

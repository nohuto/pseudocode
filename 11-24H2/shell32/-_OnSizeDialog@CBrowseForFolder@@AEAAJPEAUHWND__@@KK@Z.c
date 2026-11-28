/*
 * XREFs of ?_OnSizeDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@KK@Z @ 0x1802D1CC4
 * Callers:
 *     ?_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802D0198 (-_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_SizeControls@CBrowseForFolder@@AEAAPEAXPEAUHWND__@@PEAXUtagRECT@@HH@Z @ 0x1802D21BC (-_SizeControls@CBrowseForFolder@@AEAAPEAXPEAUHWND__@@PEAXUtagRECT@@HH@Z.c)
 */

__int64 __fastcall CBrowseForFolder::_OnSizeDialog(CBrowseForFolder *this, HWND a2, int a3, int a4)
{
  unsigned int v8; // edx
  unsigned int v9; // eax
  int v10; // esi
  HWND v11; // rcx
  int v12; // ebx
  HDWP v13; // rax
  int v14; // r12d
  int v15; // r15d
  void *v16; // r14
  HWND DlgItem; // rax
  HDWP v18; // rax
  CBrowseForFolder *v19; // rcx
  struct tagRECT *v20; // r9
  void *v21; // rax
  tagRECT v23; // [rsp+40h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-28h] BYREF

  Rect = 0LL;
  GetWindowRect(a2, &Rect);
  v8 = *((_DWORD *)this + 27);
  v23 = 0LL;
  if ( Rect.right - Rect.left >= v8 )
    v8 = Rect.right - Rect.left;
  v9 = *((_DWORD *)this + 28);
  if ( Rect.bottom - Rect.top >= v9 )
    v9 = Rect.bottom - Rect.top;
  v10 = v8 - *((_DWORD *)this + 25);
  v11 = (HWND)*((_QWORD *)this + 8);
  v12 = v9 - *((_DWORD *)this + 26);
  *((_DWORD *)this + 25) = v8;
  *((_DWORD *)this + 26) = v9;
  GetWindowRect(v11, &v23);
  MapWindowPoints(0LL, a2, (LPPOINT)&v23, 2u);
  if ( v10 || v12 )
  {
    v13 = BeginDeferWindowPos(15);
    v14 = a4 - *((_DWORD *)this + 30);
    v15 = a3 - *((_DWORD *)this + 29);
    v16 = v13;
    DlgItem = GetDlgItem(a2, 14151);
    SetWindowPos(DlgItem, 0LL, v15, v14, 0, 0, 0x15u);
    if ( v16 )
    {
      v18 = DeferWindowPos(
              v16,
              *((HWND *)this + 8),
              0LL,
              0,
              0,
              v10 + v23.right - v23.left,
              v12 + v23.bottom - v23.top,
              0x16u);
      if ( v18 )
      {
        v21 = CBrowseForFolder::_SizeControls(v19, a2, v18, v20, v10, v12);
        if ( v21 )
          EndDeferWindowPos(v21);
      }
    }
  }
  return 0LL;
}

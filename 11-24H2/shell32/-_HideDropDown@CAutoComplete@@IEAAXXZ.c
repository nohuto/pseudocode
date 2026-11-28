/*
 * XREFs of ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800B5070
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x18006935C (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800B38B8 (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_PositionDropDown@CAutoComplete@@IEAAXXZ @ 0x1800B3DB0 (-_PositionDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1800B4220 (-s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1800B4378 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z @ 0x1800B47FC (-_OnChar@CAutoComplete@@IEAA_J_K_J@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800B497C (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1800F0CA0 (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z @ 0x1801D46D8 (-_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1801E0F1C (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?Enable@CAutoComplete@@UEAAJH@Z @ 0x180441510 (-Enable@CAutoComplete@@UEAAJH@Z.c)
 *     ?Show@CAutoComplete@@UEAAJH@Z @ 0x1804420C0 (-Show@CAutoComplete@@UEAAJH@Z.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x180443290 (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     _lambda_c47bb9b9fd372ce0eb3d51b99b54e8d0_::operator() @ 0x18022CAEC (_lambda_c47bb9b9fd372ce0eb3d51b99b54e8d0_--operator().c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     SyncMSAAFocusWithWin32 @ 0x180539F34 (SyncMSAAFocusWithWin32.c)
 */

void __fastcall CAutoComplete::_HideDropDown(CAutoComplete *this)
{
  HWND v2; // rcx
  HWND v3; // rcx
  HWND v4; // r10
  LONG bottom; // r9d
  LONG left; // r8d
  int v7; // ecx
  int cy; // [rsp+28h] [rbp-40h]
  CAutoComplete *v9; // [rsp+40h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+48h] [rbp-20h] BYREF

  v2 = (HWND)*((_QWORD *)this + 160);
  if ( v2 )
  {
    if ( IsWindowVisible(v2) )
    {
      ShowWindow(*((HWND *)this + 160), 0);
      SyncMSAAFocusWithWin32();
    }
    v3 = (HWND)*((_QWORD *)this + 141);
    Rect = 0LL;
    GetWindowRect(v3, &Rect);
    v4 = (HWND)*((_QWORD *)this + 160);
    bottom = Rect.bottom;
    left = Rect.left;
    if ( (*((_BYTE *)this + 1252) & 4) != 0 )
    {
      SetWindowPos(v4, 0LL, Rect.left, Rect.bottom, *((_DWORD *)this + 328), *((_DWORD *)this + 329), 0x210u);
    }
    else
    {
      v7 = Rect.right - Rect.left;
      cy = *((_DWORD *)this + 353);
      *((_DWORD *)this + 328) = Rect.right - Rect.left;
      SetWindowPos(v4, 0LL, left, bottom, v7, cy, 0x210u);
    }
    v9 = this;
    lambda_c47bb9b9fd372ce0eb3d51b99b54e8d0_::operator()(&v9);
  }
}

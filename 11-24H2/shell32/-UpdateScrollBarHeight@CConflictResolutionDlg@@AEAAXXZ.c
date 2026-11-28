/*
 * XREFs of ?UpdateScrollBarHeight@CConflictResolutionDlg@@AEAAXXZ @ 0x18037A714
 * Callers:
 *     ?DialogProc@CConflictResolutionDlg@@IEAA_JI_K_J@Z @ 0x1803787F0 (-DialogProc@CConflictResolutionDlg@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180031D2C (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall CConflictResolutionDlg::UpdateScrollBarHeight(CConflictResolutionDlg *this)
{
  HWND v2; // rcx
  HWND v3; // rcx
  int v4; // [rsp+20h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-20h] BYREF

  if ( *((_QWORD *)this + 35) )
  {
    v2 = (HWND)*((_QWORD *)this + 33);
    if ( v2 )
    {
      Rect = 0LL;
      GetWindowRect(v2, &Rect);
      v3 = (HWND)*((_QWORD *)this + 33);
      v4 = Rect.bottom - Rect.top;
      SHPhysicalToLogicalDPI(v3, &v4, 0LL);
      if ( (unsigned int)v4 > 0x258 && DirectUI::Element::GetHeight(*((DirectUI::Element **)this + 43)) != 350 )
        DirectUI::Element::SetHeight(*((DirectUI::Element **)this + 43), 350);
    }
  }
}

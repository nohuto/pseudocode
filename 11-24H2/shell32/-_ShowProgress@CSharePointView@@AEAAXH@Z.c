/*
 * XREFs of ?_ShowProgress@CSharePointView@@AEAAXH@Z @ 0x18047DA38
 * Callers:
 *     ?Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18047B1F0 (-Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@.c)
 *     ?_DestroyWebControl@CSharePointView@@AEAAXXZ @ 0x18047C334 (-_DestroyWebControl@CSharePointView@@AEAAXXZ.c)
 *     ?s_ViewWndProc@CSharePointView@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18047DCB0 (-s_ViewWndProc@CSharePointView@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x18009CA10 (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall CSharePointView::_ShowProgress(HWND *this, int a2)
{
  HWND v4; // rcx
  HWND Window; // rax
  HWND v6; // rcx
  tagRECT Rect; // [rsp+60h] [rbp-28h] BYREF

  KillTimer(this[228], 0x2AuLL);
  if ( a2 )
  {
    v4 = this[228];
    Rect = 0LL;
    GetClientRect(v4, &Rect);
    Window = SHFusionCreateWindowEx(
               0,
               L"SysAnimate32",
               0LL,
               0x54000007u,
               0,
               0,
               Rect.right - Rect.left,
               Rect.bottom - Rect.top,
               this[228],
               0LL,
               g_hinst,
               0LL);
    this[230] = Window;
    if ( Window )
    {
      SendMessageW(Window, 0x467u, (WPARAM)g_hinst, (LPARAM)L"#150");
      ShowWindow(this[229], 0);
    }
  }
  else
  {
    v6 = this[230];
    if ( v6 )
    {
      DestroyWindow(v6);
      this[230] = 0LL;
    }
  }
}

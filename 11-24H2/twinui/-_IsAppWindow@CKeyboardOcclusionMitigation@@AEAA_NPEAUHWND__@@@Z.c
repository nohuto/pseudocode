/*
 * XREFs of ?_IsAppWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18024F3D4
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18008EA5C (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1801118D8 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 */

bool __fastcall CKeyboardOcclusionMitigation::_IsAppWindow(CKeyboardOcclusionMitigation *this, HWND a2)
{
  HWND ModernAppWindow; // rbx
  UINT WindowClassW; // eax
  unsigned __int64 v4; // rax
  WCHAR ptszClassName[264]; // [rsp+30h] [rbp-228h] BYREF

  ModernAppWindow = (HWND)GetModernAppWindow(a2);
  memset_0(ptszClassName, 0, 0x208uLL);
  WindowClassW = RealGetWindowClassW(ModernAppWindow, ptszClassName, 0x103u);
  if ( WindowClassW - 1 > 0x102 )
    return 0;
  v4 = WindowClassW;
  if ( v4 >= 260 )
    _report_rangecheckfailure();
  ptszClassName[v4] = 0;
  return CompareStringW(0x7Fu, 0, ptszClassName, -1, L"Windows.UI.Core.AppWindow", -1) == 2;
}

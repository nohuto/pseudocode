/*
 * XREFs of ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x180098F18
 * Callers:
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x180098DA0 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 * Callees:
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x1800291EC (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 *     SHFusionCreateWindowEx @ 0x18009CA10 (SHFusionCreateWindowEx.c)
 *     ?_GetDragIsShowingLayeredCF@@YAGXZ @ 0x18016F6B4 (-_GetDragIsShowingLayeredCF@@YAGXZ.c)
 *     ?_GetDragWindowCF@@YAGXZ @ 0x18016F6EC (-_GetDragWindowCF@@YAGXZ.c)
 *     ?AttachWindowToPrimaryTray@TrayHelpers@@YAXPEAUHWND__@@_NK@Z @ 0x1801AF074 (-AttachWindowToPrimaryTray@TrayHelpers@@YAXPEAUHWND__@@_NK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

__int64 __fastcall CDragDropHelper::_CreateDragWindow(CDragDropHelper *this)
{
  unsigned int v1; // esi
  HCURSOR CursorW; // rax
  __int64 Window; // rax
  HWND v6; // rdx
  bool v7; // r8
  unsigned int v8; // r9d
  unsigned __int16 IsShowingLayeredCF; // ax
  int v10; // ebx
  unsigned __int16 DragWindowCF; // ax
  _QWORD v12[4]; // [rsp+68h] [rbp-29h] BYREF
  WNDCLASSEXW v13; // [rsp+88h] [rbp-9h] BYREF
  int v14; // [rsp+D8h] [rbp+47h] BYREF

  v1 = 0;
  if ( !*((_QWORD *)this + 6) )
  {
    memset_0(&v13, 0, sizeof(v13));
    v13.hInstance = g_hinst;
    v13.cbSize = 80;
    v13.lpfnWndProc = (WNDPROC)CDragDropHelper::s_DragWndProc;
    v13.cbWndExtra = 8;
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
    v13.hbrBackground = (HBRUSH)16;
    v13.hCursor = CursorW;
    v13.lpszClassName = L"SysDragImage";
    RegisterClassExW(&v13);
    Window = SHFusionCreateWindowEx(
               0x800A8u,
               L"SysDragImage",
               L"Drag",
               0x80880000,
               0,
               0,
               50,
               50,
               *((HWND *)this + 7),
               0LL,
               g_hinst,
               this);
    *((_QWORD *)this + 6) = Window;
    if ( Window )
    {
      v14 = 1;
      v12[1] = &v14;
      v12[0] = 13LL;
      v12[2] = 4LL;
      SetWindowCompositionAttribute(Window, v12);
      if ( *((_QWORD *)this + 20) )
      {
        IsShowingLayeredCF = _GetDragIsShowingLayeredCF();
        DataObj_SetDWORDOpt(*((struct IDataObject **)this + 20), IsShowingLayeredCF, 1);
        v10 = *((_DWORD *)this + 12);
        DragWindowCF = _GetDragWindowCF();
        DataObj_SetDWORDOpt(*((struct IDataObject **)this + 20), DragWindowCF, v10);
      }
      LOBYTE(v6) = 1;
      TrayHelpers::AttachWindowToPrimaryTray(*((_QWORD *)this + 6), v6, v7, v8);
    }
  }
  LOBYTE(v1) = *((_QWORD *)this + 6) != 0LL;
  return v1;
}

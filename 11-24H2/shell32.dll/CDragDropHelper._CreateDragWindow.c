/*
 * XREFs of ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ
 * Callers:
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z
 * Callees:
 *     ?_GetDragIsShowingLayeredCF@@YAGXZ
 *     ?_GetDragWindowCF@@YAGXZ
 *     ?AttachWindowToPrimaryTray@TrayHelpers@@YAXPEAUHWND__@@_NK@Z
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z
 *     __security_check_cookie
 *     memset_0
 *     SHFusionCreateWindowEx
 */

__int64 __fastcall CDragDropHelper::_CreateDragWindow(CDragDropHelper *this)
{
  unsigned int v1; // esi
  HCURSOR CursorW; // rax
  HWND Window; // rax
  HWND v6; // rdx
  __int16 IsShowingLayeredCF; // ax
  int v8; // ebx
  __int16 DragWindowCF; // ax
  _QWORD v10[4]; // [rsp+68h] [rbp-29h] BYREF
  WNDCLASSEXW v11; // [rsp+88h] [rbp-9h] BYREF
  int v12; // [rsp+D8h] [rbp+47h] BYREF

  v1 = 0;
  if ( !*((_QWORD *)this + 6) )
  {
    memset_0(&v11, 0, sizeof(v11));
    v11.hInstance = g_hinst;
    v11.cbSize = 80;
    v11.lpfnWndProc = (WNDPROC)CDragDropHelper::s_DragWndProc;
    v11.cbWndExtra = 8;
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
    v11.hbrBackground = (HBRUSH)16;
    v11.hCursor = CursorW;
    v11.lpszClassName = L"SysDragImage";
    RegisterClassExW(&v11);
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
      v12 = 1;
      v10[1] = &v12;
      v10[0] = 13LL;
      v10[2] = 4LL;
      SetWindowCompositionAttribute((__int64)Window, (__int64)v10);
      if ( *((_QWORD *)this + 20) )
      {
        IsShowingLayeredCF = _GetDragIsShowingLayeredCF();
        DataObj_SetDWORDOpt(*((struct IDataObject **)this + 20), IsShowingLayeredCF, 1);
        v8 = *((_DWORD *)this + 12);
        DragWindowCF = _GetDragWindowCF();
        DataObj_SetDWORDOpt(*((struct IDataObject **)this + 20), DragWindowCF, v8);
      }
      LOBYTE(v6) = 1;
      TrayHelpers::AttachWindowToPrimaryTray(*((_QWORD *)this + 6), v6);
    }
  }
  LOBYTE(v1) = *((_QWORD *)this + 6) != 0LL;
  return v1;
}

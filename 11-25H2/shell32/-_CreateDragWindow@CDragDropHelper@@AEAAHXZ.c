/*
 * XREFs of ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x1800CD6A4
 * Callers:
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x1800CD230 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x18001158C (SHFusionCreateWindowEx.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x1800CE26C (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 *     ?_GetDragIsShowingLayeredCF@@YAGXZ @ 0x180167774 (-_GetDragIsShowingLayeredCF@@YAGXZ.c)
 *     ?_GetDragWindowCF@@YAGXZ @ 0x1801677AC (-_GetDragWindowCF@@YAGXZ.c)
 *     ?AttachWindowToPrimaryTray@TrayHelpers@@YAXPEAUHWND__@@_NK@Z @ 0x1801A8D04 (-AttachWindowToPrimaryTray@TrayHelpers@@YAXPEAUHWND__@@_NK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64047401@@@details@wil@@QEAA_NXZ @ 0x180290184 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_64047401@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall CDragDropHelper::_CreateDragWindow(CDragDropHelper *this)
{
  unsigned int v1; // esi
  HCURSOR CursorW; // rax
  HWND Window; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  HWND v7; // rdx
  bool v8; // r8
  unsigned int v9; // r9d
  unsigned __int16 IsShowingLayeredCF; // ax
  unsigned int v11; // ebx
  unsigned __int16 DragWindowCF; // ax
  _QWORD v14[4]; // [rsp+68h] [rbp-29h] BYREF
  WNDCLASSEXW v15; // [rsp+88h] [rbp-9h] BYREF
  int v16; // [rsp+D8h] [rbp+47h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v1 = 0;
  if ( !*((_QWORD *)this + 6) )
  {
    memset_0(&v15, 0, sizeof(v15));
    v15.hInstance = g_hinst;
    v15.cbSize = 80;
    v15.lpfnWndProc = (WNDPROC)CDragDropHelper::s_DragWndProc;
    v15.cbWndExtra = 8;
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
    v15.hbrBackground = (HBRUSH)16;
    v15.hCursor = CursorW;
    v15.lpszClassName = L"SysDragImage";
    RegisterClassExW(&v15);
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
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_64047401>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_64047401>::GetImpl'::`2'::impl) )
      {
        LOBYTE(v5) = 1;
        if ( !(unsigned __int8)AllowDarkModeForWindow(*((_QWORD *)this + 6), v5) )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2A0,
            (int)"shell\\shell32\\dragdrop.cpp",
            (const char *)0x80004005LL);
      }
      v6 = *((_QWORD *)this + 6);
      v14[1] = &v16;
      v16 = 1;
      v14[0] = 13LL;
      v14[2] = 4LL;
      SetWindowCompositionAttribute(v6, v14);
      if ( *((_QWORD *)this + 20) )
      {
        IsShowingLayeredCF = _GetDragIsShowingLayeredCF();
        DataObj_SetDWORDOpt(*((struct IDataObject **)this + 20), IsShowingLayeredCF, 1u);
        v11 = *((_DWORD *)this + 12);
        DragWindowCF = _GetDragWindowCF();
        DataObj_SetDWORDOpt(*((struct IDataObject **)this + 20), DragWindowCF, v11);
      }
      LOBYTE(v7) = 1;
      TrayHelpers::AttachWindowToPrimaryTray(*((_QWORD *)this + 6), v7, v8, v9);
    }
  }
  LOBYTE(v1) = *((_QWORD *)this + 6) != 0LL;
  return v1;
}

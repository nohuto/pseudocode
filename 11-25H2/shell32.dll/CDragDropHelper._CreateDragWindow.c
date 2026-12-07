/*
 * XREFs of ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ
 * Callers:
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64047401@@@details@wil@@QEAA_NXZ
 *     ?_GetDragIsShowingLayeredCF@@YAGXZ
 *     ?_GetDragWindowCF@@YAGXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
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
  __int64 v5; // rdx
  __int64 v6; // rcx
  HWND v7; // rdx
  __int16 IsShowingLayeredCF; // ax
  int v9; // ebx
  __int16 DragWindowCF; // ax
  _QWORD v12[4]; // [rsp+68h] [rbp-29h] BYREF
  WNDCLASSEXW v13; // [rsp+88h] [rbp-9h] BYREF
  int v14; // [rsp+D8h] [rbp+47h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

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
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_64047401>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64047401>::GetImpl'::`2'::impl) )
      {
        LOBYTE(v5) = 1;
        if ( !(unsigned __int8)AllowDarkModeForWindow(*((_QWORD *)this + 6), v5) )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            672LL,
            (__int64)"shell\\shell32\\dragdrop.cpp",
            (const char *)0x80004005LL);
        }
      }
      v6 = *((_QWORD *)this + 6);
      v12[1] = &v14;
      v14 = 1;
      v12[0] = 13LL;
      v12[2] = 4LL;
      SetWindowCompositionAttribute(v6, (__int64)v12);
      if ( *((_QWORD *)this + 20) )
      {
        IsShowingLayeredCF = _GetDragIsShowingLayeredCF();
        DataObj_SetDWORDOpt(*((struct IDataObject **)this + 20), IsShowingLayeredCF, 1);
        v9 = *((_DWORD *)this + 12);
        DragWindowCF = _GetDragWindowCF();
        DataObj_SetDWORDOpt(*((struct IDataObject **)this + 20), DragWindowCF, v9);
      }
      LOBYTE(v7) = 1;
      TrayHelpers::AttachWindowToPrimaryTray(*((_QWORD *)this + 6), v7);
    }
  }
  LOBYTE(v1) = *((_QWORD *)this + 6) != 0LL;
  return v1;
}

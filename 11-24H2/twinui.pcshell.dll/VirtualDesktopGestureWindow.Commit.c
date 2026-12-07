/*
 * XREFs of ?Commit@VirtualDesktopGestureWindow@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@IM_N@Z
 * Callers:
 *     ?Commit@VirtualDesktopGestureContext@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@H_N@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetScaleFactor@VirtualDesktopGestureWindow@@QEAAIXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowAndAnimateCustomWallpapers@VirtualDesktopGestureWindow@@IEAA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DCompThumbnailHelpers::DCompThumbnail_SetRectWithCallback__lambda_3f2017e679634d121ef035a0678ae2ba___
 *     DCompThumbnailHelpers::DCompThumbnail_SetRectWithCallback__lambda_b380b0a81cd678091ab35ee1fc3cc242___
 *     DCompThumbnailHelpers::DCompThumbnail_SetRectWithCallback__lambda_c0d8e1709f705684b7fc3b88b56d28ed___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall VirtualDesktopGestureWindow::Commit(
        VirtualDesktopGestureWindow *this,
        struct IVirtualDesktopGestureHandlerPrivate *a2,
        int a3,
        float a4,
        bool a5)
{
  __int64 v8; // rdx
  VirtualDesktopGestureWindow *v9; // rcx
  int v10; // eax
  unsigned int v11; // r14d
  int v12; // eax
  __int64 v13; // rdx
  int v14; // eax
  int v15; // ebx
  VirtualDesktopGestureWindow *v16; // rcx
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v20; // r8
  int v21; // eax
  __int64 v22; // r8
  int v23; // eax
  struct IVirtualDesktopGestureHandlerPrivate *v24; // [rsp+30h] [rbp-40h] BYREF
  struct IVirtualDesktopGestureHandlerPrivate *v25; // [rsp+38h] [rbp-38h] BYREF
  int v26; // [rsp+40h] [rbp-30h]
  int v27; // [rsp+44h] [rbp-2Ch]
  struct IVirtualDesktopGestureHandlerPrivate *v28; // [rsp+48h] [rbp-28h] BYREF
  int v29; // [rsp+50h] [rbp-20h]
  int v30; // [rsp+54h] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v24 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v24);
  v10 = *((_DWORD *)this + 57);
  if ( v10 == 2 )
  {
    v11 = a5 + 35;
    v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 21) + 184LL))(
            *((_QWORD *)this + 21),
            v8,
            v11);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        466LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        (const char *)(unsigned int)v12);
    }
    v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 22) + 184LL))(
            *((_QWORD *)this + 22),
            v13,
            v11);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        467LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        (const char *)(unsigned int)v14);
    }
    v25 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v25);
    v26 = a3;
    v15 = *((_DWORD *)this + 48) - *((_DWORD *)this + 46);
    LODWORD(v28) = (int)(float)((float)((float)((float)(int)VirtualDesktopGestureWindow::GetScaleFactor(v16) * 28.0)
                                      + (float)v15)
                              * a4);
    HIDWORD(v28) = 0;
    v29 = (_DWORD)v28 + 1;
    v30 = 1;
    v17 = DCompThumbnailHelpers::DCompThumbnail_SetRectWithCallback__lambda_c0d8e1709f705684b7fc3b88b56d28ed___(
            *((_QWORD *)this + 20),
            (__int64)&v28,
            v11,
            (__int64)&v25);
    v18 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        475LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        (const char *)(unsigned int)v17);
      if ( a2 )
      {
        (*(void (__fastcall **)(struct IVirtualDesktopGestureHandlerPrivate *))(*(_QWORD *)a2 + 16LL))(a2);
      }
      return v18;
    }
  }
  else if ( v10 == 5 && VirtualDesktopGestureWindow::ShowAndAnimateCustomWallpapers(v9) )
  {
    v28 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v28);
    v29 = a3;
    LODWORD(v25) = (int)(float)((float)(*((_DWORD *)this + 48) - *((_DWORD *)this + 46)) * a4);
    HIDWORD(v25) = 0;
    v26 = (_DWORD)v25 + 1;
    v27 = 1;
    v21 = DCompThumbnailHelpers::DCompThumbnail_SetRectWithCallback__lambda_b380b0a81cd678091ab35ee1fc3cc242___(
            *((_QWORD *)this + 20),
            (__int64)&v25,
            v20,
            (__int64)&v28);
    v18 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        485LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        (const char *)(unsigned int)v21);
      if ( a2 )
      {
        (*(void (__fastcall **)(struct IVirtualDesktopGestureHandlerPrivate *))(*(_QWORD *)a2 + 16LL))(a2);
      }
      return v18;
    }
  }
  else
  {
    v28 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v28);
    v29 = a3;
    LODWORD(v25) = (int)(float)((float)(*((_DWORD *)this + 48) - *((_DWORD *)this + 46)) * a4);
    HIDWORD(v25) = 0;
    v26 = (_DWORD)v25 + 1;
    v27 = 1;
    v23 = DCompThumbnailHelpers::DCompThumbnail_SetRectWithCallback__lambda_3f2017e679634d121ef035a0678ae2ba___(
            *((_QWORD *)this + 20),
            (__int64)&v25,
            v22,
            (__int64)&v28);
    v18 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        495LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        (const char *)(unsigned int)v23);
      if ( a2 )
      {
        (*(void (__fastcall **)(struct IVirtualDesktopGestureHandlerPrivate *))(*(_QWORD *)a2 + 16LL))(a2);
      }
      return v18;
    }
  }
  if ( a2 )
  {
    (*(void (__fastcall **)(struct IVirtualDesktopGestureHandlerPrivate *))(*(_QWORD *)a2 + 16LL))(a2);
  }
  return 0LL;
}

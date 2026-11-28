/*
 * XREFs of ?CreateFacade@FacadeWindow@@UEAAJXZ @ 0x1803629B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180108BAC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ @ 0x180362FD0 (-RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall FacadeWindow::CreateFacade(FacadeWindow *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  const char *v4; // r9
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, __int64 *); // rbx
  int v8; // eax
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v11; // [rsp+80h] [rbp+8h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 10) + 24LL))(
         *((_QWORD *)this + 10),
         ((unsigned __int64)this + 8) & -(__int64)(this != 0LL),
         (char *)this + 104);
  v3 = v2;
  if ( v2 >= 0 )
  {
    CreateWindowInBand(136315008LL, L"FacadeWindow", 0LL, 0x80000000LL, 0, 0, 0, 0, 0LL, 0LL, &_ImageBase, this, 5);
    if ( !*((_QWORD *)this + 4) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x6D,
               (__int64)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
               v4);
    v6 = *((_QWORD *)this + 7);
    v11 = 0LL;
    v7 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 88LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
    v8 = v7(v6, &v11);
    v3 = v8;
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v11 + 88LL))(v11, (char *)this + 88);
      v3 = v8;
      if ( v8 >= 0 )
      {
        SetWindowPos(
          *((HWND *)this + 4),
          0LL,
          *((_DWORD *)this + 22),
          *((_DWORD *)this + 23),
          *((_DWORD *)this + 24) - *((_DWORD *)this + 22),
          *((_DWORD *)this + 25) - *((_DWORD *)this + 23),
          0x10u);
        v8 = FacadeWindow::RecreateDesktopThumbnail(this);
        v3 = v8;
        if ( v8 >= 0 )
        {
          ShowWindow(*((HWND *)this + 4), 8);
          v3 = 0;
          goto LABEL_13;
        }
        v9 = 116LL;
      }
      else
      {
        v9 = 113LL;
      }
    }
    else
    {
      v9 = 112LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
      (const char *)(unsigned int)v8);
LABEL_13:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
    return v3;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5C,
    (__int64)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}

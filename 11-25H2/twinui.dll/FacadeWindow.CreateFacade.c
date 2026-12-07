/*
 * XREFs of ?CreateFacade@FacadeWindow@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  __int64 v10; // [rsp+20h] [rbp-58h]
  __int64 cy; // [rsp+28h] [rbp-50h]
  __int64 uFlags; // [rsp+30h] [rbp-48h]
  __int64 v13; // [rsp+38h] [rbp-40h]
  __int64 v14; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v16; // [rsp+80h] [rbp+8h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 10) + 24LL))(
         *((_QWORD *)this + 10),
         ((unsigned __int64)this + 8) & -(__int64)(this != 0LL),
         (char *)this + 104);
  v3 = v2;
  if ( v2 >= 0 )
  {
    LODWORD(v14) = 5;
    LODWORD(v13) = 0;
    LODWORD(uFlags) = 0;
    LODWORD(cy) = 0;
    LODWORD(v10) = 0;
    CreateWindowInBand(
      136315008LL,
      (__int64)L"FacadeWindow",
      0LL,
      0x80000000LL,
      v10,
      cy,
      uFlags,
      v13,
      0LL,
      0LL,
      (__int64)&_ImageBase,
      (__int64)this,
      v14);
    if ( !*((_QWORD *)this + 4) )
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x6D,
               (__int64)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
               v4);
    }
    v6 = *((_QWORD *)this + 7);
    v16 = 0LL;
    v7 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 88LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
    v8 = v7(v6, &v16);
    v3 = v8;
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v16 + 88LL))(v16, (char *)this + 88);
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
      v9,
      (__int64)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
      (const char *)(unsigned int)v8);
LABEL_13:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
    return v3;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    92LL,
    (__int64)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}

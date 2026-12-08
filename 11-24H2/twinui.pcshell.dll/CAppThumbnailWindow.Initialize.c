/*
 * XREFs of ?Initialize@CAppThumbnailWindow@@IEAAJXZ
 * Callers:
 *     ?Open@CAppThumbnailWindow@@QEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateThumbnailFactory@CAppThumbnailWindow@@IEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAppThumbnailWindow::Initialize(CAppThumbnailWindow *this)
{
  __int64 result; // rax
  __int64 v3; // rax
  __int64 (*v4)(void); // rax
  int v5; // eax
  unsigned int v6; // edi
  const char *v7; // r9
  int v8; // eax
  unsigned int v9; // edi
  int ThumbnailFactory; // eax
  unsigned int v11; // edi
  __int64 v12; // [rsp+20h] [rbp-B8h]
  __int64 v13; // [rsp+28h] [rbp-B0h]
  __int64 v14; // [rsp+30h] [rbp-A8h]
  __int64 v15; // [rsp+38h] [rbp-A0h]
  __int64 v16; // [rsp+60h] [rbp-78h]
  WNDCLASSW WndClass; // [rsp+80h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  int v19; // [rsp+E0h] [rbp+8h] BYREF
  __int64 v20; // [rsp+E8h] [rbp+10h] BYREF

  if ( *((_BYTE *)this + 168) )
  {
    return 0LL;
  }
  v20 = 0LL;
  v3 = **((_QWORD **)this + 4);
  v20 = 0LL;
  v4 = *(__int64 (**)(void))(v3 + 24);
  try
  {
    v5 = v4();
    v6 = v5;
    if ( v5 >= 0 )
    {
      v19 = 0;
      v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v20 + 24LL))(v20, &v19);
      v9 = v8;
      if ( v8 >= 0 )
      {
        if ( v19 )
        {
          memset_0(&WndClass, 0, sizeof(WndClass));
          WndClass.lpszClassName = L"AppThumbnailWindow";
          WndClass.lpfnWndProc = (WNDPROC)CAppThumbnailWindow::s_WndProc;
          WndClass.hInstance = (HINSTANCE)&_ImageBase;
          WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
          WndClass.cbWndExtra = 8;
          RegisterClassW(&WndClass);
          LODWORD(v16) = 5;
          LODWORD(v15) = *((_DWORD *)this + 37) - *((_DWORD *)this + 35);
          LODWORD(v14) = *((_DWORD *)this + 36) - *((_DWORD *)this + 34);
          LODWORD(v13) = *((_DWORD *)this + 35);
          LODWORD(v12) = *((_DWORD *)this + 34);
          CreateWindowInBand(
            136315008LL,
            (__int64)WndClass.lpszClassName,
            0LL,
            2415919104LL,
            v12,
            v13,
            v14,
            v15,
            0LL,
            0LL,
            (__int64)&_ImageBase,
            (__int64)this,
            v16);
          if ( *((_QWORD *)this + 20) )
          {
            ThumbnailFactory = CAppThumbnailWindow::CreateThumbnailFactory(this);
            v11 = ThumbnailFactory;
            if ( ThumbnailFactory >= 0 )
            {
              *((_BYTE *)this + 168) = 1;
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v20);
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                244LL,
                (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
                (const char *)(unsigned int)ThumbnailFactory);
              DestroyWindow(*((HWND *)this + 20));
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v20);
              result = v11;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              241LL,
              (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
              (const char *)0x80004005LL);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v20);
            result = 2147500037LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            212LL,
            (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
            (const char *)0x80004005LL);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v20);
          result = 2147500037LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          210LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
          (const char *)(unsigned int)v8);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v20);
        result = v9;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        208LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
        (const char *)(unsigned int)v5);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v20);
      result = v6;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xFB,
                           (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
                           v7);
  }
  return result;
}

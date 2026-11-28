/*
 * XREFs of ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ @ 0x1804C14EC
 * Callers:
 *     ?OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z @ 0x1804BFDE0 (-OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z.c)
 *     ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z @ 0x1804C2378 (-_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     SHPropertyBag_ReadDWORDDef @ 0x1801D9918 (SHPropertyBag_ReadDWORDDef.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_ActivateView@CDesktopBrowser@@IEAAJXZ @ 0x1804C10F4 (-_ActivateView@CDesktopBrowser@@IEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopBrowser::_CreateDesktopView(CDesktopBrowser *this)
{
  int Error; // ebx
  unsigned int *v3; // rdi
  unsigned int v4; // eax
  unsigned int v5; // eax
  DWORD v6; // eax
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  _QWORD *v9; // r14
  HWND *v10; // r15
  LONG_PTR WindowLongPtrW; // rax
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rcx
  LPITEMIDLIST ppidl; // [rsp+68h] [rbp-A0h] BYREF
  void *ppv; // [rsp+70h] [rbp-98h] BYREF
  __int64 v16; // [rsp+78h] [rbp-90h] BYREF
  void *v17; // [rsp+80h] [rbp-88h] BYREF
  __int64 v18; // [rsp+88h] [rbp-80h] BYREF
  tagRECT Rect; // [rsp+90h] [rbp-78h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v20; // [rsp+A0h] [rbp-68h] BYREF
  WCHAR Buffer[264]; // [rsp+C8h] [rbp-40h] BYREF

  ppidl = 0LL;
  Error = SHGetKnownFolderIDList(&FOLDERID_Desktop, 0x4000u, 0LL, &ppidl);
  if ( Error < 0 )
  {
    LoadStringW(g_hinst, 0x765Fu, Buffer, 260);
    MessageBoxW(0LL, Buffer, 0LL, 0x10u);
  }
  else
  {
    *((_DWORD *)this + 71) = -1;
    ppv = 0LL;
    if ( GetSystemMetrics(67)
      || SHGetViewStatePropertyBag(ppidl, L"Desktop", 0x25u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv) < 0 )
    {
      v3 = (unsigned int *)((char *)this + 260);
      *((_DWORD *)this + 65) = 548;
    }
    else
    {
      v3 = (unsigned int *)((char *)this + 260);
      SHPropertyBag_ReadDWORDDef((IPropertyBag *)ppv, L"FFlags", (DWORD *)this + 65, 0x224u);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    memset(&v20, 0, sizeof(v20));
    SHGetSetSettings(&v20, 0x4000u, 0);
    v4 = *v3;
    if ( (*(_WORD *)&v20 & 0x1000) != 0 )
      v5 = v4 | 0x1000;
    else
      v5 = v4 & 0xFFFFEFFF;
    *v3 = v5;
    v6 = SHRestricted(REST_NODESKTOP);
    v7 = *v3;
    if ( v6 )
      v8 = v7 | 0x80000;
    else
      v8 = v7 & 0xFFF7FFFF;
    *v3 = v8;
    v17 = 0LL;
    Error = SHBindToObject(0LL, ppidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v17);
    if ( Error >= 0 )
    {
      v9 = (_QWORD *)((char *)this + 160);
      Error = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, char *))(*(_QWORD *)v17 + 64LL))(
                v17,
                *((_QWORD *)this + 18),
                &GUID_000214e3_0000_0000_c000_000000000046,
                (char *)this + 160);
      if ( Error >= 0 )
      {
        Rect = 0LL;
        GetClientRect(*((HWND *)this + 18), &Rect);
        v16 = 0LL;
        Error = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v9)(
                  *v9,
                  &GUID_ec39fa88_f8af_41c5_8421_38bed28f4673,
                  &v16);
        if ( Error >= 0 )
        {
          v10 = (HWND *)((char *)this + 152);
          Error = (*(__int64 (__fastcall **)(__int64, CDesktopBrowser *, _QWORD, __int64, int, unsigned int, _DWORD, _QWORD, tagRECT *, char *))(*(_QWORD *)v16 + 160LL))(
                    v16,
                    this,
                    0LL,
                    14LL,
                    -1,
                    *v3,
                    *((_DWORD *)this + 64),
                    0LL,
                    &Rect,
                    (char *)this + 152);
          if ( Error >= 0 )
          {
            WindowLongPtrW = GetWindowLongPtrW(*v10, -20);
            SetWindowLongPtrW(*v10, -20, WindowLongPtrW | 0x80000);
            if ( SetLayeredWindowAttributes(*v10, 0, 0xFFu, 2u) )
            {
              Error = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v9 + 56LL))(*v9, 3LL);
              if ( Error >= 0 )
              {
                Error = CDesktopBrowser::_ActivateView((HWND *)this);
                if ( Error >= 0 )
                  (**(void (__fastcall ***)(_QWORD, GUID *, char *))*v9)(
                    *v9,
                    &GUID_00000122_0000_0000_c000_000000000046,
                    (char *)this + 184);
              }
            }
            else
            {
              Error = ResultFromKnownLastError();
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          if ( Error >= 0 )
          {
            v12 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v9;
            v18 = 0LL;
            Error = (**v12)(v12, &GUID_e693cf68_d967_4112_8763_99172aee5e5a, &v18);
            if ( Error >= 0 )
              Error = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v18 + 32LL))(
                        v18,
                        2LL,
                        0xFFFFFFFFLL);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v18);
          }
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
    }
    ILFree(ppidl);
  }
  return (unsigned int)Error;
}

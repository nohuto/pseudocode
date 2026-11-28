/*
 * XREFs of ?CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDCompThumbnail@@AEBUtagRECT@@PEBUtagSIZE@@PEAPEAU3@@Z @ 0x1803627C8
 * Callers:
 *     ?RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ @ 0x180362FD0 (-RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     _wcsicmp @ 0x180111BC0 (_wcsicmp.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DCompThumbnailHelpers::CreateDesktopBackgroundThumbnail(
        DCompThumbnailHelpers *this,
        struct ISwitchThumbnailFactory *a2,
        struct IDCompThumbnail *a3,
        const struct tagRECT *a4,
        const struct tagSIZE *a5)
{
  HWND ShellWindow; // rax
  HWND v8; // rdi
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 (__fastcall *v12)(DCompThumbnailHelpers *, _QWORD, HWND, _QWORD, _QWORD, _DWORD *, GUID *, const struct tagSIZE *); // rax
  __int64 (__fastcall *v13)(DCompThumbnailHelpers *, _QWORD, _QWORD, __int64, GUID *, const struct tagSIZE *); // rbx
  DWORD SysColor; // eax
  __int64 v16; // [rsp+50h] [rbp-B0h]
  _DWORD v17[4]; // [rsp+58h] [rbp-A8h] BYREF
  tagRECT Rect; // [rsp+68h] [rbp-98h] BYREF
  wchar_t pvParam[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  *a5 = 0LL;
  memset_0(pvParam, 0, 0x208uLL);
  SystemParametersInfoW(0x73u, 0x104u, pvParam, 0);
  if ( pvParam[0] && wcsicmp(pvParam, L"(None)") )
  {
    ShellWindow = GetShellWindow();
    v8 = ShellWindow;
    if ( !ShellWindow )
    {
      v9 = -2147019873;
      v10 = 260LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\DCompThumbnailFactory\\inc\\DCompThumbnailHelpers.h",
        (const char *)(unsigned int)v9);
      return (unsigned int)v9;
    }
    Rect = 0LL;
    GetWindowRect(ShellWindow, &Rect);
    v11 = *(_QWORD *)this;
    v17[0] = *(_DWORD *)a3 - Rect.left;
    v12 = *(__int64 (__fastcall **)(DCompThumbnailHelpers *, _QWORD, HWND, _QWORD, _QWORD, _DWORD *, GUID *, const struct tagSIZE *))(v11 + 64);
    v17[2] = *((_DWORD *)a3 + 2) - Rect.left;
    v17[3] = *((_DWORD *)a3 + 3) - Rect.top;
    v17[1] = *((_DWORD *)a3 + 1) - Rect.top;
    v9 = v12(this, 0LL, v8, 0LL, 0LL, v17, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, a5);
    if ( v9 < 0 )
    {
      v10 = 275LL;
      goto LABEL_9;
    }
  }
  else
  {
    LODWORD(v16) = *((_DWORD *)a3 + 2) - *(_DWORD *)a3;
    HIDWORD(v16) = *((_DWORD *)a3 + 3) - *((_DWORD *)a3 + 1);
    v13 = *(__int64 (__fastcall **)(DCompThumbnailHelpers *, _QWORD, _QWORD, __int64, GUID *, const struct tagSIZE *))(*(_QWORD *)this + 104LL);
    SysColor = GetSysColor(1);
    v9 = v13(this, 0LL, SysColor, v16, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, a5);
    if ( v9 < 0 )
    {
      v10 = 256LL;
      goto LABEL_9;
    }
  }
  return (unsigned int)v9;
}

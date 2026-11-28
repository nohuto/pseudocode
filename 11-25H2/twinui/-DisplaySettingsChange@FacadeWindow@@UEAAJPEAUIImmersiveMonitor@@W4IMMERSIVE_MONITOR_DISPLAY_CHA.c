/*
 * XREFs of ?DisplaySettingsChange@FacadeWindow@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180362C40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1800CA630 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ @ 0x180362FD0 (-RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall FacadeWindow::DisplaySettingsChange(__int64 a1, __int64 *a2, char a3)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v7)(__int64, __int64 *); // rbx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // r10
  __int64 v14; // kr00_8
  int v15; // edx
  int v16; // eax
  int v18; // [rsp+40h] [rbp-40h] BYREF
  __int64 v19; // [rsp+48h] [rbp-38h] BYREF
  __int128 v20; // [rsp+50h] [rbp-30h] BYREF
  __int128 v21; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v3 = *(_QWORD *)(a1 + 48);
  v19 = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 88LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  v8 = v7(v3, &v19);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( v19 )
    {
      v11 = *a2;
      v18 = 0;
      v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, int *))(v11 + 96))(a2, v19, &v18);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 154LL;
        goto LABEL_6;
      }
      if ( v18 && *(_QWORD *)(a1 + 24) && (a3 & 0x10) != 0 )
      {
        v12 = *a2;
        v21 = 0LL;
        v8 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v12 + 88))(a2, &v21);
        v9 = v8;
        if ( v8 < 0 )
        {
          v10 = 160LL;
          goto LABEL_6;
        }
        v20 = v21;
        if ( !Geometry::operator==(&v20, (_DWORD *)(a1 + 80)) )
        {
          v14 = *(_QWORD *)((char *)&v21 + 4);
          v15 = HIDWORD(v21);
          *(_DWORD *)v13 = v21;
          *(_QWORD *)(v13 + 4) = v14;
          *(_DWORD *)(v13 + 12) = v15;
          SetWindowPos(
            *(HWND *)(a1 + 24),
            0LL,
            *(_DWORD *)v13,
            *(_DWORD *)(a1 + 84),
            HIDWORD(v14) - *(_DWORD *)v13,
            *(_DWORD *)(a1 + 92) - *(_DWORD *)(a1 + 84),
            0x14u);
          v16 = FacadeWindow::RecreateDesktopThumbnail((FacadeWindow *)(a1 - 8));
          if ( v16 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xA5,
              (__int64)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
              (const char *)(unsigned int)v16);
            ShowWindow(*(HWND *)(a1 + 24), 0);
          }
        }
      }
    }
    v9 = 0;
    goto LABEL_16;
  }
  v10 = 147LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
    (const char *)(unsigned int)v8);
LABEL_16:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  return v9;
}

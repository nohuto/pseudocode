/*
 * XREFs of ?RepositionComponentWindows@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@@Z @ 0x1802A9900
 * Callers:
 *     ?SetComponentWindowSite@ComponentUIHostedAppFrame@@UEAAJPEAUICoreWindowSite@Core@UI@Windows@@@Z @ 0x1802A9B30 (-SetComponentWindowSite@ComponentUIHostedAppFrame@@UEAAJPEAUICoreWindowSite@Core@UI@Windows@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180024844 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?query@agile_query_policy@details@wil@@SAJPEAUIAgileReference@@AEBU_GUID@@PEAPEAX@Z @ 0x1800261E4 (-query@agile_query_policy@details@wil@@SAJPEAUIAgileReference@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?IsApplicationTerminated@ComponentUIHostedAppFrame@@UEAAHXZ @ 0x1802A90A0 (-IsApplicationTerminated@ComponentUIHostedAppFrame@@UEAAHXZ.c)
 *     ?MaybeShowApp@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x1802A90E0 (-MaybeShowApp@ComponentUIHostedAppFrame@@AEAAJXZ.c)
 *     ?DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z @ 0x180388060 (-DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z.c)
 *     ?RepositionOwnedWindows@ImmersiveOwnedWindowHelper@@YAJPEAUHWND__@@QEBUtagRECT@@@Z @ 0x18038BE08 (-RepositionOwnedWindows@ImmersiveOwnedWindowHelper@@YAJPEAUHWND__@@QEBUtagRECT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIHostedAppFrame::RepositionComponentWindows(
        ComponentUIHostedAppFrame *this,
        struct tagRECT *a2)
{
  struct DirectUI::Element *v4; // rcx
  int v5; // ebx
  __int64 v6; // rdx
  const struct tagRECT *v8; // r8
  int v9; // eax
  unsigned int v10; // esi
  __int64 v11; // rdx
  int v12; // eax
  unsigned int v13; // edi
  void *v14[2]; // [rsp+40h] [rbp-40h] BYREF
  float v15[4]; // [rsp+50h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  *(struct tagRECT *)((char *)this + 132) = *a2;
  SetWindowPos(*((HWND *)this + 6), 0LL, 0, 0, a2->right - a2->left, a2->bottom - a2->top, 0x254u);
  v4 = (struct DirectUI::Element *)*((_QWORD *)this + 9);
  if ( v4 )
  {
    v5 = DUI_SetSize(v4, a2->right - a2->left, a2->bottom - a2->top);
    if ( v5 < 0 )
    {
      v6 = 499LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        (const char *)(unsigned int)v5);
      return (unsigned int)v5;
    }
    return 0LL;
  }
  if ( !ComponentUIHostedAppFrame::IsApplicationTerminated((HANDLE *)this - 8) )
  {
    if ( !*((_QWORD *)this + 15) )
    {
      v5 = -2147418113;
      v6 = 505LL;
      goto LABEL_4;
    }
    if ( !*((_QWORD *)this + 13) )
    {
      v5 = -2147418113;
      v6 = 508LL;
      goto LABEL_4;
    }
    Rect = 0LL;
    if ( GetWindowRect(*((HWND *)this + 6), &Rect) )
    {
      v15[0] = (float)(a2->left - Rect.left);
      v15[1] = (float)(a2->top - Rect.top);
      v15[3] = (float)(a2->bottom - a2->top);
      v15[2] = (float)(a2->right - a2->left);
      v14[0] = 0LL;
      v9 = wil::details::agile_query_policy::query(
             *((struct IAgileReference **)this + 13),
             &GUID_b66132c2_cabe_4dd6_9936_f38ccfda5288,
             v14);
      v10 = v9;
      if ( v9 < 0 )
      {
        v11 = 519LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
          (const char *)(unsigned int)v9);
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)v14);
        return v10;
      }
      v9 = (*(__int64 (__fastcall **)(void *, float *))(*(_QWORD *)v14[0] + 72LL))(v14[0], v15);
      v10 = v9;
      if ( v9 < 0 )
      {
        v11 = 520LL;
        goto LABEL_15;
      }
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)v14);
    }
    v12 = ImmersiveOwnedWindowHelper::RepositionOwnedWindows(*((ImmersiveOwnedWindowHelper **)this + 15), (HWND)a2, v8);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x20A,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        (const char *)(unsigned int)v12);
      return v13;
    }
    v5 = ComponentUIHostedAppFrame::MaybeShowApp((HWND *)this - 9);
    if ( v5 < 0 )
    {
      v6 = 523LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}

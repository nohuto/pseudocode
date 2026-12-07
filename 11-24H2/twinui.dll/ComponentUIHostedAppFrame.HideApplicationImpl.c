/*
 * XREFs of ?HideApplicationImpl@ComponentUIHostedAppFrame@@AEAAJ_N@Z
 * Callers:
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ
 *     ?EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ
 *     ?HideApplication@ComponentUIHostedAppFrame@@UEAAJW4APP_TRANSITION_TYPE@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?query@agile_query_policy@details@wil@@SAJPEAUIAgileReference@@AEBU_GUID@@PEAPEAX@Z
 *     ?reset@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXPEAVElement@DirectUI@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIHostedAppFrame::HideApplicationImpl(ComponentUIHostedAppFrame *this, __int64 a2)
{
  char v2; // si
  struct IAgileReference *v4; // rcx
  int v5; // eax
  unsigned int v6; // edi
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v10; // [rsp+40h] [rbp+18h] BYREF

  v2 = a2;
  if ( !(_BYTE)a2 )
  {
    if ( !*((_BYTE *)this + 200) )
    {
LABEL_11:
      wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::reset((__int64 *)this + 18, a2);
      goto LABEL_12;
    }
    ShowWindow(*((HWND *)this + 15), 0);
    SetParent(*((HWND *)this + 15), 0LL);
  }
  v4 = (struct IAgileReference *)*((_QWORD *)this + 22);
  if ( v4 )
  {
    v10 = 0LL;
    v5 = wil::details::agile_query_policy::query(v4, &GUID_b66132c2_cabe_4dd6_9936_f38ccfda5288, &v10);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        388LL,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        (const char *)(unsigned int)v5);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v10);
      return v6;
    }
    v8 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v10 + 88LL))(v10, 0LL);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        389LL,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        (const char *)(unsigned int)v8);
    }
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v10);
  }
  if ( !v2 )
  {
    goto LABEL_11;
  }
LABEL_12:
  *((_BYTE *)this + 200) = 0;
  return 0LL;
}

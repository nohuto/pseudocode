/*
 * XREFs of ?_ShowOverrideDialog@EDPNotificationHost@@AEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBG@Z @ 0x1802D5E78
 * Callers:
 *     _lambda_fba2e14afd86855acf81afe677e327a4_::operator() @ 0x1802D4D80 (_lambda_fba2e14afd86855acf81afe677e327a4_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?_CreateDialog@EDPNotificationHost@@AEAAJW4EDP_POLICY_RESULT@@PEBG@Z @ 0x1802D576C (-_CreateDialog@EDPNotificationHost@@AEAAJW4EDP_POLICY_RESULT@@PEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall EDPNotificationHost::_ShowOverrideDialog(
        unsigned __int64 a1,
        HWND a2,
        int a3,
        const unsigned __int16 *a4)
{
  int v8; // esi
  int Dialog; // eax
  int v10; // ebx
  __int64 v11; // rdx
  HWND v12; // rdi
  unsigned __int64 v13; // r9
  HMONITOR v14; // rax
  HWND Ancestor; // r14
  _QWORD *v16; // r12
  LPVOID v17; // rbx
  __int64 (__fastcall *v18)(LPVOID, HWND, tagRECT *, __int64, unsigned __int64); // rdi
  LPVOID v19; // rbx
  __int64 (__fastcall *v20)(LPVOID, _QWORD, tagRECT *, __int64, unsigned __int64); // rdi
  char v21; // bl
  unsigned int v22; // eax
  LPVOID ppv; // [rsp+30h] [rbp-69h] BYREF
  const unsigned __int16 *v24; // [rsp+38h] [rbp-61h]
  MSG Msg; // [rsp+40h] [rbp-59h] BYREF
  tagRECT Rect; // [rsp+70h] [rbp-29h] BYREF
  tagMONITORINFO mi; // [rsp+80h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v24 = a4;
  if ( a3 == 1 )
    return 0LL;
  v8 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  Dialog = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  v10 = Dialog;
  if ( Dialog >= 0 )
  {
    v12 = 0LL;
    if ( a2 != GetDesktopWindow() )
      v12 = a2;
    Dialog = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 4097LL);
    v10 = Dialog;
    if ( Dialog >= 0 )
    {
      Dialog = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 40LL))(ppv, 0LL);
      v10 = Dialog;
      if ( Dialog >= 0 )
      {
        Rect = 0LL;
        if ( v12 )
        {
          Ancestor = GetAncestor(v12, 2u);
          GetWindowRect(Ancestor, &Rect);
        }
        else
        {
          v14 = MonitorFromWindow(0LL, 1u);
          mi.cbSize = 40;
          memset(&mi.rcMonitor, 0, 36);
          GetMonitorInfoW(v14, &mi);
          Ancestor = 0LL;
          Rect = mi.rcMonitor;
        }
        v16 = (_QWORD *)(a1 + 152);
        v17 = ppv;
        Rect.top = (Rect.top + Rect.bottom) / 2;
        v18 = *(__int64 (__fastcall **)(LPVOID, HWND, tagRECT *, __int64, unsigned __int64))(*(_QWORD *)ppv + 48LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 152));
        v10 = v18(v17, Ancestor, &Rect, 1LL, a1 + 152);
        if ( v10 == -2147220503 )
        {
          v19 = ppv;
          Ancestor = 0LL;
          v20 = *(__int64 (__fastcall **)(LPVOID, _QWORD, tagRECT *, __int64, unsigned __int64))(*(_QWORD *)ppv + 48LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 152));
          v10 = v20(v19, 0LL, &Rect, 1LL, a1 + 152);
        }
        if ( v10 < 0 )
        {
          v13 = (unsigned int)v10;
          v11 = 271LL;
          goto LABEL_10;
        }
        Dialog = EDPNotificationHost::_CreateDialog(a1, a3, v24);
        v10 = Dialog;
        if ( Dialog >= 0 )
        {
          Dialog = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v16 + 272LL))(*v16);
          v10 = Dialog;
          if ( Dialog >= 0 )
          {
            if ( !Ancestor || (v21 = 1, EnableWindow(Ancestor, 0)) )
              v21 = 0;
            *(_DWORD *)(a1 + 216) = GetCurrentThreadId();
            memset(&Msg, 0, sizeof(Msg));
            while ( GetMessageW(&Msg, 0LL, 0, 0) )
            {
              TranslateMessage(&Msg);
              DispatchMessageW(&Msg);
            }
            if ( v21 )
              EnableWindow(Ancestor, 1);
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v16 + 296LL))(*v16);
            v22 = *(_DWORD *)(a1 + 160) - 12423;
            *(_DWORD *)(a1 + 160) = 12421;
            LOBYTE(v8) = v22 > 1;
            v10 = v8;
            goto LABEL_33;
          }
          v11 = 275LL;
        }
        else
        {
          v11 = 273LL;
        }
      }
      else
      {
        v11 = 241LL;
      }
    }
    else
    {
      v11 = 240LL;
    }
  }
  else
  {
    v11 = 230LL;
  }
  v13 = (unsigned int)Dialog;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
    (const char *)v13);
LABEL_33:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v10;
}

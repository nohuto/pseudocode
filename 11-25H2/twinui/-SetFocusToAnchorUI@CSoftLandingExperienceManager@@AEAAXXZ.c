/*
 * XREFs of ?SetFocusToAnchorUI@CSoftLandingExperienceManager@@AEAAXXZ @ 0x180209A10
 * Callers:
 *     ?FocusHotkeyInvoked@CSoftLandingExperienceManager@@UEAAJXZ @ 0x180204EA0 (-FocusHotkeyInvoked@CSoftLandingExperienceManager@@UEAAJXZ.c)
 *     ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x18020AFDC (-TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CSoftLandingExperienceManager::SetFocusToAnchorUI(CSoftLandingExperienceManager *this)
{
  HRESULT v2; // eax
  HWND v3; // rax
  HWND Ancestor; // rbx
  bool v5; // zf
  LPVOID v6; // rbx
  __int64 v7; // rax
  __int64 (__fastcall *v8)(LPVOID, POINT, __int64 *); // rdi
  int v9; // eax
  wil::details::in1diag3 *v10; // rcx
  __int64 v11; // rdx
  __int64 (__fastcall *v12)(LPVOID, _QWORD, __int64 *); // rdi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v14; // [rsp+58h] [rbp+28h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+30h] BYREF
  POINT Point; // [rsp+68h] [rbp+38h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_CUIAutomation, 0LL, 1u, &GUID_30cbe57d_d9d0_452a_ab13_7ac5ac4825ee, &ppv);
  if ( v2 >= 0 )
  {
    Point.x = (int)(float)((float)(*((float *)this + 94) * 0.5) + *((float *)this + 92));
    Point.y = (int)(float)((float)(*((float *)this + 95) * 0.5) + *((float *)this + 93));
    v3 = WindowFromPoint(Point);
    v14 = 0LL;
    Ancestor = GetAncestor(v3, 2u);
    v5 = Ancestor == GetAncestor(*((HWND *)this + 52), 2u);
    v6 = ppv;
    v7 = *(_QWORD *)ppv;
    if ( v5 )
    {
      v8 = *(__int64 (__fastcall **)(LPVOID, POINT, __int64 *))(v7 + 56);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v8)(v6, Point, &v14);
      v10 = retaddr;
      if ( v9 < 0 )
      {
        v11 = 1220LL;
LABEL_8:
        wil::details::in1diag3::_Log_Hr(
          v10,
          (void *)v11,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)(unsigned int)v9);
LABEL_10:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        goto LABEL_11;
      }
    }
    else
    {
      v12 = *(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(v7 + 48);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      v9 = v12(v6, *((_QWORD *)this + 52), &v14);
      v10 = retaddr;
      if ( v9 < 0 )
      {
        v11 = 1227LL;
        goto LABEL_8;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14);
    goto LABEL_10;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x4B5,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v2);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
}

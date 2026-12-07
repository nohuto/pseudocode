/*
 * XREFs of ?EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ
 * Callers:
 *     ?v_WndProc@ComponentUIHostedAppFrame@@UEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z
 *     ?HideApplicationImpl@ComponentUIHostedAppFrame@@AEAAJ_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXPEAVElement@DirectUI@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?swap@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXAEAV12@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIHostedAppFrame::EnableAppCrashUI(ComponentUIHostedAppFrame *this, __int64 a2)
{
  __int64 *v3; // rsi
  int v4; // eax
  __int64 v5; // rdx
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF
  struct DirectUI::Element *v12; // [rsp+38h] [rbp+10h] BYREF

  v3 = (__int64 *)((char *)this + 144);
  wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::reset((__int64 *)this + 18, a2);
  v12 = 0LL;
  v4 = AppCrashUI::CreateFromMarkup(
         (struct IComponentUIHostedAppFrame *)(((unsigned __int64)this + 72) & -(__int64)(this != 0LL)),
         *((HWND *)this + 15),
         &v12);
  v6 = v4;
  if ( v4 >= 0 )
  {
    LOBYTE(v5) = 1;
    v7 = ComponentUIHostedAppFrame::HideApplicationImpl(this, v5);
    v6 = v7;
    if ( v7 >= 0 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 7),
             &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
             &GUID_00000116_0000_0000_c000_000000000046,
             &ppvOut) >= 0 )
      {
        (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 104LL))(ppvOut, 1LL);
      }
      wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::swap(v3, (__int64 *)&v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        107LL,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        (const char *)(unsigned int)v7);
    }
    wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::reset((__int64 *)&v12, v8);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      103LL,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
      (const char *)(unsigned int)v4);
  }
  return v6;
}

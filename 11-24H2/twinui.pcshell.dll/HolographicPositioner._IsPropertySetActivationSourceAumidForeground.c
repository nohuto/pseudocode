/*
 * XREFs of ?_IsPropertySetActivationSourceAumidForeground@HolographicPositioner@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAUHWND__@@PEAH@Z
 * Callers:
 *     ?_IsViewPropertySetHeuristicHolographic@HolographicPositioner@@AEAA_NPEAUIApplicationView@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAPEAU4@@Z1@Z
 *     ??0PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA@PEAUIPropertySet@Collections@Foundation@3@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall HolographicPositioner::_IsPropertySetActivationSourceAumidForeground(
        HolographicPositioner *this,
        struct Windows::Foundation::Collections::IPropertySet *a2,
        HWND a3,
        int *a4)
{
  HSTRING_HEADER *v7; // rax
  __int64 v8; // r8
  int v9; // eax
  int v10; // ebx
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, HWND, CWin32ApplicationView **); // rbx
  void *v13; // rbx
  __int64 (__fastcall *v14)(void *, __int64 *); // rdi
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, PCWSTR, int *); // rdi
  PCWSTR StringRawBuffer; // rax
  CWin32ApplicationView *v21; // [rsp+20h] [rbp-50h] BYREF
  __int64 v22; // [rsp+28h] [rbp-48h] BYREF
  void *v23; // [rsp+30h] [rbp-40h] BYREF
  HSTRING string; // [rsp+38h] [rbp-38h] BYREF
  __int64 v25; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER v26; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
    (Windows::Internal::ShellHelpers::PropertySetHelper *)&v25,
    a2);
  *a4 = 0;
  WindowsDeleteString(0LL);
  string = 0LL;
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, (const WCHAR **)off_1807C5CC0);
  v9 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<HSTRING__ *>(
         (Windows::Internal::ShellHelpers::PropertySetHelper *)&v25,
         (HSTRING)v7[1].Reserved.Reserved1,
         v8,
         &string);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v21 = 0LL;
    v11 = *((_QWORD *)this + 29);
    v12 = *(__int64 (__fastcall **)(__int64, HWND, CWin32ApplicationView **))(*(_QWORD *)v11 + 48LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v21);
    v10 = v12(v11, a3, &v21);
    if ( v10 >= 0 )
    {
      v22 = 0LL;
      v23 = 0LL;
      v10 = Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v21, &v23);
      if ( v10 >= 0 )
      {
        v13 = v23;
        v14 = *(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v23 + 24LL);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v22);
        v15 = v14(v13, &v22);
        v10 = v15;
        if ( v15 >= 0 )
        {
          v17 = v22;
          v18 = *(__int64 (__fastcall **)(__int64, PCWSTR, int *))(*(_QWORD *)v22 + 88LL);
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          v15 = v18(v17, StringRawBuffer, a4);
          v10 = v15;
          if ( v15 >= 0 )
          {
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v23);
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v22);
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v21);
            v10 = 0;
            goto LABEL_13;
          }
          v16 = 1542LL;
        }
        else
        {
          v16 = 1540LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v16,
          (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
          (const char *)(unsigned int)v15);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v23);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v22);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v21);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1531LL,
      (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
      (const char *)(unsigned int)v9);
  }
LABEL_13:
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  return (unsigned int)v10;
}

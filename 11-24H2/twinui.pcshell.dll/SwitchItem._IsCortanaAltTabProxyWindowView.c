/*
 * XREFs of ?_IsCortanaAltTabProxyWindowView@SwitchItem@@AEAA_NPEAUIApplicationView@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@SwitchItem@@QEAAJPEAUIApplicationView@@W4GroupingType@@@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SwitchItem::_IsCortanaAltTabProxyWindowView(
        SwitchItem *this,
        int (__fastcall ***a2)(struct IApplicationView *, GUID *, CWin32ApplicationView **))
{
  bool v3; // si
  int (__fastcall *v4)(struct IApplicationView *, GUID *, CWin32ApplicationView **); // rbx
  CWin32ApplicationView **v5; // rax
  int v6; // eax
  CWin32ApplicationView *v8; // [rsp+30h] [rbp-238h] BYREF
  HWND hWnd; // [rsp+38h] [rbp-230h] BYREF
  WCHAR ClassName[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v3 = 0;
  v8 = 0LL;
  v4 = **a2;
  v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IWin32ApplicationView>>(&v8);
  if ( v4((struct IApplicationView *)a2, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, v5) >= 0 )
  {
    hWnd = 0LL;
    v6 = (*(__int64 (__fastcall **)(CWin32ApplicationView *, HWND *))(*(_QWORD *)v8 + 24LL))(v8, &hWnd);
    if ( v6 >= 0 )
    {
      if ( GetClassNameW(hWnd, ClassName, 260) )
      {
        v3 = CompareStringOrdinal(ClassName, -1, L"Shell_CortanaProxy", -1, 1) == 2;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        176LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchitem.cpp",
        (const char *)(unsigned int)v6);
    }
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v8);
  return v3;
}

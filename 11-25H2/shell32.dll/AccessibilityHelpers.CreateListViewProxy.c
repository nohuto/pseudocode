/*
 * XREFs of ?CreateListViewProxy@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z
 * Callers:
 *     ?GetPropertyValue@RunDlgEditAccessible@@UEAAJHPEAUtagVARIANT@@@Z
 *     _lambda_65af5e97991e7935de5848bb9a9c8f3f_::operator()
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?LookupListViewProxyFactory@AccessibilityHelpers@@YAJPEAPEAUIUIAutomationProxyFactory@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AccessibilityHelpers::CreateListViewProxy(
        AccessibilityHelpers *this,
        HWND a2,
        struct IRawElementProviderSimple **a3)
{
  struct IUIAutomationProxyFactory **v4; // rdx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  IUnknown v9; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v9.lpVtbl = 0LL;
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v9);
  v5 = AccessibilityHelpers::LookupListViewProxyFactory((AccessibilityHelpers *)&v9, v4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, AccessibilityHelpers *, __int64))v9.lpVtbl->QueryInterface
          + 3))(
           v9.lpVtbl,
           this,
           4294967292LL);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 259LL;
  }
  else
  {
    v7 = 258LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"shell\\inc\\AccessibilityHelpers.h",
    (const char *)(unsigned int)v5);
LABEL_7:
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v9);
  return v6;
}

/*
 * XREFs of ?GetRawElementProviderFromWindow@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18022FFA8
 * Callers:
 *     _lambda_62d0f6173432e3cb704775f14ac3ca1c_::operator() @ 0x18044CE5C (_lambda_62d0f6173432e3cb704775f14ac3ca1c_--operator().c)
 *     _lambda_65af5e97991e7935de5848bb9a9c8f3f_::operator() @ 0x18044CFC8 (_lambda_65af5e97991e7935de5848bb9a9c8f3f_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall AccessibilityHelpers::GetRawElementProviderFromWindow(
        HWND hwnd,
        IRawElementProviderSimple **ppProvider,
        struct IRawElementProviderSimple **a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  void *ppvObject; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  ppvObject = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObject);
  v5 = AccessibleObjectFromWindow(hwnd, 0xFFFFFFFC, &GUID_618736e0_3c3d_11cf_810c_00aa00389b71, &ppvObject);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = UiaProviderFromIAccessible((IAccessible *)ppvObject, 0, 0, ppProvider);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 284LL;
  }
  else
  {
    v7 = 283LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"shell\\inc\\AccessibilityHelpers.h",
    (const char *)(unsigned int)v5);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObject);
  return v6;
}

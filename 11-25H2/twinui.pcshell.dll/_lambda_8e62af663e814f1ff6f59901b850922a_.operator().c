/*
 * XREFs of _lambda_8e62af663e814f1ff6f59901b850922a_::operator()
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::MenuItem_winrt::WindowsUdk::UI::MenuItemInvokedArgs___lambda_8e62af663e814f1ff6f59901b850922a___::Invoke
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     _lambda_8e62af663e814f1ff6f59901b850922a_$_InitCoro$2::operator()
 */

_BYTE *__fastcall lambda_8e62af663e814f1ff6f59901b850922a_::operator()(__int64 a1, _BYTE *a2, __int64 a3, __int64 a4)
{
  void *v8; // rax
  int v10; // [rsp+C8h] [rbp+10h] BYREF

  v8 = operator new(112LL);
  v10 = 0;
  lambda_8e62af663e814f1ff6f59901b850922a___InitCoro_2::operator()(&v10, (__int64)v8, a2, a3, a4, a1);
  return a2;
}

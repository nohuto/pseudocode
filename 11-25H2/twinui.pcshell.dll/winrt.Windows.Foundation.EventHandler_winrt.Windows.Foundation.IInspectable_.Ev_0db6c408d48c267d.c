/*
 * XREFs of winrt::Windows::Foundation::EventHandler_winrt::Windows::Foundation::IInspectable_::EventHandler_winrt::Windows::Foundation::IInspectable___lambda_289608ebd987c5b0415ede5abb718d2d___
 * Callers:
 *     UnderlayInstance::TryShowAsync$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     _lambda_289608ebd987c5b0415ede5abb718d2d_::__lambda_289608ebd987c5b0415ede5abb718d2d_
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::Windows::Foundation::EventHandler_winrt::Windows::Foundation::IInspectable_::EventHandler_winrt::Windows::Foundation::IInspectable___lambda_289608ebd987c5b0415ede5abb718d2d___(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v4; // rax
  _DWORD *v6; // [rsp+30h] [rbp+8h]

  v6 = operator new(40LL);
  v6[2] = 1;
  *((_QWORD *)v6 + 2) = 0LL;
  *((_QWORD *)v6 + 3) = 0LL;
  *((_QWORD *)v6 + 2) = *a2;
  *((_QWORD *)v6 + 3) = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  v4 = a2[2];
  a2[2] = 0LL;
  *((_QWORD *)v6 + 4) = v4;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)v6 = off_1809513E0;
  *a1 = v6;
  lambda_289608ebd987c5b0415ede5abb718d2d_::__lambda_289608ebd987c5b0415ede5abb718d2d_((__int64)a2);
  return a1;
}

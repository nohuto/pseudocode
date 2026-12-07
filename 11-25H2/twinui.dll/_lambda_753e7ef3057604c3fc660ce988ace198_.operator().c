/*
 * XREFs of _lambda_753e7ef3057604c3fc660ce988ace198_::operator()
 * Callers:
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 */

bool __fastcall lambda_753e7ef3057604c3fc660ce988ace198_::operator()(HSTRING **a1, HSTRING *a2)
{
  HSTRING *v2; // rax
  char v5; // bl
  HRESULT v6; // eax
  HSTRING *v7; // rax
  HSTRING v8; // rcx
  HRESULT v9; // eax
  INT32 result; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  v5 = 0;
  result = 0;
  v6 = WindowsCompareStringOrdinal(*((HSTRING *)a2[1] + 1), *v2, &result);
  if ( v6 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v6);
    __debugbreak();
  }
  if ( !result )
  {
    v7 = a1[1];
    v8 = *a2;
    result = 0;
    v9 = WindowsCompareStringOrdinal(v8, *v7, &result);
    if ( v9 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9);
      __debugbreak();
    }
    return result == 0;
  }
  return v5;
}

/*
 * XREFs of _lambda_753e7ef3057604c3fc660ce988ace198_::operator() @ 0x1800847AC
 * Callers:
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x180050BF0 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800F7760 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

bool __fastcall lambda_753e7ef3057604c3fc660ce988ace198_::operator()(HSTRING **a1, HSTRING *a2)
{
  HSTRING *v2; // rax
  char v5; // bl
  HRESULT v6; // eax
  int v7; // edx
  unsigned int v8; // r8d
  HSTRING *v9; // rax
  HSTRING v10; // rcx
  HRESULT v11; // eax
  int v12; // edx
  unsigned int v13; // r8d
  INT32 result; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  v5 = 0;
  result = 0;
  v6 = WindowsCompareStringOrdinal(*((HSTRING *)a2[1] + 1), *v2, &result);
  if ( v6 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v6, v7, v8);
    __debugbreak();
  }
  if ( !result )
  {
    v9 = a1[1];
    v10 = *a2;
    result = 0;
    v11 = WindowsCompareStringOrdinal(v10, *v9, &result);
    if ( v11 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v11, v12, v13);
      __debugbreak();
    }
    return result == 0;
  }
  return v5;
}

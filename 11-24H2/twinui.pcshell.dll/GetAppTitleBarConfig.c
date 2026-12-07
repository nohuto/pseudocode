/*
 * XREFs of ?GetAppTitleBarConfig@@YA?AV?$optional@UAppTitlebarConfiguration@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?_HandleUniversalTitleBarVisibilityChangeRequest@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?IsTitleBarHiddenByApp@CImmersiveApp@@UEAAJPEAH@Z
 *     _lambda_e7bc64b627cbb54866febc88068197a7_::operator()
 * Callees:
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetAppTitleBarConfig(__int64 a1, __int64 a2)
{
  int (__fastcall *v4)(__int64, HSTRING, int *); // rbp
  unsigned __int64 v5; // rdi
  unsigned int v6; // eax
  UINT32 v7; // edx
  HRESULT v8; // eax
  bool v9; // zf
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-58h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-50h] BYREF
  HSTRING string; // [rsp+40h] [rbp-38h] BYREF

  v11 = 0;
  v4 = *(int (__fastcall **)(__int64, HSTRING, int *))(*(_QWORD *)a2 + 360LL);
  string = 0LL;
  v5 = -1LL;
  do
  {
    ++v5;
  }
  while ( aTitlebarvisibl[v5] );
  if ( v5 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    __debugbreak();
  }
  v6 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v5);
  v7 = v6 - 1;
  if ( (unsigned int)v5 < v6 )
  {
    v7 = v5;
  }
  v8 = WindowsCreateStringReference(L"TitleBarVisible", v7, &hstringHeader, &string);
  if ( v8 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v8);
    __debugbreak();
  }
  v9 = v4(a2, string, &v11) < 0;
  result = a1;
  if ( v9 )
  {
    *(_BYTE *)(a1 + 2) = 0;
  }
  else
  {
    LOBYTE(v11) = v11 == 1;
    BYTE1(v11) = v11;
    *(_WORD *)a1 = v11;
    *(_BYTE *)(a1 + 2) = 1;
  }
  return result;
}

/*
 * XREFs of ?GetAppChromeData@@YA?AV?$optional@UAPPLICATION_FRAME_CHROME_CHANGE_DATA@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?_HandleUniversalFrameChangeRequest@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     _lambda_e7bc64b627cbb54866febc88068197a7_::operator()
 * Callees:
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?GetPropertyAsInt@UwpWindowWrapperBase@@UEAAJPEAUHSTRING__@@PEAH@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetAppChromeData(__int64 a1, UwpWindowWrapperBase *a2)
{
  __int64 (__fastcall *v4)(UwpWindowWrapperBase *, HSTRING, int *); // rbp
  unsigned __int64 v5; // rdi
  unsigned int v6; // eax
  UINT32 v7; // edx
  HRESULT v8; // eax
  int PropertyAsInt; // eax
  bool v10; // zf
  __int64 result; // rax
  int v12[2]; // [rsp+20h] [rbp-58h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-50h] BYREF
  HSTRING string; // [rsp+40h] [rbp-38h] BYREF

  v12[0] = 0;
  v4 = *(__int64 (__fastcall **)(UwpWindowWrapperBase *, HSTRING, int *))(*(_QWORD *)a2 + 360LL);
  string = 0LL;
  v5 = -1LL;
  do
  {
    ++v5;
  }
  while ( aWindowframesty[v5] );
  if ( v5 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    JUMPOUT(0x1801DB442LL);
  }
  v6 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v5);
  v7 = v6 - 1;
  if ( (unsigned int)v5 < v6 )
  {
    v7 = v5;
  }
  v8 = WindowsCreateStringReference(L"WindowFrameStyle", v7, &hstringHeader, &string);
  if ( v8 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v8);
  }
  if ( v4 == UwpWindowWrapperBase::GetPropertyAsInt )
  {
    PropertyAsInt = UwpWindowWrapperBase::GetPropertyAsInt(a2, string, v12);
  }
  else
  {
    PropertyAsInt = v4(a2, string, v12);
  }
  v10 = PropertyAsInt < 0;
  result = a1;
  if ( v10 )
  {
    *(_BYTE *)(a1 + 8) = 0;
  }
  else
  {
    v12[0] = v12[0] == 1 ? 0x81 : 0;
    v12[1] = 128;
    *(_QWORD *)a1 = *(_QWORD *)v12;
    *(_BYTE *)(a1 + 8) = 1;
  }
  return result;
}

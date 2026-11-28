/*
 * XREFs of _lambda_c9dfc3d06dcf4cfb61e1e4d6815fd57a_::operator() @ 0x1802476C0
 * Callers:
 *     _lambda_549a6e85a4fc9cdc7bc49247e9a94258_::operator() @ 0x18024761C (_lambda_549a6e85a4fc9cdc7bc49247e9a94258_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18004F970 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180050D70 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005A53C (--1String@Internal@Windows@@QEAA@XZ.c)
 *     TransformInputMethodsForLanguage @ 0x18024706C (TransformInputMethodsForLanguage.c)
 */

bool __fastcall lambda_c9dfc3d06dcf4cfb61e1e4d6815fd57a_::operator()(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  signed int Error; // esi
  const WCHAR *v6; // rax
  __int64 v7; // rbx
  const WCHAR *v8; // rax
  PCWSTR StringRawBuffer; // rax
  bool v10; // bl
  HSTRING string; // [rsp+20h] [rbp-68h] BYREF
  __int64 v13[4]; // [rsp+28h] [rbp-60h] BYREF
  __int64 v14[4]; // [rsp+48h] [rbp-40h] BYREF

  WindowsDeleteString(0LL);
  v4 = *(_QWORD *)a1;
  Error = 0;
  string = 0LL;
  v6 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v4);
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v13, v6);
  v7 = v13[0];
  v8 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v14, v8);
  **(_DWORD **)(a1 + 8) = TransformInputMethodsForLanguage(v14[0], v7, (__int64)&string);
  if ( **(int **)(a1 + 8) >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( !(unsigned int)SetDefaultLayoutOrTip(StringRawBuffer, 0LL) )
      Error = ResultFromKnownLastError();
    **(_DWORD **)(a1 + 8) = Error;
  }
  v10 = **(_DWORD **)(a1 + 8) >= 0;
  Windows::Internal::String::~String(&string);
  return v10;
}

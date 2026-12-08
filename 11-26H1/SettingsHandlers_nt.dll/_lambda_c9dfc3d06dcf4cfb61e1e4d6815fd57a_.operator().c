/*
 * XREFs of _lambda_c9dfc3d06dcf4cfb61e1e4d6815fd57a_::operator()
 * Callers:
 *     _lambda_549a6e85a4fc9cdc7bc49247e9a94258_::operator()
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     __security_check_cookie
 *     TransformInputMethodsForLanguage
 */

bool __fastcall lambda_c9dfc3d06dcf4cfb61e1e4d6815fd57a_::operator()(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  signed int Error; // esi
  const unsigned __int16 *v6; // rax
  __int64 v7; // rbx
  const unsigned __int16 *v8; // rax
  PCWSTR StringRawBuffer; // rax
  _BOOL8 v10; // rbx
  HSTRING string; // [rsp+20h] [rbp-68h] BYREF
  __int64 v13[4]; // [rsp+28h] [rbp-60h] BYREF
  __int64 v14[4]; // [rsp+48h] [rbp-40h] BYREF

  WindowsDeleteString(0LL);
  v4 = *(_QWORD *)a1;
  Error = 0;
  string = 0LL;
  v6 = (const unsigned __int16 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v4);
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v13, v6);
  v7 = v13[0];
  v8 = (const unsigned __int16 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v14, v8);
  **(_DWORD **)(a1 + 8) = TransformInputMethodsForLanguage(v14[0], v7, (__int64)&string);
  if ( **(int **)(a1 + 8) >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( !(unsigned int)SetDefaultLayoutOrTip((__int64)StringRawBuffer, 0LL) )
    {
      Error = ResultFromKnownLastError();
    }
    **(_DWORD **)(a1 + 8) = Error;
  }
  v10 = **(_DWORD **)(a1 + 8) >= 0;
  Windows::Internal::String::~String(&string);
  return v10;
}

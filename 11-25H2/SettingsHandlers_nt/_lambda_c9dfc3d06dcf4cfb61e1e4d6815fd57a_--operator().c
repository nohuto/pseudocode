/*
 * XREFs of _lambda_c9dfc3d06dcf4cfb61e1e4d6815fd57a_::operator() @ 0x18029DCB4
 * Callers:
 *     std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_549a6e85a4fc9cdc7bc49247e9a94258___ @ 0x18029DBF8 (std--any_of_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--basic_string_unsigned.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180055E38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005A1F4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005B3D8 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     TransformInputMethodsForLanguage @ 0x18029D648 (TransformInputMethodsForLanguage.c)
 */

bool __fastcall lambda_c9dfc3d06dcf4cfb61e1e4d6815fd57a_::operator()(const WCHAR **a1, const WCHAR *a2)
{
  const WCHAR *v4; // rdx
  __int64 v5; // rsi
  int v6; // eax
  int *v7; // rdi
  signed int Error; // ebx
  PCWSTR StringRawBuffer; // rax
  HSTRING string; // [rsp+20h] [rbp-58h] BYREF
  __int64 v12[4]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v13[4]; // [rsp+48h] [rbp-30h] BYREF

  WindowsDeleteString(0LL);
  v4 = *a1;
  string = 0LL;
  if ( *((_QWORD *)v4 + 3) > 7uLL )
    v4 = *(const WCHAR **)v4;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v12, v4);
  v5 = v12[0];
  if ( *((_QWORD *)a2 + 3) > 7uLL )
    a2 = *(const WCHAR **)a2;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v13, a2);
  v6 = TransformInputMethodsForLanguage(v13[0], v5, (__int64)&string);
  v7 = (int *)a1[1];
  Error = v6;
  *v7 = v6;
  if ( v6 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( (unsigned int)SetDefaultLayoutOrTip(StringRawBuffer, 0LL) )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    *v7 = Error;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
  return Error >= 0;
}

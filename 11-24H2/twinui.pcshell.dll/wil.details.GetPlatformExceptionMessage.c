/*
 * XREFs of ?GetPlatformExceptionMessage@details@wil@@YAPE$AAVString@Platform@@PE$AAVException@4@@Z
 * Callers:
 *     ?MaybeGetExceptionString@details@wil@@YAXPE$AAVException@Platform@@PEA_W_K@Z
 * Callees:
 *     ??0String@Platform@@QE$AAA@PEB_W@Z
 *     ?__abi_winrt_ptrto_string_ctor@@YAPEAXPE$ADVString@Platform@@@Z
 *     WindowsDeleteString_0
 *     WindowsGetStringRawBuffer_0
 */

// Hidden C++ exception states: #wind=4
HSTRING __fastcall wil::details::GetPlatformExceptionMessage(__int64 a1)
{
  __int64 v1; // rdi
  HSTRING v2; // rbx
  HSTRING v3; // rsi
  const wchar_t *v4; // rbx
  const wchar_t *StringRawBuffer_0; // rax
  HSTRING v6; // rdi
  HSTRING v8; // rcx
  HSTRING v9; // [rsp+38h] [rbp+10h]

  v1 = *(_QWORD *)(a1 - 8);
  v2 = (HSTRING)Platform::Exception::Message::get();
  v3 = __abi_winrt_ptrto_string_ctor(v2);
  WindowsDeleteString_0(v2);
  v4 = *(const wchar_t **)(v1 + 8);
  if ( v3 )
  {
    StringRawBuffer_0 = WindowsGetStringRawBuffer_0(v3, 0LL);
  }
  else
  {
    StringRawBuffer_0 = 0LL;
  }
  if ( v4 && *v4 && StringRawBuffer_0 && !wcsstr(StringRawBuffer_0, v4) )
  {
    v9 = Platform::String::String(v8, v4);
    v6 = __abi_winrt_ptrto_string_ctor(v9);
    WindowsDeleteString_0(v9);
  }
  else
  {
    v6 = __abi_winrt_ptrto_string_ctor(v3);
  }
  WindowsDeleteString_0(v3);
  return v6;
}

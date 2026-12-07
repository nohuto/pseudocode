/*
 * XREFs of ?stoull@std@@YA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 * Callers:
 *     ?ReadExtensionHistoryFromSubKey@DragTrayAppHistory@@AEBA?AV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@PEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall std::stoull(wchar_t *String)
{
  wchar_t *v1; // rbx
  _DWORD *v2; // rax
  _DWORD *v3; // rdi
  __int64 result; // rax
  wchar_t *EndPtr; // [rsp+20h] [rbp-18h] BYREF

  v1 = String;
  v2 = (_DWORD *)_o__errno(String);
  v3 = v2;
  if ( *((_QWORD *)v1 + 3) > 7uLL )
  {
    v1 = *(wchar_t **)v1;
  }
  EndPtr = 0LL;
  *v2 = 0;
  result = wcstoull(v1, &EndPtr, 10);
  if ( v1 == EndPtr )
  {
    result = std::_Xinvalid_argument((__int64)"invalid stoull argument");
    __debugbreak();
  }
  if ( *v3 == 34 )
  {
    result = std::_Xout_of_range((__int64)"stoull argument out of range");
    __debugbreak();
  }
  return result;
}

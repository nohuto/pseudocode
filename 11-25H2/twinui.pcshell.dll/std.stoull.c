/*
 * XREFs of ?stoull@std@@YA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 * Callers:
 *     _lambda_c7290c30ec47d7757cb91e8c530bb00f_::operator()
 * Callees:
 *     <none>
 */

__int64 __fastcall std::stoull(wchar_t *String, wchar_t *a2)
{
  _DWORD *v3; // rax
  _DWORD *v4; // rdi
  __int64 result; // rax
  wchar_t *EndPtr; // [rsp+38h] [rbp+10h] BYREF

  EndPtr = a2;
  v3 = (_DWORD *)_o__errno();
  v4 = v3;
  if ( *((_QWORD *)String + 3) > 7uLL )
  {
    String = *(wchar_t **)String;
  }
  EndPtr = 0LL;
  *v3 = 0;
  result = wcstoull(String, &EndPtr, 10);
  if ( String == EndPtr )
  {
    result = std::_Xinvalid_argument((__int64)"invalid stoull argument");
    __debugbreak();
  }
  if ( *v4 == 34 )
  {
    result = std::_Xout_of_range((__int64)"stoull argument out of range");
    __debugbreak();
  }
  return result;
}

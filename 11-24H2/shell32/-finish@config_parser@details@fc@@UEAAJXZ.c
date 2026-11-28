/*
 * XREFs of ?finish@config_parser@details@fc@@UEAAJXZ @ 0x180272AF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall fc::details::config_parser::finish(fc::details::config_parser *this)
{
  __int64 result; // rax

  if ( !*((_QWORD *)this + 268) )
    return 0LL;
  *((_DWORD *)this + 6) = *((_DWORD *)this + 7);
  result = 2147942413LL;
  *((_DWORD *)this + 2) = 2211;
  return result;
}

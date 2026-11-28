/*
 * XREFs of ?finish_array@config_parser@details@fc@@UEAAJXZ @ 0x18026EF00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?error@config_parser@details@fc@@AEAAJJW4__FC_Report_Kind@@IPEBD@Z @ 0x18026EAD0 (-error@config_parser@details@fc@@AEAAJJW4__FC_Report_Kind@@IPEBD@Z.c)
 *     ?in_array@config_parser@details@fc@@AEBA_NXZ @ 0x18026F13C (-in_array@config_parser@details@fc@@AEBA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall fc::details::config_parser::finish_array(fc::details::config_parser *this)
{
  __int64 v2; // r8
  __int64 v3; // rax
  signed int v4; // eax
  unsigned __int64 v5; // r9
  __int64 result; // rax
  __m128i v7; // [rsp+30h] [rbp-28h]
  unsigned int v8; // [rsp+40h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 268) && fc::details::config_parser::in_array(this) )
  {
    v8 = 0;
    *((_QWORD *)this + 268) = v2 - 1;
    v3 = 32 * (v2 - 1 + 3);
    v7 = *(__m128i *)((char *)this + v3 + 16);
    v4 = (***(__int64 (__fastcall ****)(_QWORD, unsigned int *))((char *)this + v3 + 8))(
           *(_QWORD *)((char *)this + v3 + 8),
           &v8);
    if ( v4 >= 0 )
    {
      return 0LL;
    }
    else
    {
      v5 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v7, 8));
      if ( v8 )
        v5 = v8;
      return fc::details::config_parser::error((__int64)this, v4, 1007, (const char *)v5, (DirectUI *)v7.m128i_i64[0]);
    }
  }
  else
  {
    *((_DWORD *)this + 6) = *((_DWORD *)this + 7);
    result = 2147942413LL;
    *((_DWORD *)this + 2) = 2210;
  }
  return result;
}

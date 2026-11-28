/*
 * XREFs of ?append_exponent@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAPEADPEADH@Z @ 0x18025A7A8
 * Callers:
 *     ?format_buffer@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAPEADPEADHHHH@Z @ 0x18025AAE0 (-format_buffer@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAPEADPEADHHHH@Z.c)
 * Callees:
 *     <none>
 */

char *__fastcall nlohmann::json_abi_v3_11_2::detail::dtoa_impl::append_exponent(
        nlohmann::json_abi_v3_11_2::detail::dtoa_impl *this,
        char *a2)
{
  char v2; // al
  unsigned int v3; // r8d
  char *v4; // r10
  char *result; // rax

  v2 = 45;
  v3 = -(int)a2;
  if ( (int)a2 > 0 )
    v3 = (unsigned int)a2;
  if ( (int)a2 >= 0 )
    v2 = 43;
  *(_BYTE *)this = v2;
  if ( v3 >= 0xA )
  {
    if ( v3 >= 0x64 )
    {
      v4 = (char *)this + 3;
      *((_BYTE *)this + 1) = v3 / 0x64 + 48;
      v3 %= 0x64u;
      *((_BYTE *)this + 3) = v3 % 0xA + 48;
      LOBYTE(v3) = v3 / 0xA;
    }
    else
    {
      v4 = (char *)this + 2;
      *((_BYTE *)this + 1) = v3 / 0xA + 48;
      LOBYTE(v3) = v3 % 0xA;
    }
  }
  else
  {
    *((_BYTE *)this + 1) = 48;
    v4 = (char *)this + 2;
  }
  result = v4 + 1;
  *((_BYTE *)this + 2) = v3 + 48;
  return result;
}

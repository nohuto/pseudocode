/*
 * XREFs of ?format_buffer@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAPEADPEADHHHH@Z @ 0x18020F154
 * Callers:
 *     ??$to_chars@N@detail@json_abi_v3_11_2@nlohmann@@YAPEADPEADPEBDN@Z @ 0x180204C74 (--$to_chars@N@detail@json_abi_v3_11_2@nlohmann@@YAPEADPEADPEBDN@Z.c)
 * Callees:
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 *     ?append_exponent@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAPEADPEADH@Z @ 0x18020DCB0 (-append_exponent@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAPEADPEADH@Z.c)
 */

char *__fastcall nlohmann::json_abi_v3_11_2::detail::dtoa_impl::format_buffer(
        nlohmann::json_abi_v3_11_2::detail::dtoa_impl *this,
        char *a2,
        int a3)
{
  int v3; // esi
  __int64 v6; // rdi
  _BYTE *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rdi
  int v10; // esi
  _BYTE *v11; // rdi
  __int64 v12; // rbx

  v3 = (_DWORD)a2 + a3;
  if ( (int)a2 <= (int)a2 + a3 && v3 <= 15 )
  {
    memset_0((char *)this + (int)a2, 48, v3 - (__int64)(int)a2);
    *(_WORD *)((char *)this + v3) = 12334;
    return (char *)this + v3 + 2;
  }
  if ( v3 <= 0 )
  {
    if ( v3 > -4 )
    {
      v9 = (int)a2;
      v10 = -v3;
      memmove_0((char *)this + v10 + 2, this, (int)a2);
      *(_WORD *)this = 11824;
      memset_0((char *)this + 2, 48, v10);
      v8 = v10 + v9 + 2;
      return (char *)this + v8;
    }
  }
  else if ( v3 <= 15 )
  {
    v6 = (int)a2;
    v7 = (char *)this + v3;
    memmove_0(v7 + 1, v7, (int)a2 - (__int64)v3);
    v8 = v6 + 1;
    *v7 = 46;
    return (char *)this + v8;
  }
  v11 = (char *)this + 1;
  if ( (_DWORD)a2 != 1 )
  {
    v12 = (int)a2;
    memmove_0((char *)this + 2, v11, (int)a2 - 1LL);
    *v11 = 46;
    v11 = (char *)this + v12 + 1;
  }
  *v11 = 101;
  return nlohmann::json_abi_v3_11_2::detail::dtoa_impl::append_exponent(
           (nlohmann::json_abi_v3_11_2::detail::dtoa_impl *)(v11 + 1),
           (char *)(unsigned int)(v3 - 1));
}

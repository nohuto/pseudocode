/*
 * XREFs of ?format_buffer@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAPEADPEADHHHH@Z @ 0x18025AAE0
 * Callers:
 *     ??$to_chars@N@detail@json_abi_v3_11_2@nlohmann@@YAPEADPEADPEBDN@Z @ 0x1802564F4 (--$to_chars@N@detail@json_abi_v3_11_2@nlohmann@@YAPEADPEADPEBDN@Z.c)
 * Callees:
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 *     ?append_exponent@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAPEADPEADH@Z @ 0x18025A7A8 (-append_exponent@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAPEADPEADH@Z.c)
 */

char *__fastcall nlohmann::json_abi_v3_11_2::detail::dtoa_impl::format_buffer(
        nlohmann::json_abi_v3_11_2::detail::dtoa_impl *this,
        char *a2,
        int a3)
{
  int v4; // ecx
  __int64 v5; // rbx
  unsigned int v7; // edi
  __int64 v8; // rdi
  _BYTE *v9; // rbx
  size_t v10; // rax
  char *v11; // r14
  __int64 v12; // rdi
  size_t v13; // rbx
  __int64 v14; // rbx

  v4 = (_DWORD)a2 + a3;
  if ( (int)a2 <= (int)a2 + a3 && v4 <= 15 )
  {
    v5 = v4;
    memset_0((char *)this + (int)a2, 48, v4 - (__int64)(int)a2);
    *(_WORD *)((char *)this + v5) = 12334;
    return (char *)this + v5 + 2;
  }
  v7 = v4 - 1;
  if ( (unsigned int)(v4 - 1) <= 0xE )
  {
    v8 = (int)a2;
    v9 = (char *)this + v4;
    memmove_0(v9 + 1, v9, (int)a2 - (__int64)v4);
    v10 = v8 + 1;
    *v9 = 46;
    return (char *)this + v10;
  }
  v11 = (char *)this + 1;
  if ( (unsigned int)v4 >= 0xFFFFFFFD || v4 == 0 )
  {
    v12 = (int)a2;
    v13 = -v4;
    memmove_0((char *)this + v13 + 2, this, (int)a2);
    *(_BYTE *)this = 48;
    *v11 = 46;
    memset_0((char *)this + 2, 48, v13);
    v10 = v13 + v12 + 2;
    return (char *)this + v10;
  }
  if ( (_DWORD)a2 != 1 )
  {
    v14 = (int)a2;
    memmove_0((char *)this + 2, (char *)this + 1, (int)a2 - 1LL);
    *v11 = 46;
    v11 = (char *)this + v14 + 1;
  }
  *v11 = 101;
  return nlohmann::json_abi_v3_11_2::detail::dtoa_impl::append_exponent(
           (nlohmann::json_abi_v3_11_2::detail::dtoa_impl *)(v11 + 1),
           (char *)v7);
}

/*
 * XREFs of ??$_Traits_find_last_not_of@U?$char_traits@_W@std@@$00@std@@YA_KQEB_W_K101@Z @ 0x1800B942C
 * Callers:
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800B92A4 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 * Callees:
 *     ?find@?$_WChar_traits@_W@std@@SAPEB_WPEB_W_KAEB_W@Z @ 0x1800D27F0 (-find@-$_WChar_traits@_W@std@@SAPEB_WPEB_W_KAEB_W@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 */

__int64 __fastcall std::_Traits_find_last_not_of<std::char_traits<wchar_t>,1>(
        _WORD *a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4,
        __int64 a5)
{
  __int64 v5; // rbx
  _WORD *i; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  _WORD *j; // rdx
  _WORD *v14; // r8
  _BYTE v15[256]; // [rsp+20h] [rbp-128h] BYREF

  v5 = -1LL;
  if ( !a2 )
    return v5;
  memset_0(v15, 0, sizeof(v15));
  for ( i = a4; i != &a4[a5]; ++i )
  {
    if ( *i >= 0x100u )
    {
      while ( std::_WChar_traits<wchar_t>::find(a4, a5) )
      {
        if ( v14 == a1 )
          return v5;
      }
      return v14 - a1;
    }
    v10 = *(unsigned __int8 *)i;
    v15[v10] = 1;
  }
  v11 = -1LL;
  if ( a2 )
    v11 = a2 - 1;
  for ( j = &a1[v11]; *j < 0x100u && v15[(unsigned __int16)*j]; --j )
  {
    if ( j == a1 )
      return v5;
  }
  return j - a1;
}

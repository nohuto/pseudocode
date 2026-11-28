/*
 * XREFs of ??$_Traits_find_last_of@U?$char_traits@_W@std@@$00@std@@YA_KQEB_W_K101@Z @ 0x1800D3CD0
 * Callers:
 *     ?ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800D378C (-ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?find@?$_WChar_traits@_W@std@@SAPEB_WPEB_W_KAEB_W@Z @ 0x1800D27F0 (-find@-$_WChar_traits@_W@std@@SAPEB_WPEB_W_KAEB_W@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 */

__int64 __fastcall std::_Traits_find_last_of<std::char_traits<wchar_t>,1>(
        _WORD *a1,
        __int64 a2,
        unsigned __int64 a3,
        _WORD *a4,
        __int64 a5)
{
  _WORD *i; // rcx
  __int64 v10; // rax
  _WORD *k; // rcx
  _WORD *j; // r8
  _WORD *v14; // r8
  _BYTE v16[256]; // [rsp+20h] [rbp-128h] BYREF

  if ( !a5 || !a2 )
    return -1LL;
  memset_0(v16, 0, sizeof(v16));
  for ( i = a4; i != &a4[a5]; ++i )
  {
    if ( *i >= 0x100u )
    {
      if ( a2 - 1 < a3 )
        a3 = a2 - 1;
      for ( j = &a1[a3]; !std::_WChar_traits<wchar_t>::find(a4, a5, j); j = v14 - 1 )
      {
        if ( v14 == a1 )
          return -1LL;
      }
      return v14 - a1;
    }
    v10 = *(unsigned __int8 *)i;
    v16[v10] = 1;
  }
  if ( a2 - 1 < a3 )
    a3 = a2 - 1;
  for ( k = &a1[a3]; *k >= 0x100u || !v16[(unsigned __int16)*k]; --k )
  {
    if ( k == a1 )
      return -1LL;
  }
  return k - a1;
}

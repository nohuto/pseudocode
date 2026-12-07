/*
 * XREFs of ??$_Traits_find_first_of@U?$char_traits@G@std@@$00@std@@YA_KQEBG_K101@Z
 * Callers:
 *     ?find_first_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 * Callees:
 *     ?find@?$_WChar_traits@G@std@@SAPEBGPEBG_KAEBG@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall std::_Traits_find_first_of<std::char_traits<unsigned short>,1>(
        _WORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  wchar_t *v7; // r11
  const wchar_t *i; // rcx
  __int64 v9; // rax
  unsigned __int64 v10; // r10
  _WORD *j; // r8
  __int64 v12; // r8
  _WORD *k; // rcx
  _BYTE v16[256]; // [rsp+20h] [rbp-118h] BYREF

  if ( a5 && a2 )
  {
    memset_0(v16, 0, sizeof(v16));
    v7 = L"@!";
    for ( i = L"@!"; i != &asc_18082C028[a5]; ++i )
    {
      if ( *i >= 0x100u )
      {
        v10 = (unsigned __int64)&a1[a2];
        for ( j = a1; (unsigned __int64)j < v10; j = (_WORD *)(v12 + 2) )
        {
          if ( std::_WChar_traits<unsigned short>::find(v7, a5, j) )
          {
            return (v12 - (__int64)a1) >> 1;
          }
        }
        return -1LL;
      }
      v9 = *(unsigned __int8 *)i;
      v16[v9] = 1;
    }
    for ( k = a1; k < &a1[a2]; ++k )
    {
      if ( *k < 0x100u && v16[(unsigned __int16)*k] )
      {
        return k - a1;
      }
    }
  }
  return -1LL;
}

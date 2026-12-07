/*
 * XREFs of ??$_Traits_rfind@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z
 * Callers:
 *     ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 * Callees:
 *     ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z
 */

__int64 __fastcall std::_Traits_rfind<std::char_traits<unsigned short>>(
        _WORD *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int16 *a4,
        unsigned __int64 a5)
{
  __int64 v5; // r11
  _WORD *v7; // r10
  unsigned __int16 v9; // bx
  unsigned __int64 v10; // rdx
  _WORD *i; // rcx

  v5 = a5;
  v7 = a1;
  if ( a5 )
  {
    if ( a5 > a2 )
    {
      return -1LL;
    }
    else
    {
      v9 = *a4;
      v10 = a2 - a5;
      if ( v10 < a3 )
      {
        a3 = v10;
      }
      for ( i = &a1[a3]; *i != v9 || (unsigned int)std::_WChar_traits<unsigned short>::compare((__int64)i, a4, v5); --i )
      {
        if ( i == v7 )
        {
          return -1LL;
        }
      }
      return i - v7;
    }
  }
  else
  {
    if ( a2 >= a3 )
    {
      return a3;
    }
    return a2;
  }
}

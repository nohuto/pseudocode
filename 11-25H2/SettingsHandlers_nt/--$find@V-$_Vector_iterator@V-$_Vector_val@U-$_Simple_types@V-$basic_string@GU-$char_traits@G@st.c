/*
 * XREFs of ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@V10@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x1801F49A4
 * Callers:
 *     ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x180013990 (-InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x1800427A4 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 */

__int64 **__fastcall std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>,std::wstring>(
        __int64 **a1,
        __int64 *a2,
        __int64 *a3,
        __int64 a4)
{
  __int64 *v5; // r11
  _WORD *v7; // r8
  __int64 v8; // rcx
  __int64 *v9; // r10
  __int64 **result; // rax

  v5 = a2;
  if ( a2 != a3 )
  {
    do
    {
      v7 = (_WORD *)a4;
      if ( *(_QWORD *)(a4 + 24) > 7uLL )
        v7 = *(_WORD **)a4;
      v8 = (__int64)v5;
      if ( (unsigned __int64)v5[3] > 7 )
        v8 = *v5;
      if ( std::_Traits_equal<std::char_traits<unsigned short>>(v8, v5[2], v7, *(_QWORD *)(a4 + 16)) )
        break;
      v5 += 4;
    }
    while ( v5 != v9 );
  }
  result = a1;
  *a1 = v5;
  return result;
}

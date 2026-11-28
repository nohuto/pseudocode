/*
 * XREFs of ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x1804E272C
 * Callers:
 *     ?ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode@CDesktopSpotlightOpenContextMenuVerb@@AEAAJXZ @ 0x1804E1BD0 (-ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode@CDesktopSpotlightOpenContextM.c)
 * Callees:
 *     ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z @ 0x1800E52E8 (-compare@-$_WChar_traits@G@std@@SAHQEBG0_K@Z.c)
 *     ?find@?$_WChar_traits@G@std@@SAPEBGPEBG_KAEBG@Z @ 0x1802AEF1C (-find@-$_WChar_traits@G@std@@SAPEBGPEBG_KAEBG@Z.c)
 */

__int64 __fastcall std::wstring::find(_QWORD *a1, unsigned __int16 *a2)
{
  unsigned __int64 v3; // rdi
  __int64 v4; // r11
  _WORD *v5; // rbx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax
  _WORD *v8; // r9
  _WORD *v9; // rbp
  _WORD *v10; // rax
  __int64 v11; // r9

  v3 = -1LL;
  v4 = 0LL;
  v5 = a1;
  do
    ++v3;
  while ( a2[v3] );
  v6 = a1[2];
  if ( a1[3] > 7uLL )
    v5 = (_WORD *)*a1;
  if ( v3 > v6 )
    return -1LL;
  v7 = v6 - v3;
  if ( v3 )
  {
    v8 = v5;
    v9 = &v5[v7 + 1];
    while ( 1 )
    {
      v10 = std::_WChar_traits<unsigned short>::find(v8, v9 - v8, a2);
      if ( !v10 )
        break;
      if ( !(unsigned int)std::_WChar_traits<unsigned short>::compare((__int64)v10, a2, v3) )
        return (v11 - (__int64)v5) >> 1;
      v8 = (_WORD *)(v11 + 2);
    }
    return -1LL;
  }
  return v4;
}

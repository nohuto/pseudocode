/*
 * XREFs of ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z @ 0x1802A1900
 * Callers:
 *     ??$get_value_with_type@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@Uerr_returncode_policy@wil@@@?$reg_view_t@Uerr_exception_policy@wil@@@reg_view_details@reg@wil@@AEBAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x1802A1FF8 (--$get_value_with_type@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@Uerr_return.c)
 *     ?ReadExtensionHistoryFromSubKey@DragTrayAppHistory@@AEBA?AV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@PEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@Z @ 0x1802A99B4 (-ReadExtensionHistoryFromSubKey@DragTrayAppHistory@@AEBA-AV-$vector@U-$pair@V-$basic_string@GU-$.c)
 * Callees:
 *     ?find@?$_WChar_traits@G@std@@SAPEBGPEBG_KAEBG@Z @ 0x1802B0604 (-find@-$_WChar_traits@G@std@@SAPEBGPEBG_KAEBG@Z.c)
 */

__int64 __fastcall std::_Traits_find_ch<std::char_traits<unsigned short>>(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int16 a4)
{
  __int64 v4; // rax
  __int64 v5; // r10
  __int16 v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = a4;
  if ( a3 < a2 && (v4 = std::_WChar_traits<unsigned short>::find(a1 + 2 * a3, a2 - a3, &v7)) != 0 )
    return (v4 - v5) >> 1;
  else
    return -1LL;
}

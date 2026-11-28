/*
 * XREFs of SystemSettings::Accessibility::_anonymous_namespace_::SelectDevice @ 0x180043248
 * Callers:
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x1800451D0 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x18004863C (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 */

__int64 __fastcall SystemSettings::Accessibility::_anonymous_namespace_::SelectDevice(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 v3; // rsi

  v1 = *a1;
  v3 = a1[1];
  while ( v1 != v3 )
  {
    if ( std::wstring::find(v1, L"&MI_") == -1 )
      return v1 + 32;
    v1 += 64LL;
  }
  return *a1 + 32;
}

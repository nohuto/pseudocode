/*
 * XREFs of _SystemSettings::Accessibility::CBrailleLogicSingleton::LoadDevicesFromRegistry_::_1_::dtor$0 @ 0x1802D16A8
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::LoadDevicesFromRegistry_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 88) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 88) &= ~1u;
    std::wstring::_Tidy_deallocate((void **)(a2 + 128));
  }
}

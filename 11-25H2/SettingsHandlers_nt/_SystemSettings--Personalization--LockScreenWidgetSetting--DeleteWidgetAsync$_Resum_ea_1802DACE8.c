/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1_::_1_::dtor$24 @ 0x1802DACE8
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync__ResumeCoro_1_::_1_::dtor_24(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 240) = *(_QWORD *)(a2 + 40) + 368LL;
  std::wstring::_Tidy_deallocate(*(void ***)(a2 + 240));
}

/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1_::_1_::dtor$22
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@QEAA@XZ
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync__ResumeCoro_1_::_1_::dtor_22(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 216) = *(_QWORD *)(a2 + 40) + 352LL;
  std::pair<std::wstring,_SP_DEVINFO_DATA>::~pair<std::wstring,_SP_DEVINFO_DATA>(*(_QWORD *)(a2 + 216));
}

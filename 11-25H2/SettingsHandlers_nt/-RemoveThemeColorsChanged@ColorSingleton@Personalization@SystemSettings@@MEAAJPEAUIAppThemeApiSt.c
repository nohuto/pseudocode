/*
 * XREFs of ?RemoveThemeColorsChanged@ColorSingleton@Personalization@SystemSettings@@MEAAJPEAUIAppThemeApiStatics@ApplicationTheme@@UEventRegistrationToken@@@Z @ 0x1801FB150
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::RemoveThemeColorsChanged(
        SystemSettings::Personalization::ColorSingleton *this,
        struct ApplicationTheme::IAppThemeApiStatics *a2,
        struct EventRegistrationToken a3)
{
  return (*(__int64 (__fastcall **)(struct ApplicationTheme::IAppThemeApiStatics *, __int64))(*(_QWORD *)a2 + 88LL))(
           a2,
           a3.value);
}

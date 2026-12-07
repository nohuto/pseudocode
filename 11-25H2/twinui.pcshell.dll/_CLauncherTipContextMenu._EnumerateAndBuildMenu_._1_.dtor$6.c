/*
 * XREFs of _CLauncherTipContextMenu::_EnumerateAndBuildMenu_::_1_::dtor$6
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

void __fastcall CLauncherTipContextMenu::_EnumerateAndBuildMenu_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a2 + 144);
}

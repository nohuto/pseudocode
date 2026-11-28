/*
 * XREFs of ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z @ 0x1800A10C0
 * Callers:
 *     ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x18005EA48 (-_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z.c)
 * Callees:
 *     ?s_BoolSettingDefaultHandling@CImmersiveSettingsCache@@SA_NPEBUBoolSetting@@@Z @ 0x1800A1130 (-s_BoolSettingDefaultHandling@CImmersiveSettingsCache@@SA_NPEBUBoolSetting@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall CImmersiveSettingsCache::_LoadSetting(__int64 a1, int a2, char *a3, bool *a4)
{
  char v4; // di
  void **v5; // rcx
  char v6; // al
  bool result; // al
  __int64 (*v10)(void); // rax

  v4 = *a3;
  v5 = (void **)&unk_1803CF2B0;
  v6 = *a3;
  while ( v5 != &CDCompWindowThumbnail::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowThumbnail>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompAbstractThumbnail>,IWindowThumbnail>>'} )
  {
    if ( *(_DWORD *)v5 == a2 )
    {
      v10 = (__int64 (*)(void))v5[6];
      if ( v10 )
        v6 = v10();
      else
        v6 = CImmersiveSettingsCache::s_BoolSettingDefaultHandling((const struct BoolSetting *)v5);
      break;
    }
    v5 += 7;
  }
  *a3 = v6;
  result = v4 != v6;
  *a4 = result;
  return result;
}

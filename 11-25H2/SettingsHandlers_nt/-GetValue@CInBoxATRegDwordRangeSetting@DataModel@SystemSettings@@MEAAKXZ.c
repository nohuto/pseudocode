/*
 * XREFs of ?GetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x1800F09A0
 * Callers:
 *     ?GetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x1800B1920 (-GetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAKXZ.c)
 *     ?GetValue@ColorFilteringIntensitySetting@DataModel@SystemSettings@@MEAAKXZ @ 0x1800B1990 (-GetValue@ColorFilteringIntensitySetting@DataModel@SystemSettings@@MEAAKXZ.c)
 *     ?GetValue@ScreenTintIntensitySetting@DataModel@SystemSettings@@MEAAKXZ @ 0x1800EAFC0 (-GetValue@ScreenTintIntensitySetting@DataModel@SystemSettings@@MEAAKXZ.c)
 *     ?GetValue@ScreenTintTintTypeSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x1800EB000 (-GetValue@ScreenTintTintTypeSetting@DataModel@SystemSettings@@MEAAKXZ.c)
 * Callees:
 *     ?_EnsureInitialized@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@IEAAXXZ @ 0x1800F171C (-_EnsureInitialized@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@IEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::GetValue(
        SystemSettings::DataModel::CInBoxATRegDwordRangeSetting *this)
{
  __int64 v2; // rcx
  int pvData; // [rsp+40h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp+10h] BYREF

  SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::_EnsureInitialized(this);
  v2 = *((_QWORD *)this + 11);
  pvData = 0;
  pcbData = 4;
  if ( !SHGetValueW(*(HKEY *)(v2 + 40), *(LPCWSTR *)(v2 + 48), *(LPCWSTR *)(v2 + 56), 0LL, &pvData, &pcbData) )
    *((_DWORD *)this + 60) = pvData;
  return *((unsigned int *)this + 60);
}

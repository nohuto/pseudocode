/*
 * XREFs of ?GetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAKXZ
 * Callers:
 *     ?GetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAKXZ
 *     ?GetValue@ColorFilteringIntensitySetting@DataModel@SystemSettings@@MEAAKXZ
 *     ?GetValue@ScreenTintIntensitySetting@DataModel@SystemSettings@@MEAAKXZ
 *     ?GetValue@ScreenTintTintTypeSetting@DataModel@SystemSettings@@MEAAKXZ
 * Callees:
 *     ?_EnsureInitialized@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@IEAAXXZ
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
  {
    *((_DWORD *)this + 60) = pvData;
  }
  return *((unsigned int *)this + 60);
}

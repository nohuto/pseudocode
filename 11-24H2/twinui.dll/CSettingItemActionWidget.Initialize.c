/*
 * XREFs of ?Initialize@CSettingItemActionWidget@@IEAAJPEAUHWND__@@IPEBG@Z
 * Callers:
 *     ?Create@CSettingItemActionWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     CActionWidget::Initialize__lambda_be963c1975a55d2891aed7ce4d099891___
 */

__int64 __fastcall CSettingItemActionWidget::Initialize(
        CSettingItemActionWidget *this,
        __int64 a2,
        int a3,
        const unsigned __int16 *a4)
{
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER v10; // [rsp+30h] [rbp-28h] BYREF

  memset(&v10, 0, sizeof(v10));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
    &v10,
    L"%s%u",
    L"eApplicationCommandButton",
    (unsigned int)(a3 + 1));
  DWORD2(v9) = a3;
  LODWORD(a2) = CActionWidget::Initialize__lambda_be963c1975a55d2891aed7ce4d099891___(
                  (__int64)this,
                  (__int64)a4,
                  (__int64)v10.Reserved.Reserved1,
                  &v9,
                  a2,
                  *((__int64 *)&v9 + 1));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  return (unsigned int)a2;
}

/*
 * XREFs of ?GetValueString@CDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@EEAAJPEAPEAUHSTRING__@@@Z @ 0x18010D8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180036B70 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A3AB0 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_GetCurrentSite@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAAJPEAPEAG@Z @ 0x18010DB30 (-_GetCurrentSite@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDirectAccessCurrentSiteSetting::GetValueString(
        SystemSettings::DataModel::CDirectAccessCurrentSiteSetting *this,
        HSTRING *a2)
{
  SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting *v3; // rbx
  HRESULT CurrentSite; // ebx
  PCNZWCH sourceString; // [rsp+20h] [rbp-28h] BYREF
  UINT32 length[2]; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  sourceString = 0LL;
  *(_QWORD *)length = 0LL;
  v8 = 0LL;
  v3 = (SystemSettings::DataModel::CDirectAccessCurrentSiteSetting *)((char *)this + 208);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  *(_QWORD *)length = -1LL;
  v8 = -1LL;
  CurrentSite = SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting::_GetCurrentSite(
                  v3,
                  (unsigned __int16 **)&sourceString);
  if ( CurrentSite >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&sourceString);
    CurrentSite = WindowsCreateString(sourceString, length[0], a2);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  return (unsigned int)CurrentSite;
}

/*
 * XREFs of ?_GetVoiceDescription@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXPEAUISpObjectToken@@PEAGK@Z @ 0x18007F604
 * Callers:
 *     ?_RetrieveVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007FEF4 (-_RetrieveVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180089614 (-_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180050FE4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_GetVoiceDescription(
        SystemSettings::DataModel::CNarratorVoicesSetting *this,
        struct ISpObjectToken *a2,
        WCHAR *a3,
        LONG a4)
{
  HRESULT (__stdcall *GetId)(ISpObjectToken *, LPWSTR *); // rbx
  wchar_t *v7; // rax
  wchar_t *v8; // rbx
  __int64 v9; // rcx
  wchar_t *Str; // [rsp+40h] [rbp-20h] BYREF
  size_t MaxCount; // [rsp+48h] [rbp-18h]
  __int64 v12; // [rsp+50h] [rbp-10h]
  HKEY hKey; // [rsp+80h] [rbp+20h] BYREF
  LONG cbData; // [rsp+98h] [rbp+38h] BYREF

  cbData = a4;
  hKey = (HKEY)this;
  *a3 = 0;
  Str = 0LL;
  MaxCount = 0LL;
  v12 = 0LL;
  GetId = a2->lpVtbl->GetId;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Str);
  MaxCount = -1LL;
  v12 = -1LL;
  if ( ((int (__fastcall *)(struct ISpObjectToken *, wchar_t **))GetId)(a2, &Str) >= 0 )
  {
    v7 = wcschr(Str, 0x5Cu);
    v8 = v7;
    if ( v7 )
    {
      *v7 = 0;
      hKey = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&Str);
      if ( !wcsncmp(Str, L"HKEY_LOCAL_MACHINE", MaxCount) )
      {
        v9 = -2147483646LL;
      }
      else
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&Str);
        if ( wcsncmp(Str, L"HKEY_CURRENT_USER", MaxCount) )
          goto LABEL_12;
        v9 = -2147483647LL;
      }
      if ( !RegOpenKeyExW((HKEY)v9, (LPCWSTR)v8 + 1, 0, 1u, &hKey) )
      {
        if ( RegLoadMUIStringW(hKey, 0LL, a3, 0x208u, 0LL, 1u, 0LL) )
        {
          cbData = 520;
          if ( RegQueryValueW(hKey, 0LL, a3, &cbData) )
            *a3 = 0;
        }
        RegCloseKey(hKey);
      }
    }
  }
LABEL_12:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Str);
}

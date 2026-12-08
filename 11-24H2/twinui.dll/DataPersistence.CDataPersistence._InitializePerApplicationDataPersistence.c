/*
 * XREFs of ?_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ
 * Callers:
 *     ?RuntimeClassInitialize@CDataPersistence@DataPersistence@@QEAAJXZ
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?AddItem@?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBGAEBW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z
 *     ?CreateShellSessionKey@@YAJKPEAPEAUHKEY__@@@Z
 *     ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?PackageRelativeAppIDExistsInPackageFullName@CallerIdentity@@YA_NPEBG0@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall DataPersistence::CDataPersistence::_InitializePerApplicationDataPersistence(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rdi
  DWORD v3; // edx
  DWORD i; // r14d
  char v5; // bl
  LONG v6; // eax
  bool v7; // sf
  unsigned __int16 **v8; // r8
  const unsigned __int16 *v9; // r8
  HKEY v10; // rcx
  HKEY Ptr; // rcx
  HKEY v12; // rcx
  DWORD Type; // [rsp+50h] [rbp-B0h] BYREF
  DWORD cchValueName; // [rsp+54h] [rbp-ACh] BYREF
  DWORD dwDisposition; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v16; // [rsp+5Ch] [rbp-A4h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A0h] BYREF
  UINT32 packageRelativeApplicationIdLength; // [rsp+68h] [rbp-98h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v20; // [rsp+70h] [rbp-90h] BYREF
  PCWSTR packageFullName; // [rsp+78h] [rbp-88h] BYREF
  __int64 v22; // [rsp+80h] [rbp-80h]
  __int64 v23; // [rsp+88h] [rbp-78h]
  WCHAR *v24; // [rsp+90h] [rbp-70h] BYREF
  RTL_SRWLOCK *v25; // [rsp+98h] [rbp-68h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR packageRelativeApplicationId[72]; // [rsp+130h] [rbp+30h] BYREF
  WCHAR applicationUserModelId[512]; // [rsp+1C0h] [rbp+C0h] BYREF

  dwDisposition = 0;
  hKey = 0LL;
  if ( CreateShellSessionKey((__int64)this, &hKey) >= 0 )
  {
    v2 = this + 22;
    if ( !RegCreateKeyExW(
            hKey,
            L"ImmersiveShell\\PersistedApplicationData\\Volatile",
            0,
            0LL,
            1u,
            0xF003Fu,
            0LL,
            (PHKEY)&this[22],
            &dwDisposition)
      && dwDisposition == 2 )
    {
      wil::AcquireSRWLockExclusive(&v25, this + 25);
      memset_0(applicationUserModelId, 0, sizeof(applicationUserModelId));
      v3 = 0;
      Type = 0;
      for ( i = 0; ; v3 = i )
      {
        Ptr = (HKEY)v2->Ptr;
        cchValueName = 512;
        if ( RegEnumValueW(Ptr, v3, applicationUserModelId, &cchValueName, 0LL, &Type, 0LL, 0LL) )
        {
          break;
        }
        if ( Type == 4 )
        {
          v5 = 0;
          packageFamilyNameLength = 65;
          packageRelativeApplicationIdLength = 66;
          v6 = ParseApplicationUserModelId(
                 applicationUserModelId,
                 &packageFamilyNameLength,
                 packageFamilyName,
                 &packageRelativeApplicationIdLength,
                 packageRelativeApplicationId);
          v7 = v6 < 0;
          if ( v6 > 0 )
          {
            v7 = 1;
          }
          if ( !v7 )
          {
            packageFullName = 0LL;
            v22 = 0LL;
            v23 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&packageFullName);
            v22 = -1LL;
            v23 = -1LL;
            if ( (int)CallerIdentity::GetSinglePackageFullNameFromPackageFamilyName(
                        packageFamilyName,
                        (unsigned __int16 *)&packageFullName,
                        v8) >= 0
              && CallerIdentity::PackageRelativeAppIDExistsInPackageFullName(
                   packageFullName,
                   packageRelativeApplicationId,
                   v9) )
            {
              v5 = 1;
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&packageFullName);
            if ( v5 )
            {
              v10 = (HKEY)v2->Ptr;
              v16 = 0;
              if ( SHRegGetDWORD(v10, 0LL, applicationUserModelId, &v16) >= 0 )
              {
                v20 = v16;
                v24 = applicationUserModelId;
                CStringHashTable<enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare>::AddItem(
                  (__int64)&this[26],
                  (LPCWSTR *)&v24,
                  &v20);
              }
            }
          }
        }
        ++i;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v25);
    }
  }
  v12 = hKey;
  hKey = 0LL;
  if ( v12 )
  {
    RegCloseKey(v12);
  }
}

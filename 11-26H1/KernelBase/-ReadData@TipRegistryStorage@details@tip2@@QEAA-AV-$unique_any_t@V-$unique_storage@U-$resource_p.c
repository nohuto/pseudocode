/*
 * XREFs of ?ReadData@TipRegistryStorage@details@tip2@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@W4TestProperties@@AEAW4TestFlags@@@Z @ 0x180110B34
 * Callers:
 *     ?ReadStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NAEAUStoredTestData@23@W4ReadTestDataOptions@23@PEAIPEAUStoredProps@23@@Z @ 0x18003E9CC (-ReadStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_N.c)
 * Callees:
 *     RegQueryValueExA @ 0x18003D040 (RegQueryValueExA.c)
 *     ?OpenTestKey@TipRegistryStorage@details@tip2@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x18003EC7C (-OpenTestKey@TipRegistryStorage@details@tip2@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 *     ?CacheKey@TipRegistryStorage@details@tip2@@AEAAX$$QEAVkey_cache@123@@Z @ 0x18003EF00 (-CacheKey@TipRegistryStorage@details@tip2@@AEAAX$$QEAVkey_cache@123@@Z.c)
 *     CoTaskMemFree @ 0x18003F29C (CoTaskMemFree.c)
 *     CoTaskMemAlloc @ 0x18003F2A8 (CoTaskMemAlloc.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800A5A24 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ??1key_cache@TipRegistryStorage@details@tip2@@QEAA@XZ @ 0x1800F675C (--1key_cache@TipRegistryStorage@details@tip2@@QEAA@XZ.c)
 *     ?is_tson@tson@@YA_NPEAX_K@Z @ 0x180110D14 (-is_tson@tson@@YA_NPEAX_K@Z.c)
 */

BYTE **__fastcall tip2::details::TipRegistryStorage::ReadData(
        __int64 a1,
        BYTE **a2,
        unsigned int a3,
        struct _GUID *a4,
        __int16 a5,
        _DWORD *a6)
{
  LSTATUS Value; // r14d
  int v8; // esi
  __int64 v9; // r15
  BYTE *lpData; // rax
  BYTE *v11; // rbx
  HKEY v13; // rcx
  unsigned __int64 v14; // r8
  DWORD v15; // eax
  _DWORD *v16; // rax
  __int64 v17; // rcx
  DWORD cbData[4]; // [rsp+30h] [rbp-39h] BYREF
  struct _GUID v19; // [rsp+40h] [rbp-29h] BYREF
  HKEY hKey[4]; // [rsp+50h] [rbp-19h] BYREF
  __int64 v21; // [rsp+70h] [rbp+7h]
  void *Type; // [rsp+D8h] [rbp+6Fh] BYREF

  v19 = *a4;
  tip2::details::TipRegistryStorage::OpenTestKey(a1, (__int64)hKey, a3, &v19, 0);
  if ( !hKey[0] )
  {
LABEL_9:
    *a2 = 0LL;
    return a2;
  }
  LODWORD(Type) = 0;
  cbData[0] = 0;
  Value = RegQueryValueExA(hKey[0], "data", 0LL, (LPDWORD)&Type, 0LL, cbData);
  if ( Value )
  {
LABEL_12:
    if ( Value == 2 )
    {
LABEL_7:
      tip2::details::TipRegistryStorage::CacheKey(v21, (__int64)hKey);
      if ( hKey[0] )
        RegCloseKey(hKey[0]);
      goto LABEL_9;
    }
LABEL_6:
    *a6 |= 0x40000u;
    goto LABEL_7;
  }
  v8 = a5 & 0x4000;
  if ( ((a5 & 0x4000) == 0 || (_DWORD)Type != 3) && (_DWORD)Type != 1 )
    goto LABEL_6;
  v9 = cbData[0];
  lpData = (BYTE *)CoTaskMemAlloc(cbData[0] + 1LL);
  v11 = lpData;
  if ( !lpData )
    goto LABEL_6;
  v13 = hKey[0];
  *lpData = 0;
  lpData[v9] = 0;
  Value = RegQueryValueExA(v13, "data", 0LL, (LPDWORD)&Type, lpData, cbData);
  if ( Value )
    goto LABEL_11;
  v15 = cbData[0];
  if ( cbData[0] != (_DWORD)v9 )
    goto LABEL_11;
  if ( (_DWORD)Type != 3 )
  {
    if ( (_DWORD)Type == 1 && !v8 )
    {
      *a2 = v11;
      Type = 0LL;
      v11[v15 - 1] = 0;
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&Type);
      tip2::details::TipRegistryStorage::key_cache::~key_cache((tip2::details::TipRegistryStorage::key_cache *)hKey);
      return a2;
    }
    goto LABEL_11;
  }
  if ( !tson::is_tson((tson *)v11, (void *)cbData[0], v14) || !v8 )
  {
LABEL_11:
    CoTaskMemFree(v11);
    goto LABEL_12;
  }
  v16 = a6;
  v17 = v21;
  *a2 = v11;
  *v16 |= 0x1000u;
  tip2::details::TipRegistryStorage::CacheKey(v17, (__int64)hKey);
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  return a2;
}

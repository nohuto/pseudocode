/*
 * XREFs of ?Write@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEBUStoredProps@23@PEBD@Z @ 0x1800871C8
 * Callers:
 *     ?WriteStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NAEAUStoredTestData@23@AEBUStoredProps@23@PEBD@Z @ 0x180087184 (-WriteStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_.c)
 *     ?TestUnlockData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800DDF9C (-TestUnlockData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUH.c)
 * Callees:
 *     RegSetValueExA @ 0x180046F60 (RegSetValueExA.c)
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     ?is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z @ 0x180085C64 (-is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z.c)
 *     ?OpenTestKey@TipRegistryStorage@details@tip2@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x180087650 (-OpenTestKey@TipRegistryStorage@details@tip2@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 *     ??1key_cache@TipRegistryStorage@details@tip2@@QEAA@XZ @ 0x1800F20D4 (--1key_cache@TipRegistryStorage@details@tip2@@QEAA@XZ.c)
 *     ?CacheKey@TipRegistryStorage@details@tip2@@AEAAX$$QEAVkey_cache@123@@Z @ 0x1800F2104 (-CacheKey@TipRegistryStorage@details@tip2@@AEAAX$$QEAVkey_cache@123@@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

char __fastcall tip2::details::TipRegistryStorage::Write(
        tip2::details::TipRegistryStorage *this,
        unsigned int a2,
        struct _GUID *a3,
        const struct tip2::details::StoredProps *a4,
        BYTE *a5)
{
  HKEY v6; // rbx
  unsigned __int64 *v7; // r8
  DWORD cbData; // eax
  DWORD v9; // r9d
  __int64 v11; // rax
  DWORD v12[4]; // [rsp+30h] [rbp-48h] BYREF
  HKEY hKey[4]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v14; // [rsp+60h] [rbp-18h]

  *(struct _GUID *)v12 = *a3;
  tip2::details::TipRegistryStorage::OpenTestKey(this, hKey, a2, v12, 1);
  v6 = hKey[0];
  if ( hKey[0] )
  {
    if ( !RegSetValueExA(hKey[0], 0LL, 0, 3u, (const BYTE *)a4, 0x20u) )
    {
      if ( !a5 )
      {
        tip2::details::TipRegistryStorage::key_cache::~key_cache((tip2::details::TipRegistryStorage::key_cache *)hKey);
        return 1;
      }
      if ( (*((_DWORD *)a4 + 7) & 0x4000) == 0 )
      {
        v11 = -1LL;
        do
          ++v11;
        while ( a5[v11] );
        cbData = v11 + 1;
        v9 = 1;
LABEL_7:
        if ( !RegSetValueExA(v6, "data", 0, v9, a5, cbData) )
        {
          if ( v6 )
          {
            tip2::details::TipRegistryStorage::CacheKey(v14, hKey);
            if ( hKey[0] )
              RegCloseKey(hKey[0]);
          }
          return 1;
        }
        goto LABEL_15;
      }
      *(_QWORD *)v12 = 0LL;
      if ( fc_tson::is_tson_string((fc_tson *)a5, (char *)v12, v7) )
      {
        cbData = v12[0];
        v9 = 3;
        goto LABEL_7;
      }
    }
LABEL_15:
    if ( v6 )
    {
      tip2::details::TipRegistryStorage::CacheKey(v14, hKey);
      if ( hKey[0] )
        RegCloseKey(hKey[0]);
    }
  }
  return 0;
}

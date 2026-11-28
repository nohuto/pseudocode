/*
 * XREFs of ?Write@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEBUStoredProps@23@PEBD@Z @ 0x18003E188
 * Callers:
 *     ?WriteStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NAEAUStoredTestData@23@AEBUStoredProps@23@PEBD@Z @ 0x18003E0BC (-WriteStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_.c)
 *     ?TestUnlockData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800DFA98 (-TestUnlockData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUH.c)
 * Callees:
 *     RegSetValueExA @ 0x18003E7B0 (RegSetValueExA.c)
 *     ?OpenTestKey@TipRegistryStorage@details@tip2@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x18003EC7C (-OpenTestKey@TipRegistryStorage@details@tip2@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 *     ?CacheKey@TipRegistryStorage@details@tip2@@AEAAX$$QEAVkey_cache@123@@Z @ 0x18003EF00 (-CacheKey@TipRegistryStorage@details@tip2@@AEAAX$$QEAVkey_cache@123@@Z.c)
 *     ?is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z @ 0x18003FABC (-is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 */

char __fastcall tip2::details::TipRegistryStorage::Write(
        tip2::details::TipRegistryStorage *this,
        unsigned int a2,
        struct _GUID *a3,
        const BYTE *a4,
        fc_tson *a5)
{
  unsigned __int64 *v6; // r8
  const BYTE *v7; // r9
  LSTATUS v8; // eax
  __int64 v10; // rax
  __int128 v11; // [rsp+30h] [rbp-40h] BYREF
  HKEY hKey[4]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v13; // [rsp+60h] [rbp-10h]
  __int64 cbData; // [rsp+90h] [rbp+20h] BYREF

  v11 = (__int128)*a3;
  tip2::details::TipRegistryStorage::OpenTestKey(this, hKey, a2, &v11, 1);
  if ( !hKey[0] )
    return 0;
  if ( RegSetValueExA(hKey[0], 0LL, 0, 3u, a4, 0x20u) )
    goto LABEL_11;
  if ( a5 )
  {
    if ( (*((_DWORD *)a4 + 7) & 0x4000) == 0 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( *((_BYTE *)a5 + v10) );
      v8 = RegSetValueExA(hKey[0], "data", 0, 1u, (const BYTE *)a5, v10 + 1);
LABEL_7:
      if ( !v8 )
        goto LABEL_8;
      goto LABEL_11;
    }
    cbData = 0LL;
    if ( fc_tson::is_tson_string(a5, (const char *)&cbData, v6) )
    {
      v8 = RegSetValueExA(hKey[0], "data", 0, 3u, v7, cbData);
      goto LABEL_7;
    }
LABEL_11:
    tip2::details::TipRegistryStorage::CacheKey(v13, hKey);
    if ( hKey[0] )
      RegCloseKey(hKey[0]);
    return 0;
  }
LABEL_8:
  tip2::details::TipRegistryStorage::CacheKey(v13, hKey);
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  return 1;
}

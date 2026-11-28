/*
 * XREFs of ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z @ 0x1800F6524
 * Callers:
 *     ?_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@_K0@Z @ 0x1800F6374 (-_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@_K0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18001C014 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x1800F5430 (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 *     ?_GetIsMDMConfigured@CLowDiskSpaceUI@@AEAAJPEBGPEAH@Z @ 0x1800F6F90 (-_GetIsMDMConfigured@CLowDiskSpaceUI@@AEAAJPEBGPEAH@Z.c)
 *     LUAIsUserUACAdmin @ 0x1800F70B4 (LUAIsUserUACAdmin.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18012D594 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x1801B2C88 (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?SHRegSetFILETIME@@YAJPEAUHKEY__@@PEBG1PEBU_FILETIME@@@Z @ 0x18022F590 (-SHRegSetFILETIME@@YAJPEAUHKEY__@@PEBG1PEBU_FILETIME@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?IsBackupReminderEnabled@CLowDiskSpaceUI@@AEAAHXZ @ 0x180278100 (-IsBackupReminderEnabled@CLowDiskSpaceUI@@AEAAHXZ.c)
 *     ?_GetIsFHConfigured@CLowDiskSpaceUI@@AEAAJPEAH@Z @ 0x180281130 (-_GetIsFHConfigured@CLowDiskSpaceUI@@AEAAJPEAH@Z.c)
 *     ?_GetIsKFMEnrolled@CLowDiskSpaceUI@@AEAAJPEAH@Z @ 0x1802811F8 (-_GetIsKFMEnrolled@CLowDiskSpaceUI@@AEAAJPEAH@Z.c)
 *     ?_GetIsWin7BackupConfigured@CLowDiskSpaceUI@@AEAAJPEAH@Z @ 0x1802813A4 (-_GetIsWin7BackupConfigured@CLowDiskSpaceUI@@AEAAJPEAH@Z.c)
 *     ?_GetOOBETime@CLowDiskSpaceUI@@AEAAJPEAU_FILETIME@@@Z @ 0x180281408 (-_GetOOBETime@CLowDiskSpaceUI@@AEAAJPEAU_FILETIME@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CLowDiskSpaceUI::_CanShowStorageSenseToast(__int64 a1, int a2)
{
  unsigned int v4; // esi
  unsigned int v5; // r14d
  CLowDiskSpaceUI *v6; // rcx
  CLowDiskSpaceUI *v7; // rcx
  CLowDiskSpaceUI *v8; // rcx
  const unsigned __int16 *v9; // r8
  CLowDiskSpaceUI *v11; // rcx
  CLowDiskSpaceUI *v12; // rcx
  LSTATUS ValueW; // eax
  CLowDiskSpaceUI *v14; // rcx
  bool v15; // sf
  LSTATUS v16; // eax
  bool v17; // sf
  LSTATUS v18; // eax
  bool v19; // sf
  LPVOID v20; // rbx
  int (__fastcall *v21)(LPVOID, GUID *, struct _FILETIME *); // rdi
  struct _FILETIME v22; // rbx
  int (__fastcall *v23)(struct _FILETIME, DWORD *); // rdi
  unsigned int v24; // eax
  unsigned int i; // r15d
  __int64 v26; // rbx
  int (__fastcall *v27)(__int64, _QWORD, GUID *, struct _FILETIME *); // rdi
  struct _FILETIME v28; // rbx
  int (__fastcall *v29)(struct _FILETIME, LPVOID *); // rdi
  LPVOID v30; // rbx
  int (__fastcall *v31)(LPVOID, LPVOID, _QWORD, LPVOID *); // rdi
  struct _FILETIME v32; // rcx
  __int64 v33; // rcx
  struct _FILETIME v34; // rcx
  LPVOID v35; // rcx
  LSTATUS v36; // eax
  CLowDiskSpaceUI *v37; // rcx
  bool v38; // sf
  CLowDiskSpaceUI *v39; // rcx
  HKEY v40; // rcx
  CLowDiskSpaceUI *v41; // rcx
  CLowDiskSpaceUI *v42; // rcx
  CLowDiskSpaceUI *v43; // rcx
  CLowDiskSpaceUI *v44; // rcx
  DWORD v45; // [rsp+40h] [rbp-C0h] BYREF
  int v46; // [rsp+44h] [rbp-BCh] BYREF
  DWORD v47; // [rsp+48h] [rbp-B8h] BYREF
  DWORD v48[2]; // [rsp+50h] [rbp-B0h] BYREF
  struct _FILETIME v49; // [rsp+58h] [rbp-A8h] BYREF
  int v50; // [rsp+60h] [rbp-A0h] BYREF
  FILETIME FileTime2; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v52; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v53; // [rsp+74h] [rbp-8Ch] BYREF
  struct _FILETIME v54; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v55; // [rsp+80h] [rbp-80h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v57; // [rsp+90h] [rbp-70h] BYREF
  int pvData; // [rsp+94h] [rbp-6Ch] BYREF
  unsigned int v59; // [rsp+98h] [rbp-68h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID v61; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v62; // [rsp+B0h] [rbp-50h]
  __int64 v63; // [rsp+B8h] [rbp-48h]
  LPVOID pv; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v65; // [rsp+C8h] [rbp-38h]
  __int64 v66; // [rsp+D0h] [rbp-30h]
  DWORD pcbData; // [rsp+D8h] [rbp-28h] BYREF
  FILETIME FileTime1; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszPath[264]; // [rsp+F0h] [rbp-10h] BYREF

  v4 = 0;
  FileTime1 = 0LL;
  FileTime2 = 0LL;
  pcbData = 8;
  v55 = 0;
  v53 = 0;
  v52 = 0;
  v57 = 0;
  pvData = 0;
  v59 = 0;
  v46 = 0;
  if ( a2 == 6 )
  {
    LUAIsUserUACAdmin(&v46);
    if ( !v46 )
      return 0LL;
    memset_0(pszPath, 0, 0x208uLL);
    if ( !*(_DWORD *)(a1 + 40)
      || (int)StringCchPrintfW(pszPath, 260LL, L"%c:\\Windows.old", *(unsigned __int16 *)(a1 + 12)) < 0
      || !PathFileExistsW(pszPath) )
    {
      return 0LL;
    }
    v5 = a2 - 5;
    goto LABEL_7;
  }
  v5 = 1;
  switch ( a2 )
  {
    case 5:
      v46 = 0;
      if ( (int)CLowDiskSpaceUI::_GetIsMDMConfigured((CLowDiskSpaceUI *)a1, L"AllowStorageSenseGlobal", &v46) >= 0
        && v46 )
      {
        return 0LL;
      }
      v45 = 0;
      if ( (int)GetStoragePolicySettings(0LL, 0LL, &v45) >= 0 && v45 == 1 )
        return 0LL;
      if ( (int)SHRegGetDWORD(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                  L"StoragePoliciesNotified",
                  &v52) >= 0
        && v52 == 1
        || (int)SHRegGetFILETIME(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                  L"LastInstallTimeLowStorageNotify",
                  &FileTime2) >= 0
        && CLowDiskSpaceUI::_DurationFromNow(v8, &FileTime2) < 0xC92A69C000LL )
      {
        return 0LL;
      }
      v9 = L"OptinToastFired";
      goto LABEL_26;
    case 12:
      v45 = 0;
      if ( (int)CLowDiskSpaceUI::_GetIsMDMConfigured((CLowDiskSpaceUI *)a1, L"AllowStorageSenseGlobal", (int *)&v45) >= 0
        && v45 )
      {
        return 0LL;
      }
      v49 = 0LL;
      if ( CLowDiskSpaceUI::_GetOOBETime(v11, &v49) >= 0
        && CLowDiskSpaceUI::_DurationFromNow(v12, &v49) < 0xC92A69C000LL )
      {
        return 0LL;
      }
      v46 = 0;
      if ( (int)GetStoragePolicySettings(0LL, 0LL, &v46) < 0
        || !v46
        || (int)SHRegGetDWORD(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                  L"StoragePoliciesNotified",
                  &v52) >= 0
        && v52 == 1 )
      {
        return 0LL;
      }
      if ( (int)SHRegGetDWORD(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                  L"StoragePoliciesChanged",
                  &v57) >= 0
        && v57 == 1 )
      {
        return 0LL;
      }
      v9 = L"FirstLaunchToastFired";
LABEL_26:
      if ( (int)SHRegGetDWORD(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                  v9,
                  &v53) < 0
        || !v53 )
      {
        return v5;
      }
      return 0LL;
    case 8:
      v45 = 0;
      if ( (int)CLowDiskSpaceUI::_GetIsMDMConfigured(
                  (CLowDiskSpaceUI *)a1,
                  L"ConfigStorageSenseCloudContentDehydrationThreshold",
                  (int *)&v45) >= 0
        && v45 )
      {
        return 0LL;
      }
      v50 = 0;
      if ( (int)GetStoragePolicySettings(0LL, 0LL, &v50) < 0 || !v50 )
        return 0LL;
      v45 = 8;
      ValueW = RegGetValueW(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                 L"LastInstallTimeLowStorageNotify",
                 8u,
                 0LL,
                 &FileTime2,
                 &v45);
      v15 = ValueW < 0;
      if ( ValueW > 0 )
        v15 = 1;
      if ( v15 || v45 != 8 )
      {
        FileTime2 = 0LL;
      }
      else if ( CLowDiskSpaceUI::_DurationFromNow(v14, &FileTime2) < 0xC92A69C000LL )
      {
        return 0LL;
      }
      v47 = 4;
      v16 = RegGetValueW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
              L"CloudfilePolicyConsent",
              0x10u,
              0LL,
              &pvData,
              &v47);
      v17 = v16 < 0;
      if ( v16 > 0 )
        v17 = 1;
      if ( v17 || !pvData )
      {
        v47 = 4;
        v18 = RegGetValueW(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                L"CloudConsentToastCount",
                0x10u,
                0LL,
                &v59,
                &v47);
        v19 = v18 < 0;
        if ( v18 > 0 )
          v19 = 1;
        if ( v19 || v59 < 3 )
        {
          ppv = 0LL;
          v49 = 0LL;
          *(_QWORD *)v48 = 0LL;
          v54 = 0LL;
          v61 = 0LL;
          v62 = 0LL;
          v63 = 0LL;
          pv = 0LL;
          v65 = 0LL;
          v66 = 0LL;
          v46 = 0;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          if ( CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64, &ppv) >= 0 )
          {
            v20 = ppv;
            v21 = **(int (__fastcall ***)(LPVOID, GUID *, struct _FILETIME *))ppv;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
            if ( v21(v20, &GUID_a2ceecd8_bae5_49ed_939b_cd07bf7b02ad, &v49) >= 0 )
            {
              v22 = v49;
              v23 = *(int (__fastcall **)(struct _FILETIME, DWORD *))(**(_QWORD **)&v49 + 24LL);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v48);
              if ( ((__int64 (__fastcall *)(_QWORD, _QWORD))v23)(v22, v48) >= 0
                && (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)v48 + 24LL))(*(_QWORD *)v48, &v46) >= 0 )
              {
                v24 = v46;
                if ( v46 )
                {
                  for ( i = 0; i < v24; ++i )
                  {
                    v26 = *(_QWORD *)v48;
                    v27 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct _FILETIME *))(**(_QWORD **)v48 + 32LL);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
                    if ( v27(v26, i, &GUID_ca01c124_2769_4576_bf12_8a54ee671a86, &v54) >= 0 )
                    {
                      v28 = v54;
                      v29 = *(int (__fastcall **)(struct _FILETIME, LPVOID *))(**(_QWORD **)&v54 + 24LL);
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v61);
                      v62 = -1LL;
                      v63 = -1LL;
                      if ( ((__int64 (__fastcall *)(_QWORD, _QWORD))v29)(v28, &v61) >= 0 )
                      {
                        v30 = ppv;
                        v31 = *(int (__fastcall **)(LPVOID, LPVOID, _QWORD, LPVOID *))(*(_QWORD *)ppv + 136LL);
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pv);
                        v65 = -1LL;
                        v66 = -1LL;
                        if ( v31(v30, v61, 0LL, &pv) >= 0 )
                        {
                          v45 = 0;
                          if ( (int)GetStoragePolicySettings(1LL, v61, &v45) >= 0 && v45 )
                            break;
                          SystemTimeAsFileTime = 0LL;
                          v47 = 0;
                          if ( (int)CfGetSyncRootInfoByPath(pv, 0LL, &SystemTimeAsFileTime, 8LL, &v47) >= 0 )
                          {
                            v4 = 1;
                            break;
                          }
                        }
                      }
                    }
                    v24 = v46;
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pv);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v61);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v48);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                  return v4;
                }
              }
            }
          }
          if ( pv )
          {
            CoTaskMemFree(pv);
            pv = 0LL;
          }
          v65 = 0LL;
          v66 = 0LL;
          if ( v61 )
          {
            CoTaskMemFree(v61);
            v61 = 0LL;
          }
          v62 = 0LL;
          v63 = 0LL;
          v32 = v54;
          if ( v54 )
          {
            v54 = 0LL;
            (*(void (__fastcall **)(struct _FILETIME))(**(_QWORD **)&v32 + 16LL))(v32);
          }
          v33 = *(_QWORD *)v48;
          if ( *(_QWORD *)v48 )
          {
            *(_QWORD *)v48 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
          }
          v34 = v49;
          if ( v49 )
          {
            v49 = 0LL;
            (*(void (__fastcall **)(struct _FILETIME))(**(_QWORD **)&v34 + 16LL))(v34);
          }
          v35 = ppv;
          if ( ppv )
          {
            ppv = 0LL;
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v35 + 16LL))(v35);
          }
        }
      }
      return 0LL;
    case 9:
      v46 = 0;
      v48[0] = 4;
      v36 = RegGetValueW(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
              L"TestBackupReminderToast",
              0x10u,
              0LL,
              &v46,
              v48);
      v38 = v36 < 0;
      if ( v36 > 0 )
        v38 = 1;
      if ( !v38 && v46 && ((unsigned int)CLowDiskSpaceUI::IsBackupReminderEnabled(v37) || v46 == 2) )
      {
        v49 = 0LL;
        if ( (int)SHRegGetFILETIME(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
                    L"FirstProfileSeenTime",
                    &v49) >= 0 )
        {
          if ( CLowDiskSpaceUI::_DurationFromNow(v39, &v49) >= 0x8F0D1800 )
          {
            v50 = 0;
            v45 = 0;
            v48[0] = 0;
            if ( ((int)CLowDiskSpaceUI::_GetIsFHConfigured((CLowDiskSpaceUI *)0x8F0D1800LL, &v50) < 0 || !v50)
              && ((int)CLowDiskSpaceUI::_GetIsWin7BackupConfigured(v41, (int *)&v45) < 0 || !v45)
              && ((int)CLowDiskSpaceUI::_GetIsKFMEnrolled(v42, (int *)v48) < 0 || !v48[0]) )
            {
              v47 = 0;
              if ( (int)SHRegGetDWORD(
                          HKEY_CURRENT_USER,
                          L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
                          L"BackupReminderToastCount",
                          &v47) < 0
                || v47 < 3 )
              {
                if ( (int)SHRegGetFILETIME(
                            HKEY_CURRENT_USER,
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                            L"LastInstallTimeLowStorageNotify",
                            &FileTime2) >= 0 )
                  CLowDiskSpaceUI::_DurationFromNow(v43, &FileTime2);
                v54 = 0LL;
                if ( (int)SHRegGetFILETIME(
                            HKEY_CURRENT_USER,
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
                            L"LastTimeBackupReminderNotify",
                            &v54) < 0
                  || CLowDiskSpaceUI::_DurationFromNow(v44, &v54) >= 0x47868C00 )
                {
                  return v5;
                }
              }
            }
          }
        }
        else
        {
          SystemTimeAsFileTime = 0LL;
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          SHRegSetFILETIME(
            v40,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
            L"FirstProfileSeenTime",
            &SystemTimeAsFileTime);
        }
      }
      return 0LL;
  }
LABEL_7:
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion",
         L"InstallTime",
         0x40u,
         0LL,
         &FileTime1,
         &pcbData) < 0
    || CLowDiskSpaceUI::_DurationFromNow(v6, &FileTime1) < 0x10C388D000LL )
  {
    return 0LL;
  }
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
              L"NumWinOldLowStorageNotify",
              &v55) >= 0 )
  {
    if ( (int)SHRegGetFILETIME(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                L"LastInstallTimeLowStorageNotify",
                &FileTime2) < 0 )
    {
LABEL_13:
      if ( a2 == 7 || v55 < 3 )
        return v5;
      return v4;
    }
    if ( CLowDiskSpaceUI::_DurationFromNow(v7, &FileTime2) >= 0xC92A69C000LL )
    {
      if ( CompareFileTime(&FileTime1, &FileTime2) <= 0 )
        goto LABEL_13;
      goto LABEL_114;
    }
    return 0LL;
  }
LABEL_114:
  v55 = 0;
  SHRegSetDWORD(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
    L"NumWinOldLowStorageNotify",
    0);
  return v5;
}

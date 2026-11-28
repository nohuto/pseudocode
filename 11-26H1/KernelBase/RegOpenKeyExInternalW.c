/*
 * XREFs of RegOpenKeyExInternalW @ 0x18005B770
 * Callers:
 *     ?OpenTestKey@TipRegistryStorage@details@tip2@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x18003EC7C (-OpenTestKey@TipRegistryStorage@details@tip2@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 *     SHRegOpenUSKeyW @ 0x1800472F0 (SHRegOpenUSKeyW.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x1800474A0 (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     SHRegQueryUSValueW @ 0x1800477D0 (SHRegQueryUSValueW.c)
 *     GetPackageVolumeSisPath @ 0x18004CEF0 (GetPackageVolumeSisPath.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180051270 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x1800548A0 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x180054E90 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x180055650 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x180058890 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     RegGetValueW @ 0x180059500 (RegGetValueW.c)
 *     RegOpenKeyExW @ 0x18005B740 (RegOpenKeyExW.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x18006830C (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x180069658 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     SHRegEnumUSValueW @ 0x18006AC50 (SHRegEnumUSValueW.c)
 *     SHRegEnumUSKeyW @ 0x18006C390 (SHRegEnumUSKeyW.c)
 *     RegDeleteTreeW @ 0x18006C790 (RegDeleteTreeW.c)
 *     RegCopyTreeW @ 0x18006CAA0 (RegCopyTreeW.c)
 *     DuplicateKey @ 0x18006CF50 (DuplicateKey.c)
 *     SHRegQueryInfoUSKeyW @ 0x18006DBD0 (SHRegQueryInfoUSKeyW.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18006E1E0 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x18006F89C (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x18006FE98 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x18009A5D0 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18009B540 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x1800DF430 (GetSpecificDynamicTimeZoneInformation.c)
 *     RegDeleteKeyValueW @ 0x1800E2A40 (RegDeleteKeyValueW.c)
 *     ?IsLockdownDeveloperModeEnabled@@YAJPEAH@Z @ 0x1800E3C7C (-IsLockdownDeveloperModeEnabled@@YAJPEAH@Z.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x1800E52E4 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x1800FDDFC (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     GetDynamicTimeZoneInformationEffectiveYears @ 0x18010A890 (GetDynamicTimeZoneInformationEffectiveYears.c)
 *     IsInternetESCEnabled @ 0x18010FD00 (IsInternetESCEnabled.c)
 *     ?GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z @ 0x180114FE0 (-GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z.c)
 *     ?OpenTestCaseKey@TipRegistryStorage@details@tip2@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@I@Z @ 0x180120280 (-OpenTestCaseKey@TipRegistryStorage@details@tip2@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ?OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z @ 0x180127CE0 (-OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z.c)
 *     DeletePersistedRegistryValue @ 0x180136E70 (DeletePersistedRegistryValue.c)
 *     SetPersistedRegistryValue @ 0x180137140 (SetPersistedRegistryValue.c)
 *     ?GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z @ 0x1801490BC (-GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z.c)
 *     _lambda_f8ea6686f021c3d6896bb9c6d40305e8_::operator() @ 0x18014ABC4 (_lambda_f8ea6686f021c3d6896bb9c6d40305e8_--operator().c)
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x180157150 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 *     ?KeyExists@RegistryKey@Common@@SAJQEAUHKEY__@@PEBGPEA_N@Z @ 0x18015B368 (-KeyExists@RegistryKey@Common@@SAJQEAUHKEY__@@PEBGPEA_N@Z.c)
 *     TelpReadUsersPolicySetting @ 0x18015F848 (TelpReadUsersPolicySetting.c)
 *     ?DeleteRegistryTreeNoFollow@TipRegistryStorage@details@tip2@@AEAAJPEAUHKEY__@@PEBG@Z @ 0x18017681C (-DeleteRegistryTreeNoFollow@TipRegistryStorage@details@tip2@@AEAAJPEAUHKEY__@@PEBG@Z.c)
 *     ?try_open_store_key_for_reading@fc@@YAJPEAUHKEY__@@W4store_type@1@W4store_kind@1@PEAPEAU2@@Z @ 0x180180408 (-try_open_store_key_for_reading@fc@@YAJPEAUHKEY__@@W4store_type@1@W4store_kind@1@PEAPEAU2@@Z.c)
 *     _lambda_03384131ed3804f2b3b15245a8483f81_::operator() @ 0x1801906C4 (_lambda_03384131ed3804f2b3b15245a8483f81_--operator().c)
 * Callees:
 *     RemoveUnitFromList @ 0x18003E084 (RemoveUnitFromList.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     MapPredefinedHandleInternal @ 0x18005BC30 (MapPredefinedHandleInternal.c)
 *     BaseRegOpenKeyInternal @ 0x18005BFE0 (BaseRegOpenKeyInternal.c)
 *     EnumStateClear @ 0x18005D534 (EnumStateClear.c)
 *     IsBaseRegCloseKeyPresent @ 0x180130F48 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __fastcall RegOpenKeyExInternalW(
        HKEY hKey,
        PCWSTR SourceString,
        unsigned int a3,
        unsigned int a4,
        PHANDLE a5,
        HANDLE TransactionHandle)
{
  HKEY *v9; // r15
  HANDLE v10; // rcx
  PHANDLE v11; // rsi
  const WCHAR *v12; // rdi
  ULONG v13; // r13d
  int inited; // eax
  __int64 v15; // rcx
  unsigned __int64 v16; // rbx
  __int64 v17; // r14
  HANDLE v18; // rsi
  _QWORD *v19; // rcx
  _QWORD *v20; // rdi
  _QWORD *i; // rbx
  int v22; // eax
  LSTATUS result; // eax
  _QWORD *v24; // rax
  _QWORD *v26; // rax
  __int64 v27; // rcx
  _QWORD *v28; // rdx
  _QWORD *v29; // rax
  __int64 v30; // rax
  bool v31; // al
  __int64 v32; // r9
  unsigned __int64 v33; // rbx
  __int64 v34; // rcx
  int v35; // [rsp+20h] [rbp-78h]
  __int16 v36; // [rsp+40h] [rbp-58h] BYREF
  ULONG v37; // [rsp+44h] [rbp-54h]
  void *v38; // [rsp+48h] [rbp-50h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-48h] BYREF
  __int64 v40; // [rsp+58h] [rbp-40h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-38h] BYREF
  HANDLE KeyHandle; // [rsp+A0h] [rbp+8h] BYREF

  KeyHandle = hKey;
  DestinationString = 0LL;
  v9 = 0LL;
  v36 = 0;
  v10 = 0LL;
  v38 = 0LL;
  v40 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA || hKey == HKEY_PERFORMANCE_TEXT || hKey == HKEY_PERFORMANCE_NLSTEXT )
    return 6;
  v11 = a5;
  if ( !a5 )
    return 87;
  *a5 = 0LL;
  v12 = (const WCHAR *)&v36;
  if ( SourceString )
    v12 = SourceString;
  if ( ((unsigned __int64)(hKey + 0x20000000) & 0xFFFFFFFFFFFFFFF8uLL) != 0 || (a4 & 0x300) != 0 || v12 && *v12 )
  {
    if ( !v12 )
    {
      v13 = 1010;
      goto LABEL_17;
    }
    v13 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v38, &v40);
    if ( !v13 )
    {
      inited = RtlInitUnicodeStringEx(&DestinationString, v12);
      if ( inited < 0 )
      {
        v13 = RtlNtStatusToDosError(inited);
      }
      else
      {
        DestinationString.Length += 2;
        v16 = (unsigned __int64)KeyHandle;
        if ( ((unsigned __int8)KeyHandle & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v15) )
          {
            LODWORD(KeyHandle) = 0;
            v33 = v16 & 0xFFFFFFFFFFFFFFFEuLL;
            v31 = (unsigned __int8)IsBaseRegCloseKeyPresent(v34)
               && !(unsigned int)BaseRegGetVersion(v33, &KeyHandle)
               && (_DWORD)KeyHandle == 6;
            v32 = a4 & 0xFFFFFCFF;
            if ( v31 )
              v32 = a4;
            v13 = BaseRegOpenKey(v33, &DestinationString, a3, v32, v11);
            v37 = v13;
            if ( !v13 )
              *v11 = (HANDLE)((unsigned __int64)*v11 | 1);
          }
        }
        else
        {
          v13 = BaseRegOpenKeyInternal(KeyHandle, &DestinationString, v35, v11, TransactionHandle);
        }
      }
    }
    goto LABEL_16;
  }
  if ( hKey == HKEY_CLASSES_ROOT )
  {
LABEL_57:
    *v11 = hKey;
    v13 = 0;
    goto LABEL_17;
  }
  result = RegCloseKey(hKey);
  if ( result )
    return result;
  v13 = MapPredefinedHandleInternal(hKey, 0LL, &v38, &v40);
  if ( !v13 )
  {
    v10 = v38;
    goto LABEL_57;
  }
LABEL_16:
  v10 = v38;
LABEL_17:
  Handle = v10;
  v17 = v40;
  if ( v10 )
  {
    if ( v10 == (HANDLE)-2147483644LL || v10 == (HANDLE)-2147483568LL || v10 == (HANDLE)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v10) )
        PerfRegCloseKey(&Handle);
    }
    else
    {
      if ( ((unsigned __int8)v10 & 2) != 0 )
      {
        RtlRunOnceExecuteOnce(&gClassesEnumTableInit, ClassesEnumTableInitFn, 0LL, 0LL);
        v18 = Handle;
        RtlEnterCriticalSection(&CriticalSection);
        v19 = (_QWORD *)qword_1803B0368;
        if ( qword_1803B0368 )
        {
          do
          {
            v20 = (_QWORD *)*v19;
            for ( i = (_QWORD *)v19[3]; i; i = (_QWORD *)*i )
            {
              if ( v18 == (HANDLE)i[2] )
              {
                if ( i != (_QWORD *)v19[3] )
                {
                  v28 = (_QWORD *)i[1];
                  v29 = (_QWORD *)*i;
                  if ( v28 )
                    *v28 = v29;
                  if ( v29 )
                    v29[1] = v28;
                  v30 = v19[3];
                  if ( v30 )
                  {
                    *i = v30;
                    *(_QWORD *)(v19[3] + 8LL) = i;
                  }
                  v19[3] = i;
                  i[1] = 0LL;
                }
                v24 = (_QWORD *)*i;
                v19[3] = *i;
                if ( v24 )
                  v24[1] = 0LL;
                EnumStateClear(i);
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, i);
                break;
              }
            }
            v19 = v20;
          }
          while ( v20 );
        }
        RtlLeaveCriticalSection(&CriticalSection);
        v10 = Handle;
      }
      v22 = NtClose(v10);
      if ( v22 < 0 )
        RtlNtStatusToDosError(v22);
      else
        Handle = 0LL;
    }
  }
  if ( v17 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v17 + 8))-- == 1 )
    {
      v26 = *(_QWORD **)(v17 + 16);
      v27 = v26[1];
      if ( v17 != v27 || *(_QWORD *)v17 != *v26 )
      {
        v9 = (HKEY *)v17;
        *(_QWORD *)(*(_QWORD *)(v17 + 16) + 8LL) = RemoveUnitFromList(v27, v17);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v9 )
    {
      RegCloseKey(*v9);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
    }
  }
  return v13;
}

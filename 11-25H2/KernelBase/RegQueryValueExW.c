/*
 * XREFs of RegQueryValueExW @ 0x18004D790
 * Callers:
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x180024B00 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180025160 (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     GetPackageVolumeSisPath @ 0x18002C060 (GetPackageVolumeSisPath.c)
 *     AddExtensionProgId @ 0x1800451D0 (AddExtensionProgId.c)
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x180045A58 (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 *     RegGetValueW @ 0x18004CE30 (RegGetValueW.c)
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x18004D9D0 (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x18004DE80 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18004E660 (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18004E760 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     NullTerminateRegExpandSzString @ 0x18004ED60 (NullTerminateRegExpandSzString.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18007A8B0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAPEAG@Z @ 0x180080330 (-GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KP.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x1800A12C0 (GetSpecificDynamicTimeZoneInformation.c)
 *     GetFirstAndLastEntryValues @ 0x180107C68 (GetFirstAndLastEntryValues.c)
 *     IsInternetESCEnabled @ 0x18010CE00 (IsInternetESCEnabled.c)
 *     ?GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z @ 0x180122904 (-GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z.c)
 *     IsTempProfilePBReminderSet @ 0x180148EE4 (IsTempProfilePBReminderSet.c)
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x18014EFE8 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 *     ?GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z @ 0x180154828 (-GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z.c)
 *     ?GetValue@RegistryKey@Common@@QEAAJPEBGPEAXPEAK2@Z @ 0x18015486C (-GetValue@RegistryKey@Common@@QEAAJPEBGPEAXPEAK2@Z.c)
 *     ?try_get_registry_value@fc@@YAJPEAUHKEY__@@PEBGAEAUregistry_data_block@1@@Z @ 0x18017FF6C (-try_get_registry_value@fc@@YAJPEAUHKEY__@@PEBGAEAUregistry_data_block@1@@Z.c)
 *     _lambda_03384131ed3804f2b3b15245a8483f81_::operator() @ 0x180191AF0 (_lambda_03384131ed3804f2b3b15245a8483f81_--operator().c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18004AB70 (MapPredefinedHandleInternal.c)
 *     BaseRegCloseKeyInternal @ 0x18004C160 (BaseRegCloseKeyInternal.c)
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     BaseRegQueryValueInternal @ 0x18004F420 (BaseRegQueryValueInternal.c)
 *     FreeEnvironmentStringsW @ 0x180065AA0 (FreeEnvironmentStringsW.c)
 *     RemoveUnitFromList @ 0x1800879C0 (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x180127340 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegQueryValueExW(
        HKEY hKey,
        LPCWSTR lpValueName,
        LPDWORD lpReserved,
        LPDWORD lpType,
        LPBYTE lpData,
        LPDWORD lpcbData)
{
  HKEY *v8; // rbx
  LPBYTE v9; // rdi
  LPDWORD v10; // r15
  LSTATUS v11; // esi
  int inited; // eax
  __int64 v13; // rcx
  DWORD v14; // r12d
  unsigned __int64 v15; // r13
  unsigned int v16; // r8d
  DWORD v17; // edx
  LPWCH v18; // rdi
  __int64 v20; // r9
  _QWORD *v22; // rax
  WCHAR *v23; // rcx
  DWORD v24; // [rsp+30h] [rbp-78h] BYREF
  _DWORD v25[5]; // [rsp+34h] [rbp-74h] BYREF
  HKEY v26; // [rsp+48h] [rbp-60h] BYREF
  LPWCH v27; // [rsp+50h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-50h] BYREF
  HANDLE KeyHandle; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v30; // [rsp+C0h] [rbp+18h] BYREF
  LPDWORD v31; // [rsp+C8h] [rbp+20h]

  v31 = lpType;
  KeyHandle = hKey;
  DestinationString = 0LL;
  v8 = 0LL;
  v25[0] = 0;
  LODWORD(v30) = 0;
  v24 = 0;
  v26 = 0LL;
  v27 = 0LL;
  if ( lpReserved )
    return 87;
  v9 = lpData;
  v10 = lpcbData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  v11 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, &v26, &v27);
  if ( !v11 )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, lpValueName);
    if ( inited < 0 )
    {
      v11 = RtlNtStatusToDosError(inited);
    }
    else
    {
      DestinationString.Length += 2;
      if ( v10 )
        v14 = *v10;
      else
        v14 = 0;
      v25[1] = v14;
      LODWORD(v30) = v14;
      v15 = (unsigned __int64)KeyHandle;
      if ( ((unsigned __int8)KeyHandle & 1) == 0 )
      {
        v11 = BaseRegQueryValueInternal(KeyHandle, &DestinationString, (__int64)&v30, (__int64)v25);
LABEL_10:
        v16 = v30;
        goto LABEL_11;
      }
      if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v13) )
        goto LABEL_10;
      v11 = RemoteRegQueryValueWrapper(v15 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString, &v24, v9, &v30, v25);
      v25[3] = v11;
      if ( !v11 || v11 == 234 )
      {
        v16 = v30;
        if ( (unsigned int)v30 > 0x7FFF0000 )
        {
          v11 = 13;
          goto LABEL_17;
        }
      }
      else
      {
        v16 = v30;
      }
      if ( v11 )
        goto LABEL_12;
      if ( !v9 || v16 <= v14 )
      {
LABEL_11:
        if ( !v11 && v9 )
        {
          v17 = v24;
          if ( (v24 - 1 <= 1 || v24 == 7) && v16 > 2 )
          {
            v20 = v16 >> 1;
            if ( *(_WORD *)&v9[2 * (unsigned int)(v20 - 1)] )
            {
              if ( (unsigned __int64)v16 + 2 <= v14 )
                *(_WORD *)&v9[2 * v20] = 0;
            }
          }
          goto LABEL_13;
        }
LABEL_12:
        v17 = v24;
LABEL_13:
        if ( v10 )
          *v10 = v16;
        if ( lpType )
          *lpType = v17;
        goto LABEL_17;
      }
      v11 = 13;
    }
  }
LABEL_17:
  *(_QWORD *)&v25[1] = v26;
  if ( v26 )
    BaseRegCloseKeyInternal((HANDLE *)&v25[1]);
  v18 = v27;
  if ( v27 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*((_DWORD *)v18 + 2))-- == 1 )
    {
      v22 = (_QWORD *)*((_QWORD *)v18 + 2);
      v23 = (WCHAR *)v22[1];
      if ( v18 != v23 || *(_QWORD *)v18 != *v22 )
      {
        v8 = (HKEY *)v18;
        *(_QWORD *)(*((_QWORD *)v18 + 2) + 8LL) = RemoveUnitFromList(v23, v18);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v8 )
    {
      RegCloseKey(*v8);
      FreeEnvironmentStringsW((LPWCH)v8);
    }
  }
  return v11;
}

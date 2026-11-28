/*
 * XREFs of RegQueryValueExW @ 0x180059E20
 * Callers:
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18000AE60 (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     NullTerminateRegExpandSzString @ 0x18003D9C0 (NullTerminateRegExpandSzString.c)
 *     GetPackageVolumeSisPath @ 0x18004CEF0 (GetPackageVolumeSisPath.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180051270 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x180054E90 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x180055650 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x180058890 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x180058FC0 (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 *     RegGetValueW @ 0x180059500 (RegGetValueW.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x180067EA0 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x18006F89C (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 *     AddExtensionProgId @ 0x18009B5B0 (AddExtensionProgId.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18009BD30 (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAPEAG@Z @ 0x1800C9140 (-GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KP.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x1800DF430 (GetSpecificDynamicTimeZoneInformation.c)
 *     GetFirstAndLastEntryValues @ 0x18010A9CC (GetFirstAndLastEntryValues.c)
 *     IsInternetESCEnabled @ 0x18010FD00 (IsInternetESCEnabled.c)
 *     ?GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z @ 0x180125E40 (-GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z.c)
 *     ?GetValue@RegistryKey@Common@@QEAAJPEBGPEAXPEAK2@Z @ 0x18012DED0 (-GetValue@RegistryKey@Common@@QEAAJPEBGPEAXPEAK2@Z.c)
 *     IsTempProfilePBReminderSet @ 0x1801514C4 (IsTempProfilePBReminderSet.c)
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x180157150 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 *     ?GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z @ 0x18015B324 (-GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z.c)
 *     ?try_get_registry_value@fc@@YAJPEAUHKEY__@@PEBGAEAUregistry_data_block@1@@Z @ 0x1801802A8 (-try_get_registry_value@fc@@YAJPEAUHKEY__@@PEBGAEAUregistry_data_block@1@@Z.c)
 *     _lambda_03384131ed3804f2b3b15245a8483f81_::operator() @ 0x1801906C4 (_lambda_03384131ed3804f2b3b15245a8483f81_--operator().c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18005BC30 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18005D2C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     BaseRegQueryValueInternal @ 0x18005E790 (BaseRegQueryValueInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x180130F48 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegQueryValueExW(
        HKEY hKey,
        LPCWSTR lpValueName,
        LPDWORD lpReserved,
        LPDWORD lpType,
        LPBYTE lpData,
        LPDWORD lpcbData)
{
  LPBYTE v8; // r14
  ULONG v9; // edi
  int inited; // eax
  __int64 v11; // r12
  DWORD v12; // esi
  unsigned __int64 v13; // r15
  __int64 v14; // rdx
  DWORD v16; // [rsp+30h] [rbp-68h] BYREF
  _DWORD v17[3]; // [rsp+34h] [rbp-64h] BYREF
  __int64 v18; // [rsp+40h] [rbp-58h] BYREF
  __int64 v19; // [rsp+48h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-48h] BYREF
  HANDLE KeyHandle; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v22; // [rsp+B0h] [rbp+18h] BYREF
  LPDWORD v23; // [rsp+B8h] [rbp+20h]

  v23 = lpType;
  KeyHandle = hKey;
  DestinationString = 0LL;
  v17[0] = 0;
  LODWORD(v22) = 0;
  v16 = 0;
  v19 = 0LL;
  v18 = 0LL;
  if ( !lpReserved )
  {
    v8 = lpData;
    if ( !lpData || lpcbData )
    {
      v9 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v19, &v18);
      if ( !v9 )
      {
        inited = RtlInitUnicodeStringEx(&DestinationString, lpValueName);
        if ( inited < 0 )
        {
          v9 = RtlNtStatusToDosError(inited);
        }
        else
        {
          v11 = v9 + 2;
          DestinationString.Length += v9 + 2;
          v17[0] = 0;
          if ( lpcbData )
            v12 = *lpcbData;
          else
            v12 = 0;
          v17[1] = v12;
          LODWORD(v22) = v12;
          v13 = (unsigned __int64)KeyHandle;
          if ( ((unsigned __int8)KeyHandle & 1) == 0 )
          {
            v9 = BaseRegQueryValueInternal(KeyHandle, &DestinationString, (__int64)&v22, (__int64)v17);
            goto LABEL_10;
          }
          if ( !(unsigned __int8)IsBaseRegCloseKeyPresent() )
            goto LABEL_10;
          if ( (v9 = ((__int64 (__fastcall *)(unsigned __int64, _UNICODE_STRING *, DWORD *, LPBYTE, __int64 *, _DWORD *))RemoteRegQueryValueWrapper)(
                       v13 & 0xFFFFFFFFFFFFFFFEuLL,
                       &DestinationString,
                       &v16,
                       v8,
                       &v22,
                       v17),
                (v17[2] = v9) != 0)
            && v9 != 234
            || (unsigned int)v22 <= 0x7FFF0000 )
          {
            if ( v9 )
            {
LABEL_18:
              if ( lpcbData )
                *lpcbData = v22;
              if ( lpType )
                *lpType = v16;
              goto LABEL_22;
            }
            if ( !v8 || (unsigned int)v22 <= v12 )
            {
LABEL_10:
              if ( !v9 && v8 && (v16 - 1 <= 1 || v16 == 7) && (unsigned int)v22 > (unsigned int)v11 )
              {
                v14 = (unsigned int)v22 >> 1;
                if ( *(_WORD *)&v8[2 * (unsigned int)(v14 - 1)] )
                {
                  if ( v11 + (unsigned __int64)(unsigned int)v22 <= v12 )
                    *(_WORD *)&v8[2 * v14] = 0;
                }
              }
              goto LABEL_18;
            }
          }
          v9 = 13;
        }
      }
LABEL_22:
      CLOSE_LOCAL_HANDLE_INTERNAL(v19, v18);
      return v9;
    }
  }
  return 87;
}

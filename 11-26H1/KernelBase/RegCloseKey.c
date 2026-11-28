/*
 * XREFs of RegCloseKey @ 0x18005B490
 * Callers:
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18000AE60 (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     common_GetAcceptLanguages @ 0x18003C00C (common_GetAcceptLanguages.c)
 *     RegSetKeySecurity @ 0x18003C1F0 (RegSetKeySecurity.c)
 *     RegGetValueA @ 0x18003C840 (RegGetValueA.c)
 *     RegOpenKeyExInternalA @ 0x18003D550 (RegOpenKeyExInternalA.c)
 *     ?save@TipRegistryAggregateResultsStorage@details@tip2@@QEAA_NXZ @ 0x18003E100 (-save@TipRegistryAggregateResultsStorage@details@tip2@@QEAA_NXZ.c)
 *     ?Write@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEBUStoredProps@23@PEBD@Z @ 0x18003E188 (-Write@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEBUStoredProps@23@PEBD@Z.c)
 *     RegSetKeyValueA @ 0x18003E320 (RegSetKeyValueA.c)
 *     ?ReadProps@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x18003EBB0 (-ReadProps@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x1800474A0 (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     SHRegQueryUSValueW @ 0x1800477D0 (SHRegQueryUSValueW.c)
 *     SHRegCloseUSKey @ 0x1800479F0 (SHRegCloseUSKey.c)
 *     GetPackageVolumeSisPath @ 0x18004CEF0 (GetPackageVolumeSisPath.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180051270 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x1800548A0 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x180054E90 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x180055650 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x180058890 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x180058FC0 (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 *     RegGetValueW @ 0x180059500 (RegGetValueW.c)
 *     RegCreateKeyExInternalW @ 0x18005A850 (RegCreateKeyExInternalW.c)
 *     RegNotifyChangeKeyValue @ 0x18005AEB0 (RegNotifyChangeKeyValue.c)
 *     RegOpenKeyExInternalW @ 0x18005B770 (RegOpenKeyExInternalW.c)
 *     MapPredefinedHandleInternal @ 0x18005BC30 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18005D2C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x1800681E4 (-LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x18006830C (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x180069658 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     SHRegEnumUSValueW @ 0x18006AC50 (SHRegEnumUSValueW.c)
 *     SHRegEnumUSKeyW @ 0x18006C390 (SHRegEnumUSKeyW.c)
 *     RegDeleteTreeW @ 0x18006C790 (RegDeleteTreeW.c)
 *     RegCopyTreeW @ 0x18006CAA0 (RegCopyTreeW.c)
 *     DuplicateKey @ 0x18006CF50 (DuplicateKey.c)
 *     SHRegQueryInfoUSKeyW @ 0x18006DBD0 (SHRegQueryInfoUSKeyW.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18006E1E0 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     RegSetKeyValueW @ 0x18006EA60 (RegSetKeyValueW.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z @ 0x18006EE14 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z.c)
 *     ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z @ 0x18006F3A0 (-_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z.c)
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x18006F89C (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x18006FE98 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x18007024C (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 *     ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x180070F28 (-ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z @ 0x180071CE8 (-GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1800725CC (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x180072D74 (-ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x180072FE8 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x18009A5D0 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 *     SetExtensionProperty @ 0x18009AC40 (SetExtensionProperty.c)
 *     GetExtensionProperty @ 0x18009AF00 (GetExtensionProperty.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18009B540 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     AddExtensionProgId @ 0x18009B5B0 (AddExtensionProgId.c)
 *     ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x18009BC98 (-Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     EnumerateExtensionNames @ 0x18009BE30 (EnumerateExtensionNames.c)
 *     GetExtensionApplicationUserModelId @ 0x18009C220 (GetExtensionApplicationUserModelId.c)
 *     ?GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAPEAG@Z @ 0x1800C9140 (-GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KP.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x1800DF430 (GetSpecificDynamicTimeZoneInformation.c)
 *     RegGetKeySecurity @ 0x1800E0050 (RegGetKeySecurity.c)
 *     RegDeleteKeyValueW @ 0x1800E2A40 (RegDeleteKeyValueW.c)
 *     ?IsLockdownDeveloperModeEnabled@@YAJPEAH@Z @ 0x1800E3C7C (-IsLockdownDeveloperModeEnabled@@YAJPEAH@Z.c)
 *     RegDeleteKeyValueA @ 0x1800E4780 (RegDeleteKeyValueA.c)
 *     ??_GStateContainer@@QEAAPEAXI@Z @ 0x1800E8280 (--_GStateContainer@@QEAAPEAXI@Z.c)
 *     ??1StateSpace@@QEAA@XZ @ 0x1800E9C60 (--1StateSpace@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800F3080 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F3D50 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800F678C (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x1800FDDFC (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x180107240 (-CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK.c)
 *     GetDynamicTimeZoneInformationEffectiveYears @ 0x18010A890 (GetDynamicTimeZoneInformationEffectiveYears.c)
 *     IsInternetESCEnabled @ 0x18010FD00 (IsInternetESCEnabled.c)
 *     ?ReadData@TipRegistryStorage@details@tip2@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@W4TestProperties@@AEAW4TestFlags@@@Z @ 0x180110B34 (-ReadData@TipRegistryStorage@details@tip2@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_p.c)
 *     ?GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z @ 0x180114FE0 (-GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z.c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@PEAG@Z @ 0x180123DB0 (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGP.c)
 *     ?Enumerate@TipRegistryStorage@details@tip2@@AEAAXIAEAV?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@@Z @ 0x180124964 (-Enumerate@TipRegistryStorage@details@tip2@@AEAAXIAEAV-$vector@UTestIdentifierAndProps@details@t.c)
 *     DeletePersistedRegistryValue @ 0x180136E70 (DeletePersistedRegistryValue.c)
 *     SetPersistedRegistryValue @ 0x180137140 (SetPersistedRegistryValue.c)
 *     RemapPredefinedHandleInternal @ 0x180143660 (RemapPredefinedHandleInternal.c)
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x180157150 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 *     ?KeyExists@RegistryKey@Common@@SAJQEAUHKEY__@@PEBGPEA_N@Z @ 0x18015B368 (-KeyExists@RegistryKey@Common@@SAJQEAUHKEY__@@PEBGPEA_N@Z.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18015BA38 (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     TelpReadUsersPolicySetting @ 0x18015F848 (TelpReadUsersPolicySetting.c)
 *     _lambda_03384131ed3804f2b3b15245a8483f81_::operator() @ 0x1801906C4 (_lambda_03384131ed3804f2b3b15245a8483f81_--operator().c)
 * Callees:
 *     EnumStateClear @ 0x18005D534 (EnumStateClear.c)
 *     ClosePredefinedHandle @ 0x1800E54B8 (ClosePredefinedHandle.c)
 *     IsBaseRegCloseKeyPresent @ 0x180130F48 (IsBaseRegCloseKeyPresent.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LSTATUS __stdcall RegCloseKey(HKEY hKey)
{
  void (*v1)(void); // rax
  HANDLE v2; // rcx
  HANDLE v3; // r14
  _QWORD *v4; // rcx
  _QWORD *v5; // rdi
  _QWORD *i; // rbx
  int v7; // eax
  ULONG v8; // ebx
  _QWORD *v10; // rax
  _QWORD *v11; // rdx
  _QWORD *v12; // rax
  __int64 v13; // rax
  HANDLE Handle; // [rsp+60h] [rbp+8h] BYREF
  __int64 EventInformation; // [rsp+68h] [rbp+10h] BYREF

  Handle = hKey;
  if ( !hKey )
    return 6;
  if ( (unsigned __int64)(hKey + 0x20000000) <= 7 || hKey == HKEY_PERFORMANCE_TEXT || hKey == HKEY_PERFORMANCE_NLSTEXT )
    return ClosePredefinedHandle();
  if ( ((unsigned __int8)hKey & 1) != 0 )
  {
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(hKey) )
      return 87;
    Handle = (HANDLE)((unsigned __int64)Handle & 0xFFFFFFFFFFFFFFFEuLL);
    return BaseRegCloseKey(&Handle);
  }
  v1 = (void (*)(void))SbSelectProcedure(2880154539LL, 1LL, "kLsE", 0LL);
  if ( v1 )
    v1();
  v2 = Handle;
  if ( Handle == (HANDLE)-2147483644LL || Handle == (HANDLE)-2147483568LL || Handle == (HANDLE)-2147483552LL )
  {
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(Handle) )
      goto LABEL_19;
    v8 = PerfRegCloseKey(&Handle);
  }
  else
  {
    if ( ((unsigned __int8)Handle & 2) != 0 )
    {
      RtlRunOnceExecuteOnce(&gClassesEnumTableInit, ClassesEnumTableInitFn, 0LL, 0LL);
      v3 = Handle;
      RtlEnterCriticalSection(&CriticalSection);
      v4 = (_QWORD *)qword_1803B0368;
      if ( qword_1803B0368 )
      {
        do
        {
          v5 = (_QWORD *)*v4;
          for ( i = (_QWORD *)v4[3]; i; i = (_QWORD *)*i )
          {
            if ( v3 == (HANDLE)i[2] )
            {
              if ( i != (_QWORD *)v4[3] )
              {
                v11 = (_QWORD *)i[1];
                v12 = (_QWORD *)*i;
                if ( v11 )
                  *v11 = v12;
                if ( v12 )
                  v12[1] = v11;
                v13 = v4[3];
                if ( v13 )
                {
                  *i = v13;
                  *(_QWORD *)(v4[3] + 8LL) = i;
                }
                v4[3] = i;
                i[1] = 0LL;
              }
              v10 = (_QWORD *)*i;
              v4[3] = *i;
              if ( v10 )
                v10[1] = 0LL;
              EnumStateClear(i);
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, i);
              break;
            }
          }
          v4 = v5;
        }
        while ( v5 );
      }
      RtlLeaveCriticalSection(&CriticalSection);
      v2 = Handle;
    }
    v7 = NtClose(v2);
    if ( v7 >= 0 )
    {
      Handle = 0LL;
LABEL_19:
      v8 = 0;
      goto LABEL_20;
    }
    v8 = RtlNtStatusToDosError(v7);
  }
LABEL_20:
  EventInformation = 0LL;
  if ( dword_1803B030C )
  {
    RtlRunOnceExecuteOnce(&g_ProcessAppKeyEventInit, ProcessAppKeyEventInitFn, 0LL, 0LL);
    if ( NtQueryEvent(g_ProcessAppKeyEvent, EventBasicInformation, &EventInformation, 8u, 0LL) >= 0
      && HIDWORD(EventInformation) == 1 )
    {
      NtResetEvent(g_ProcessAppKeyEvent, 0LL);
      _InterlockedCompareExchange(&dword_1803B030C, 0, 1);
    }
  }
  return v8;
}

/*
 * XREFs of LocalFree @ 0x18000A0B0
 * Callers:
 *     ?LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z @ 0x180004D40 (-LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z.c)
 *     ?GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z @ 0x180005430 (-GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z.c)
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180007280 (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     PathAllocCombine @ 0x180007D70 (PathAllocCombine.c)
 *     UrlUnescapeW @ 0x180007FB0 (UrlUnescapeW.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180008550 (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     PathCchCombineEx @ 0x180008910 (PathCchCombineEx.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x18000A5A0 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18000ABE0 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     SHLoadIndirectStringInternal @ 0x18000B170 (SHLoadIndirectStringInternal.c)
 *     ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z @ 0x18001FE70 (-GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180020748 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?GetPackageFamilyNameFromConditionalAce@PackageLocationInformation@ARI@@SAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180020AD4 (-GetPackageFamilyNameFromConditionalAce@PackageLocationInformation@ARI@@SAJPEBGAEAV-$unique_any_.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x180022024 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AP.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z @ 0x18002BDF8 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z.c)
 *     UrlIsW @ 0x18002D4B0 (UrlIsW.c)
 *     UrlCreateFromPathW @ 0x18002DCA0 (UrlCreateFromPathW.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002E25C (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlGetPartW @ 0x18002E9E0 (UrlGetPartW.c)
 *     PathCreateFromUrlW @ 0x18002ED00 (PathCreateFromUrlW.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002EE60 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18002FD40 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180030740 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x180030A40 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180030C80 (-Reset@ShStrW@@QEAAXXZ.c)
 *     UrlEscapeW @ 0x180030CC0 (UrlEscapeW.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180030E1C (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800319C8 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     UrlCanonicalizeW @ 0x180031F10 (UrlCanonicalizeW.c)
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180032130 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180032570 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x1800333A0 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x1800344A0 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180034C40 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180035580 (-FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180036060 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     UrlUnescapeA @ 0x1800366D0 (UrlUnescapeA.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x180036B7C (-Reset@ShStrA@@QEAAXXZ.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x180037134 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     UrlGetPartA @ 0x180037540 (UrlGetPartA.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x180037BEC (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     SHLoadIndirectString @ 0x180058D40 (SHLoadIndirectString.c)
 *     GetFileVersionInfoByHandle @ 0x18006AA10 (GetFileVersionInfoByHandle.c)
 *     ?SetCurrentDirectoryW@ExtendedPackagedAppContext@@QEAAJPEAG@Z @ 0x180072C98 (-SetCurrentDirectoryW@ExtendedPackagedAppContext@@QEAAJPEAG@Z.c)
 *     ?SetFinalPath@ExtendedPackagedAppContext@@QEAAJPEAG@Z @ 0x180072D1C (-SetFinalPath@ExtendedPackagedAppContext@@QEAAJPEAG@Z.c)
 *     ?SetId@TransientContext@PackageDependency@ARI@@QEAAJPEBG@Z @ 0x180074014 (-SetId@TransientContext@PackageDependency@ARI@@QEAAJPEBG@Z.c)
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAAJPEBG_K@Z @ 0x1800744C4 (-make@-$string_maker@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-Lo.c)
 *     ??$str_build_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEAPEBG_K@Z @ 0x180074618 (--$str_build_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-Lo.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800747B8 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180074A0C (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x180075F88 (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 *     ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z @ 0x180078E20 (-_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18007A8B0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z @ 0x18007E274 (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z.c)
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@IPEAEAEAI@Z @ 0x18007E720 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTA.c)
 *     ?ContextToObject@User_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W4CacheFlags@1234@_J@Z @ 0x180084830 (-ContextToObject@User_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x1800849E4 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalF.c)
 *     ?ContextToObject@PackageFamily_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W4CacheFlags@1234@_J@Z @ 0x180084DDC (-ContextToObject@PackageFamily_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@A.c)
 *     GetAcceptLanguagesA @ 0x180087BC0 (GetAcceptLanguagesA.c)
 *     ?SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@I0@Z @ 0x18008E980 (-SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABL.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x1800A3E00 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     PathMatchSpecW @ 0x1800A3F40 (PathMatchSpecW.c)
 *     ?CheckIfSamePath@PackagedCreateProcess@@CAJPEBG00AEBU_FILE_ID_INFO@@AEA_N@Z @ 0x1800A42FC (-CheckIfSamePath@PackagedCreateProcess@@CAJPEBG00AEBU_FILE_ID_INFO@@AEA_N@Z.c)
 *     SHRegCreateUSKeyW @ 0x1800A8C60 (SHRegCreateUSKeyW.c)
 *     SHRegSetUSValueW @ 0x1800A9550 (SHRegSetUSValueW.c)
 *     SHRegOpenUSKeyW @ 0x1800AAB60 (SHRegOpenUSKeyW.c)
 *     SHRegCloseUSKey @ 0x1800AB280 (SHRegCloseUSKey.c)
 *     CommandLineToArgvW @ 0x1800B7050 (CommandLineToArgvW.c)
 *     BaseDllFormatMessage @ 0x1800B8300 (BaseDllFormatMessage.c)
 *     K32GetModuleBaseNameA @ 0x1800B8D70 (K32GetModuleBaseNameA.c)
 *     K32GetModuleFileNameExA @ 0x1800B90C0 (K32GetModuleFileNameExA.c)
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800BDDC0 (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     GetFileVersionInfoSizeExW @ 0x1800CA520 (GetFileVersionInfoSizeExW.c)
 *     _ExtractVersionResource16WByHandle @ 0x1800CA7A0 (_ExtractVersionResource16WByHandle.c)
 *     BasepCopySecurityInformation @ 0x1800D44A8 (BasepCopySecurityInformation.c)
 *     GetFileVersionInfoExW @ 0x1800E0240 (GetFileVersionInfoExW.c)
 *     IsFileOwnedByTrustedInstaller @ 0x1800E063C (IsFileOwnedByTrustedInstaller.c)
 *     IsTIFileDescriptor @ 0x1800E086C (IsTIFileDescriptor.c)
 *     IsTokenRestricted @ 0x1800E1840 (IsTokenRestricted.c)
 *     AppXGetPackageCapabilities @ 0x1800E40D0 (AppXGetPackageCapabilities.c)
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x1800E43B8 (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K_N@Z @ 0x1800E43FC (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K_N@Z.c)
 *     K32GetProcessImageFileNameW @ 0x1800E5F40 (K32GetProcessImageFileNameW.c)
 *     K32GetDeviceDriverFileNameW @ 0x1800ED020 (K32GetDeviceDriverFileNameW.c)
 *     K32GetDeviceDriverBaseNameW @ 0x1800ED0C0 (K32GetDeviceDriverBaseNameW.c)
 *     FindDeviceDriver @ 0x1800ED2B4 (FindDeviceDriver.c)
 *     ?replace@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAAX$$QEAV123@@Z @ 0x1800F1DE0 (-replace@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral.c)
 *     StrToInt64ExA @ 0x1800F3230 (StrToInt64ExA.c)
 *     K32GetProcessImageFileNameA @ 0x1800F6E20 (K32GetProcessImageFileNameA.c)
 *     CreateRestrictedToken @ 0x1800FBCA0 (CreateRestrictedToken.c)
 *     UrlCompareW @ 0x1800FC1F0 (UrlCompareW.c)
 *     DeriveCapabilitySidsFromName @ 0x180103BA0 (DeriveCapabilitySidsFromName.c)
 *     K32EnumDeviceDrivers @ 0x1801060A0 (K32EnumDeviceDrivers.c)
 *     ?OpenByPackageSID@PackageFamilyIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEAX@Z @ 0x18010DFC4 (-OpenByPackageSID@PackageFamilyIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVMana.c)
 *     K32EnumPageFilesW @ 0x18010E380 (K32EnumPageFilesW.c)
 *     PathCreateFromUrlAlloc @ 0x180110A50 (PathCreateFromUrlAlloc.c)
 *     UrlCanonicalizeA @ 0x180111A60 (UrlCanonicalizeA.c)
 *     UrlApplySchemeW @ 0x180112C40 (UrlApplySchemeW.c)
 *     ?SetPackageFamilyName@ExtendedPackagedAppContext@@QEAAJPEBG@Z @ 0x180122F88 (-SetPackageFamilyName@ExtendedPackagedAppContext@@QEAAJPEBG@Z.c)
 *     ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAXAEAV12@@Z @ 0x180123C9C (-swap@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0.c)
 *     LoadVersionResource16 @ 0x18012B180 (LoadVersionResource16.c)
 *     CallBackConvertToAscii @ 0x18013BEB0 (CallBackConvertToAscii.c)
 *     K32GetMappedFileNameA @ 0x18013C250 (K32GetMappedFileNameA.c)
 *     ??1?$unique_any_array_ptr@PEAGU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@Uempty_deleter@2@_K@wil@@QEAA@XZ @ 0x180150078 (--1-$unique_any_array_ptr@PEAGU-$function_deleter@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@Z@wil@@Uemp.c)
 *     GetEAAumidIfPresent @ 0x180190554 (GetEAAumidIfPresent.c)
 *     GetEaAumid @ 0x180190714 (GetEaAumid.c)
 *     ParseAutoSparseEAData @ 0x180190CC4 (ParseAutoSparseEAData.c)
 *     WTSFreeMemory @ 0x180199160 (WTSFreeMemory.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

HLOCAL __stdcall LocalFree(HLOCAL hMem)
{
  void **v1; // rdi
  int v2; // eax
  void *v4; // rsi
  int v5; // eax

  v1 = (void **)hMem;
  if ( ((unsigned __int8)hMem & 8) != 0 )
  {
    RtlLockHeap(BaseHeap);
    if ( RtlIsValidHandle(&BaseHeapHandleTable, (PRTL_HANDLE_TABLE_ENTRY)v1 - 1) )
    {
      v4 = *v1;
      RtlFreeHandle(&BaseHeapHandleTable, (PRTL_HANDLE_TABLE_ENTRY)v1 - 1);
      if ( !v4 )
      {
        v1 = 0LL;
LABEL_11:
        RtlUnlockHeap(BaseHeap);
        return v1;
      }
      LOBYTE(v5) = RtlFreeHeap(BaseHeap, 1u, v4);
      if ( v5 )
      {
        v1 = 0LL;
        goto LABEL_11;
      }
    }
    RtlSetLastWin32Error(6u);
    goto LABEL_11;
  }
  LOBYTE(v2) = RtlFreeHeap(BaseHeap, 0, hMem);
  if ( v2 )
    return 0LL;
  RtlSetLastWin32Error(6u);
  return v1;
}

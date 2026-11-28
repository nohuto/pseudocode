/*
 * XREFs of LocalAlloc @ 0x180031330
 * Callers:
 *     ?SetFinalPath@ExtendedPackagedAppContext@@QEAAJPEAG@Z @ 0x180003C44 (-SetFinalPath@ExtendedPackagedAppContext@@QEAAJPEAG@Z.c)
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x18000541C (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 *     ??$str_build_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEAPEBG_K@Z @ 0x180006384 (--$str_build_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-Lo.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x18000701C (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AP.c)
 *     ?GetPackageFamilyNameFromConditionalAce@PackageLocationInformation@ARI@@SAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18000733C (-GetPackageFamilyNameFromConditionalAce@PackageLocationInformation@ARI@@SAJPEBGAEAV-$unique_any_.c)
 *     ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z @ 0x180007980 (-GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180014AC0 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180015990 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x180016010 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180016B30 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180017340 (-FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180017C90 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     StrDupA @ 0x1800186C0 (StrDupA.c)
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x180018930 (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x18001A114 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x18001C300 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18001C490 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18001D0C0 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x18001DF90 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     PathMatchSpecW @ 0x18001E100 (PathMatchSpecW.c)
 *     ?Append@ShStrA@@QEAAJPEBDK@Z @ 0x18002DF90 (-Append@ShStrA@@QEAAJPEBDK@Z.c)
 *     PathAllocCombine @ 0x18002E350 (PathAllocCombine.c)
 *     UrlUnescapeW @ 0x18002EE40 (UrlUnescapeW.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x18002F3C0 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x18002F600 (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     StrDupW @ 0x18002F8B0 (StrDupW.c)
 *     PathCchCombineEx @ 0x18002FA60 (PathCchCombineEx.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180031580 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180031B90 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     SHLoadIndirectStringInternal @ 0x1800323C0 (SHLoadIndirectStringInternal.c)
 *     GetAcceptLanguagesA @ 0x18003D8C0 (GetAcceptLanguagesA.c)
 *     SHRegOpenUSKeyW @ 0x1800472F0 (SHRegOpenUSKeyW.c)
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@IPEAEAEAI@Z @ 0x180057620 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTA.c)
 *     SHRegSetUSValueW @ 0x18006F220 (SHRegSetUSValueW.c)
 *     SHRegCreateUSKeyW @ 0x18006F2D0 (SHRegCreateUSKeyW.c)
 *     ?SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@I0@Z @ 0x18008CEA0 (-SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABL.c)
 *     GetFileVersionInfoByHandle @ 0x1800A37E0 (GetFileVersionInfoByHandle.c)
 *     _ExtractVersionResource16WByHandle @ 0x1800A4938 (_ExtractVersionResource16WByHandle.c)
 *     CommandLineToArgvW @ 0x1800B73C0 (CommandLineToArgvW.c)
 *     BaseDllFormatMessage @ 0x1800B86A0 (BaseDllFormatMessage.c)
 *     K32GetModuleBaseNameA @ 0x1800B9100 (K32GetModuleBaseNameA.c)
 *     K32GetModuleFileNameExA @ 0x1800B9440 (K32GetModuleFileNameExA.c)
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x1800CC770 (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     IsTokenRestricted @ 0x1800E2FF0 (IsTokenRestricted.c)
 *     ?SetId@TransientContext@PackageDependency@ARI@@QEAAJPEBG@Z @ 0x1800E5CFC (-SetId@TransientContext@PackageDependency@ARI@@QEAAJPEBG@Z.c)
 *     K32GetProcessImageFileNameW @ 0x1800E8940 (K32GetProcessImageFileNameW.c)
 *     K32GetDeviceDriverFileNameW @ 0x1800EEA50 (K32GetDeviceDriverFileNameW.c)
 *     K32GetDeviceDriverBaseNameW @ 0x1800EEAD0 (K32GetDeviceDriverBaseNameW.c)
 *     FindDeviceDriver @ 0x1800EEC68 (FindDeviceDriver.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800F2A2C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     StrToInt64ExA @ 0x1800F3710 (StrToInt64ExA.c)
 *     IsFileOwnedByTrustedInstaller @ 0x1800F627C (IsFileOwnedByTrustedInstaller.c)
 *     IsTIFileDescriptor @ 0x1800F64C0 (IsTIFileDescriptor.c)
 *     K32GetProcessImageFileNameA @ 0x1800FAF30 (K32GetProcessImageFileNameA.c)
 *     CreateRestrictedToken @ 0x1800FF4C0 (CreateRestrictedToken.c)
 *     DeriveCapabilitySidsFromName @ 0x180106F30 (DeriveCapabilitySidsFromName.c)
 *     K32EnumDeviceDrivers @ 0x180108CC0 (K32EnumDeviceDrivers.c)
 *     K32EnumPageFilesW @ 0x1801112A0 (K32EnumPageFilesW.c)
 *     ?SetCurrentDirectoryW@ExtendedPackagedAppContext@@QEAAJPEAG@Z @ 0x180118F00 (-SetCurrentDirectoryW@ExtendedPackagedAppContext@@QEAAJPEAG@Z.c)
 *     ?SetPackageFamilyName@ExtendedPackagedAppContext@@QEAAJPEBG@Z @ 0x180124E10 (-SetPackageFamilyName@ExtendedPackagedAppContext@@QEAAJPEBG@Z.c)
 *     ?GetParentDirPath@PackageLocationInformation@ARI@@SAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180124EFC (-GetParentDirPath@PackageLocationInformation@ARI@@SAJPEBGAEAV-$unique_any_t@V-$unique_storage@U-.c)
 *     LoadVersionResource16 @ 0x18012BAE8 (LoadVersionResource16.c)
 *     CallBackConvertToAscii @ 0x1801450B0 (CallBackConvertToAscii.c)
 *     K32GetMappedFileNameA @ 0x180145480 (K32GetMappedFileNameA.c)
 *     GetEaAumid @ 0x18018F3C0 (GetEaAumid.c)
 *     ParseAutoSparseEAData @ 0x18018F8C4 (ParseAutoSparseEAData.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

HLOCAL __stdcall LocalAlloc(UINT uFlags, SIZE_T uBytes)
{
  __int16 v3; // bx
  UINT v4; // edi
  PVOID Heap; // rbx
  _RTL_HANDLE_TABLE_ENTRY *v7; // r12
  _RTL_HANDLE_TABLE_ENTRY *v8; // r14
  PRTL_HANDLE_TABLE_ENTRY Handle; // rax
  _RTL_HANDLE_TABLE_ENTRY *v10; // r15
  int v11; // eax
  _RTL_HANDLE_TABLE_ENTRY *v12; // rax
  __int16 v13; // di

  v3 = uFlags;
  if ( (uFlags & 0xFFFFF08D) != 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  v4 = uFlags & 0x40;
  if ( (uFlags & 2) == 0 )
  {
    Heap = RtlAllocateHeap(BaseHeap, (v4 != 0 ? 8 : 0) | (KernelBaseGlobalData + 1310720), uBytes);
    if ( !Heap )
      RtlSetLastWin32Error(8u);
    return Heap;
  }
  v7 = 0LL;
  v8 = 0LL;
  RtlLockHeap(BaseHeap);
  Handle = RtlAllocateHandle(&BaseHeapHandleTable, 0LL);
  v10 = Handle;
  if ( Handle )
  {
    v7 = Handle + 1;
    if ( uBytes )
    {
      v11 = 777;
      if ( !v4 )
        v11 = 769;
      v12 = (_RTL_HANDLE_TABLE_ENTRY *)RtlAllocateHeap(BaseHeap, v11 | (KernelBaseGlobalData + 1310720), uBytes);
      v8 = v12;
      v13 = 1;
      if ( v12 )
      {
        RtlSetUserValueHeap(BaseHeap, 1u, v12, v7);
      }
      else
      {
        LOWORD(v10->Flags) = 1;
        RtlFreeHandle(&BaseHeapHandleTable, v10);
        v10 = 0LL;
        RtlSetLastWin32Error(8u);
      }
      goto LABEL_17;
    }
    v8 = 0LL;
  }
  else
  {
    RtlSetLastWin32Error(8u);
  }
  v13 = 1;
LABEL_17:
  RtlUnlockHeap(BaseHeap);
  if ( v10 )
  {
    v10[1].NextFree = v8;
    if ( !v8 )
      v13 = 9;
    if ( (v3 & 0xF00) != 0 )
    {
      v13 = 5;
      if ( !v8 )
        v13 = 13;
    }
    LOWORD(v10->Flags) = v13 | 2;
    return v7;
  }
  return v8;
}

/*
 * XREFs of ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180048E9C
 * Callers:
 *     DeepCopyString @ 0x180048BF0 (DeepCopyString.c)
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180049170 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x180049A98 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     ?GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z @ 0x18004ACE4 (-GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180051270 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x180053E54 (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18006FAC8 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18006FAC8.c)
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x1800A1C1C (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAXPEAG@Z @ 0x1800BA2C0 (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAP.c)
 *     ?EnsurePackageDependencyTransientContextListIsReady@@YAJXZ @ 0x1800E5B98 (-EnsurePackageDependencyTransientContextListIsReady@@YAJXZ.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAI@Z @ 0x1800F31FC (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAI@Z.c)
 *     ??$CreateTestInVector@UStoredTestData@details@tip2@@@details@tip2@@YAPEAUStoredTestData@01@IW4TestStorage@@AEAV?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@@1@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x1801191F0 (--$CreateTestInVector@UStoredTestData@details@tip2@@@details@tip2@@YAPEAUStoredTestData@01@IW4Te.c)
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z @ 0x180119B8C (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801234F8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ReservedForLocalUse::PackageListEntry::CreatePackageEntry @ 0x180126E3C (ReservedForLocalUse--PackageListEntry--CreatePackageEntry.c)
 *     ?CreateCacheMapIfNeeded@Common@@YAJXZ @ 0x180127DBC (-CreateCacheMapIfNeeded@Common@@YAJXZ.c)
 *     ?SetCapacity@ByteBuffer@Common@@QEAAJK@Z @ 0x1801283CC (-SetCapacity@ByteBuffer@Common@@QEAAJK@Z.c)
 *     ?EnsureCapacity@Containers@WalkStructuredState@@AEAAJ_K@Z @ 0x18012B574 (-EnsureCapacity@Containers@WalkStructuredState@@AEAAJ_K@Z.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x18012FA04 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 *     ?_SetCapacity@?$vector@IV?$allocator@I@utl@@@utl@@AEAA_N_K@Z @ 0x18013C2A8 (-_SetCapacity@-$vector@IV-$allocator@I@utl@@@utl@@AEAA_N_K@Z.c)
 *     CreateIoRing @ 0x18013CAA0 (CreateIoRing.c)
 *     GetPackageNameAliasesByPackageFullName @ 0x180154D70 (GetPackageNameAliasesByPackageFullName.c)
 *     _lambda_6f6c35834b0d686f209091ef9eb68066_::operator() @ 0x180155490 (_lambda_6f6c35834b0d686f209091ef9eb68066_--operator().c)
 *     _lambda_ce837cabb06802df6c916ab396bdc52a_::operator() @ 0x180155628 (_lambda_ce837cabb06802df6c916ab396bdc52a_--operator().c)
 *     _lambda_f540edd2dd70269afca74515e0d510be_::operator() @ 0x180155980 (_lambda_f540edd2dd70269afca74515e0d510be_--operator().c)
 *     ?EnsureCapacity@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJ_K@Z @ 0x180155C64 (-EnsureCapacity@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@.c)
 *     ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x180159D74 (-UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 *     ?GenericMapAllocate@?$GenericMap@PEBGPEBG@Common@@CAPEAXPEAU_RTL_AVL_TABLE@@K@Z @ 0x18015A2D0 (-GenericMapAllocate@-$GenericMap@PEBGPEBG@Common@@CAPEAXPEAU_RTL_AVL_TABLE@@K@Z.c)
 *     ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x18015A92C (-GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x18015AA14 (-InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     ?Push@FindDataStack@@QEAAJPEAXPEAU_WIN32_FIND_DATAW@@@Z @ 0x18015AC74 (-Push@FindDataStack@@QEAAJPEAXPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18015B8AC (-OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x18015ECC0 (-ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801749F4 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$make_unique@UStoredTestData@details@tip2@@U123@$0A@@std@@YA?AV?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@0@$$QEAUStoredTestData@details@tip2@@@Z @ 0x1801760D4 (--$make_unique@UStoredTestData@details@tip2@@U123@$0A@@std@@YA-AV-$unique_ptr@UStoredTestData@de.c)
 *     ??$make_wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUon_last_process_promotion_payload@fc@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@01@@Z @ 0x180179A4C (--$make_wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@details@wil@@YAJAEBU_WNF_.c)
 *     ?StartArray@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x18017CB1C (-StartArray@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@.c)
 *     ?StartObject@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x18017CBE4 (-StartObject@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Common::GlobalHeap::Alloc(SIZE_T Size, void **a2)
{
  PVOID ProcessHeap; // rcx
  PVOID Heap; // rax

  ProcessHeap = ReservedForLocalUse::heap;
  if ( !ReservedForLocalUse::heap )
  {
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
    ReservedForLocalUse::heap = ProcessHeap;
  }
  Heap = RtlAllocateHeap(ProcessHeap, 0, Size);
  if ( !Heap )
    return 2147942414LL;
  *a2 = Heap;
  return 0LL;
}

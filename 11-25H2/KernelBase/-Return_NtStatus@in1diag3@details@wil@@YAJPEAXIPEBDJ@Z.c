/*
 * XREFs of ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180085908
 * Callers:
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180026990 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?GetWindowsPplTrustLabelSid@TrustLabelAceHelpers@@SAJPEAPEAX@Z @ 0x18002AB90 (-GetWindowsPplTrustLabelSid@TrustLabelAceHelpers@@SAJPEAPEAX@Z.c)
 *     ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180077FA4 (-BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18007A8B0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x1800843A4 (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x180085034 (--$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x180085188 (-FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x18008543C (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?OpenProvider@CryptoProvider@Common@@AEAAJXZ @ 0x180085548 (-OpenProvider@CryptoProvider@Common@@AEAAJXZ.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180085768 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     IsTokenForChildAppContainer @ 0x1800857F8 (IsTokenForChildAppContainer.c)
 *     ?IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z @ 0x180086690 (-IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z.c)
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x180086EA4 (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x1800A6EB0 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x1800B25C0 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 *     ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ @ 0x1800C9100 (-UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ.c)
 *     ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z @ 0x1800EB7C0 (-GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z.c)
 *     ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z @ 0x1801020D4 (-DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z.c)
 *     ?SRCachePackageFamilyFromSid@AppContainerRegistration@@CAJPEBU_GUID@@AEAVManager_NoThrow@Cache@StateRepository@@PEAXW4CacheFlags@PackageFamily_NoThrow@Entity@45@AEAV7845@AEA_N@Z @ 0x180111770 (-SRCachePackageFamilyFromSid@AppContainerRegistration@@CAJPEBU_GUID@@AEAVManager_NoThrow@Cache@S.c)
 *     ?IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z @ 0x180112474 (-IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z.c)
 *     _CreatePseudoConsole @ 0x180117BF8 (_CreatePseudoConsole.c)
 *     ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x180144C80 (-PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z.c)
 *     ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z @ 0x180156D90 (-VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z.c)
 *     ??$make_wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUon_last_process_promotion_payload@fc@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@01@@Z @ 0x180178980 (--$make_wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@details@wil@@YAJAEBU_WNF_.c)
 *     ??$query_list_from_wnf@I@details@fc@@YAJU_WNF_STATE_NAME@@AEAV?$vector_nothrow@I@1@PEA_K@Z @ 0x180179F70 (--$query_list_from_wnf@I@details@fc@@YAJU_WNF_STATE_NAME@@AEAV-$vector_nothrow@I@1@PEA_K@Z.c)
 *     ??$query_list_from_wnf@Uchange_sequence@fc@@@details@fc@@YAJU_WNF_STATE_NAME@@AEAV?$vector_nothrow@Uchange_sequence@fc@@@1@PEA_K@Z @ 0x18017A0D0 (--$query_list_from_wnf@Uchange_sequence@fc@@@details@fc@@YAJU_WNF_STATE_NAME@@AEAV-$vector_nothr.c)
 *     ??$update_list_in_wnf@I@details@fc@@YAJU_WNF_STATE_NAME@@AEBV?$vector_nothrow@I@1@_K@Z @ 0x18017A3C0 (--$update_list_in_wnf@I@details@fc@@YAJU_WNF_STATE_NAME@@AEBV-$vector_nothrow@I@1@_K@Z.c)
 *     wistd::__function::__func__lambda_6357837327afab38b027ae83b2b41896__long___cdecl(fc::vector_nothrow_fc::change_sequence__const_&_unsigned___int64)_::operator() @ 0x18017AB80 (wistd--__function--__func__lambda_6357837327afab38b027ae83b2b41896__long___cdecl(fc--vector_noth.c)
 *     ?try_get_registry_value@fc@@YAJPEAUHKEY__@@PEBGAEAUregistry_data_block@1@@Z @ 0x18017FF6C (-try_get_registry_value@fc@@YAJPEAUHKEY__@@PEBGAEAUregistry_data_block@1@@Z.c)
 *     ?try_open_store_key_for_reading@fc@@YAJPEAUHKEY__@@W4store_type@1@W4store_kind@1@PEAPEAU2@@Z @ 0x1801800D0 (-try_open_store_key_for_reading@fc@@YAJPEAUHKEY__@@W4store_type@1@W4store_kind@1@PEAPEAU2@@Z.c)
 * Callees:
 *     ??$ReportFailure_NtStatus@$00@details@wil@@YAJPEAXIPEBD110J@Z @ 0x18010D8CC (--$ReportFailure_NtStatus@$00@details@wil@@YAJPEAXIPEBD110J@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Return_NtStatus(
        wil::details::in1diag3 *this,
        void *a2,
        int a3,
        const char *a4)
{
  int v5; // [rsp+20h] [rbp-28h]
  wil::details *v6; // [rsp+30h] [rbp-18h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v6) = (_DWORD)a4;
  return wil::details::ReportFailure_NtStatus<1>((int)this, (int)a2, a3, (int)a4, v5, retaddr, v6);
}

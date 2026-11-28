/*
 * XREFs of ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180122B38
 * Callers:
 *     ?OpenTestKey@TipRegistryStorage@details@tip2@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x18003EC7C (-OpenTestKey@TipRegistryStorage@details@tip2@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x18003F404 (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 *     ?duplicate_tson_string@tson@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBD@Z @ 0x18003F454 (-duplicate_tson_string@tson@@YAJAEAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AX.c)
 *     ?EnumeratePackageAliases@@YAJ_NIIIPEAXAEAI2@Z @ 0x18004A35C (-EnumeratePackageAliases@@YAJ_NIIIPEAXAEAI2@Z.c)
 *     ?GetPackageAliases@@YAJIPEAIPEAX0@Z @ 0x18004A604 (-GetPackageAliases@@YAJIPEAIPEAX0@Z.c)
 *     RegisterStateChangeNotification @ 0x1800716E0 (RegisterStateChangeNotification.c)
 *     DeleteStateContainer @ 0x1800726D0 (DeleteStateContainer.c)
 *     WriteStateAtomValue @ 0x180072780 (WriteStateAtomValue.c)
 *     DeleteStateAtomValue @ 0x1800728E0 (DeleteStateAtomValue.c)
 *     WriteStateContainerValue @ 0x1800729E0 (WriteStateContainerValue.c)
 *     ReadStateContainerValue @ 0x180073C10 (ReadStateContainerValue.c)
 *     ?AddPackageNameAliases@ProcessPackageGraphEntry@ARI@@QEAAJIPEAPEBG@Z @ 0x1800A0064 (-AddPackageNameAliases@ProcessPackageGraphEntry@ARI@@QEAAJIPEAPEBG@Z.c)
 *     CloseStateContainer @ 0x1800E9E50 (CloseStateContainer.c)
 *     QueryStateContainerCreatedNew @ 0x1800EE9B0 (QueryStateContainerCreatedNew.c)
 *     DuplicateStateContainerHandle @ 0x1800F1ED0 (DuplicateStateContainerHandle.c)
 *     CloseState @ 0x1800F6830 (CloseState.c)
 *     OpenStateAtom @ 0x1800F7CB0 (OpenStateAtom.c)
 *     CloseStateAtom @ 0x1800FB880 (CloseStateAtom.c)
 *     CreateStateAtom @ 0x180106B80 (CreateStateAtom.c)
 *     SubscribeStateChangeNotification @ 0x180108B90 (SubscribeStateChangeNotification.c)
 *     ?Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z @ 0x1801097A0 (-Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z.c)
 *     UnsubscribeStateChangeNotification @ 0x18010FDC0 (UnsubscribeStateChangeNotification.c)
 *     CloseStateChangeNotification @ 0x180110580 (CloseStateChangeNotification.c)
 *     AcquireStateLock @ 0x180111A30 (AcquireStateLock.c)
 *     CreateStateLock @ 0x180111AD0 (CreateStateLock.c)
 *     CloseStateLock @ 0x180114C30 (CloseStateLock.c)
 *     CheckIfStateChangeNotificationExists @ 0x180115380 (CheckIfStateChangeNotificationExists.c)
 *     ReleaseStateLock @ 0x180117020 (ReleaseStateLock.c)
 *     CreateStateChangeNotification @ 0x18011C5E0 (CreateStateChangeNotification.c)
 *     CreateStateContainer @ 0x18011C720 (CreateStateContainer.c)
 *     CreateStateSubcontainer @ 0x18011C890 (CreateStateSubcontainer.c)
 *     DeleteStateContainerValue @ 0x18011CA00 (DeleteStateContainerValue.c)
 *     EnumerateStateAtomValues @ 0x18011CB30 (EnumerateStateAtomValues.c)
 *     EnumerateStateContainerItems @ 0x18011CBF0 (EnumerateStateContainerItems.c)
 *     GetAppDataFolder @ 0x18011CCC0 (GetAppDataFolder.c)
 *     GetHivePath @ 0x18011CD80 (GetHivePath.c)
 *     GetPublisherCacheFolder @ 0x18011CE50 (GetPublisherCacheFolder.c)
 *     GetPublisherRootFolder @ 0x18011CF20 (GetPublisherRootFolder.c)
 *     GetSecureSystemAppDataFolder @ 0x18011CFE0 (GetSecureSystemAppDataFolder.c)
 *     GetSerializedAtomBytes @ 0x18011D0A0 (GetSerializedAtomBytes.c)
 *     GetStateFolder @ 0x18011D160 (GetStateFolder.c)
 *     GetStateRootFolder @ 0x18011D230 (GetStateRootFolder.c)
 *     GetStateRootFolderBase @ 0x18011D2F0 (GetStateRootFolderBase.c)
 *     GetSystemAppDataFolder @ 0x18011D3B0 (GetSystemAppDataFolder.c)
 *     GetSystemAppDataKey @ 0x18011D470 (GetSystemAppDataKey.c)
 *     OpenState @ 0x18011D540 (OpenState.c)
 *     OpenStateExplicit @ 0x18011D660 (OpenStateExplicit.c)
 *     OpenStateExplicitForUserSid @ 0x18011D790 (OpenStateExplicitForUserSid.c)
 *     OpenStateExplicitForUserSidString @ 0x18011D8C0 (OpenStateExplicitForUserSidString.c)
 *     QueryStateAtomValueInfo @ 0x18011D9F0 (QueryStateAtomValueInfo.c)
 *     QueryStateContainerItemInfo @ 0x18011DAB0 (QueryStateContainerItemInfo.c)
 *     ReadStateAtomValue @ 0x18011DB60 (ReadStateAtomValue.c)
 *     ?OpenTestCaseKey@TipRegistryStorage@details@tip2@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@I@Z @ 0x180120280 (-OpenTestCaseKey@TipRegistryStorage@details@tip2@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     CommitStateAtom @ 0x18012BFD0 (CommitStateAtom.c)
 *     GetRoamingLastObservedChangeTime @ 0x180147F00 (GetRoamingLastObservedChangeTime.c)
 *     GetSharedLocalFolder @ 0x180147FB0 (GetSharedLocalFolder.c)
 *     GetStateContainerDepth @ 0x180148070 (GetStateContainerDepth.c)
 *     GetStateSettingsFolder @ 0x180148120 (GetStateSettingsFolder.c)
 *     GetStateVersion @ 0x1801481E0 (GetStateVersion.c)
 *     OverrideRoamingDataModificationTimesInRange @ 0x180148340 (OverrideRoamingDataModificationTimesInRange.c)
 *     PublishStateChangeNotification @ 0x180148400 (PublishStateChangeNotification.c)
 *     RegisterStateLock @ 0x1801484A0 (RegisterStateLock.c)
 *     ResetState @ 0x180148540 (ResetState.c)
 *     SetRoamingLastObservedChangeTime @ 0x1801485E0 (SetRoamingLastObservedChangeTime.c)
 *     SetStateVersion @ 0x180148690 (SetStateVersion.c)
 *     UnregisterStateChangeNotification @ 0x1801487E0 (UnregisterStateChangeNotification.c)
 *     UnregisterStateLock @ 0x180148880 (UnregisterStateLock.c)
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@U?$allocator@G@details_abi@tip2@@@std@@AEAAXQEBG_K@Z @ 0x180174AE8 (--$_Construct@$00PEBG@-$basic_string@GU-$char_traits@G@std@@U-$allocator@G@details_abi@tip2@@@st.c)
 *     ??$_Emplace_reallocate@AEBG@?$vector@GU?$allocator@G@details_abi@tip2@@@std@@AEAAPEAGQEAGAEBG@Z @ 0x180174DF8 (--$_Emplace_reallocate@AEBG@-$vector@GU-$allocator@G@details_abi@tip2@@@std@@AEAAPEAGQEAGAEBG@Z.c)
 *     ??$_Emplace_reallocate@AEBI@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@AEAAPEAIQEAIAEBI@Z @ 0x180174F40 (--$_Emplace_reallocate@AEBI@-$vector@IU-$allocator@I@details_abi@tip2@@@std@@AEAAPEAIQEAIAEBI@Z.c)
 *     ??$_Emplace_reallocate@AEBUAggregateReport@tip2@@@?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@AEAAPEAUAggregateReport@tip2@@QEAU23@AEBU23@@Z @ 0x18017508C (--$_Emplace_reallocate@AEBUAggregateReport@tip2@@@-$vector@UAggregateReport@tip2@@U-$allocator@U.c)
 *     ??$_Emplace_reallocate@UTestIdentifier@details@tip2@@@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@AEAAPEAUTestIdentifier@details@tip2@@QEAU234@$$QEAU234@@Z @ 0x180175230 (--$_Emplace_reallocate@UTestIdentifier@details@tip2@@@-$vector@UTestIdentifier@details@tip2@@U-$.c)
 *     ??$_Emplace_reallocate@UTestIdentifierAndProps@details@tip2@@@?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@AEAAPEAUTestIdentifierAndProps@details@tip2@@QEAU234@$$QEAU234@@Z @ 0x1801753D0 (--$_Emplace_reallocate@UTestIdentifierAndProps@details@tip2@@@-$vector@UTestIdentifierAndProps@d.c)
 *     ??$_Reallocate@$0A@@?$vector@GU?$allocator@G@details_abi@tip2@@@std@@AEAAXAEA_K@Z @ 0x180175B88 (--$_Reallocate@$0A@@-$vector@GU-$allocator@G@details_abi@tip2@@@std@@AEAAXAEA_K@Z.c)
 *     ??$_Reallocate@$0A@@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@AEAAXAEA_K@Z @ 0x180175C34 (--$_Reallocate@$0A@@-$vector@IU-$allocator@I@details_abi@tip2@@@std@@AEAAXAEA_K@Z.c)
 *     ??0PersistedRegistryKeyPath@details@tip2@@QEAA@PEBG_N@Z @ 0x180176420 (--0PersistedRegistryKeyPath@details@tip2@@QEAA@PEBG_N@Z.c)
 *     ?_Buy_raw@?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@AEAAX_K@Z @ 0x1801785F4 (-_Buy_raw@-$vector@UAggregateReport@tip2@@U-$allocator@UAggregateReport@tip2@@@details_abi@2@@st.c)
 * Callees:
 *     ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110JW4FailureFlags@1@@Z @ 0x180122B58 (--$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110JW4FailureFlags@1@@Z.c)
 */

void __fastcall __noreturn wil::details::in1diag3::FailFast_Hr(
        wil::details::in1diag3 *this,
        void *a2,
        int a3,
        const char *a4,
        int a5)
{
  int v5; // [rsp+20h] [rbp-28h]
  wil::details *v6; // [rsp+30h] [rbp-18h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v6) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<3>((int)this, (int)a2, a3, (int)a4, v5, retaddr, v6);
}

/*
 * XREFs of ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180072B74
 * Callers:
 *     RegisterStateChangeNotification @ 0x1800716E0 (RegisterStateChangeNotification.c)
 *     DeleteStateContainer @ 0x1800726D0 (DeleteStateContainer.c)
 *     WriteStateAtomValue @ 0x180072780 (WriteStateAtomValue.c)
 *     SharedLocalIsEnabled @ 0x180072860 (SharedLocalIsEnabled.c)
 *     DeleteStateAtomValue @ 0x1800728E0 (DeleteStateAtomValue.c)
 *     WriteStateContainerValue @ 0x1800729E0 (WriteStateContainerValue.c)
 *     ReadStateContainerValue @ 0x180073C10 (ReadStateContainerValue.c)
 *     CloseStateContainer @ 0x1800E9E50 (CloseStateContainer.c)
 *     QueryStateContainerCreatedNew @ 0x1800EE9B0 (QueryStateContainerCreatedNew.c)
 *     CloseState @ 0x1800F6830 (CloseState.c)
 *     OpenStateAtom @ 0x1800F7CB0 (OpenStateAtom.c)
 *     CloseStateAtom @ 0x1800FB880 (CloseStateAtom.c)
 *     CreateStateAtom @ 0x180106B80 (CreateStateAtom.c)
 *     SubscribeStateChangeNotification @ 0x180108B90 (SubscribeStateChangeNotification.c)
 *     ??1StateChangeNotification@@QEAA@XZ @ 0x18010FAE8 (--1StateChangeNotification@@QEAA@XZ.c)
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
 *     _lambda_916ea640f776214d277633b805c5ccb2_::operator() @ 0x18014B934 (_lambda_916ea640f776214d277633b805c5ccb2_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Provider@StateManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ @ 0x180072EF8 (-Provider@StateManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180073390 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180073648 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 */

__int64 __fastcall Logging::LogApiSetError(char *a1, int a2)
{
  const struct _tlgProvider_t *v4; // rax
  int v5; // r8d
  int v6; // r9d
  int v7; // esi
  int v9; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v11; // [rsp+60h] [rbp+18h] BYREF
  char *v12; // [rsp+68h] [rbp+20h] BYREF

  v4 = StateManagerTelemetry::Provider();
  if ( *(_DWORD *)v4 > 2u )
  {
    v11 = a2;
    v12 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      (_DWORD)v4,
      (unsigned int)&unk_18036AE2F,
      v5,
      v6,
      (__int64)&v12,
      (__int64)&v11);
  }
  v7 = Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, a1, a2);
  if ( v7 >= 0 )
    return 0LL;
  v9 = a2;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x5D,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
    (const char *)(unsigned int)v7,
    (__int64)"LogEvent %ws hr 0x%0x",
    a1,
    v9);
  return (unsigned int)v7;
}

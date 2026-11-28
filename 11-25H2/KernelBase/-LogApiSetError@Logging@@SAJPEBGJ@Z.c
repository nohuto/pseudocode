/*
 * XREFs of ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800AED74
 * Callers:
 *     SharedLocalIsEnabled @ 0x180005260 (SharedLocalIsEnabled.c)
 *     WriteStateAtomValue @ 0x1800A48D0 (WriteStateAtomValue.c)
 *     DeleteStateAtomValue @ 0x1800A49B0 (DeleteStateAtomValue.c)
 *     ReadStateContainerValue @ 0x1800A4B00 (ReadStateContainerValue.c)
 *     WriteStateContainerValue @ 0x1800AEC30 (WriteStateContainerValue.c)
 *     CloseStateContainer @ 0x1800E6E80 (CloseStateContainer.c)
 *     QueryStateContainerCreatedNew @ 0x1800ED580 (QueryStateContainerCreatedNew.c)
 *     CloseState @ 0x1800F4F20 (CloseState.c)
 *     OpenStateAtom @ 0x1800F68D0 (OpenStateAtom.c)
 *     CloseStateAtom @ 0x1800F76E0 (CloseStateAtom.c)
 *     DeleteStateContainer @ 0x1801017D0 (DeleteStateContainer.c)
 *     CreateStateAtom @ 0x180102E10 (CreateStateAtom.c)
 *     RegisterStateChangeNotification @ 0x180103D20 (RegisterStateChangeNotification.c)
 *     SubscribeStateChangeNotification @ 0x180105EC0 (SubscribeStateChangeNotification.c)
 *     UnsubscribeStateChangeNotification @ 0x18010CF80 (UnsubscribeStateChangeNotification.c)
 *     CloseStateChangeNotification @ 0x18010D960 (CloseStateChangeNotification.c)
 *     AcquireStateLock @ 0x18010EC70 (AcquireStateLock.c)
 *     CreateStateLock @ 0x18010ED10 (CreateStateLock.c)
 *     ??1StateChangeNotification@@QEAA@XZ @ 0x18010EEA8 (--1StateChangeNotification@@QEAA@XZ.c)
 *     CloseStateLock @ 0x1801113F0 (CloseStateLock.c)
 *     CheckIfStateChangeNotificationExists @ 0x180111F10 (CheckIfStateChangeNotificationExists.c)
 *     ReleaseStateLock @ 0x180113670 (ReleaseStateLock.c)
 *     CreateStateChangeNotification @ 0x1801187B0 (CreateStateChangeNotification.c)
 *     CreateStateContainer @ 0x1801188F0 (CreateStateContainer.c)
 *     CreateStateSubcontainer @ 0x180118A60 (CreateStateSubcontainer.c)
 *     DeleteStateContainerValue @ 0x180118BD0 (DeleteStateContainerValue.c)
 *     EnumerateStateAtomValues @ 0x180118D00 (EnumerateStateAtomValues.c)
 *     EnumerateStateContainerItems @ 0x180118DC0 (EnumerateStateContainerItems.c)
 *     GetAppDataFolder @ 0x180118E90 (GetAppDataFolder.c)
 *     GetHivePath @ 0x180118F50 (GetHivePath.c)
 *     GetPublisherCacheFolder @ 0x180119020 (GetPublisherCacheFolder.c)
 *     GetPublisherRootFolder @ 0x1801190F0 (GetPublisherRootFolder.c)
 *     GetSecureSystemAppDataFolder @ 0x1801191B0 (GetSecureSystemAppDataFolder.c)
 *     GetSerializedAtomBytes @ 0x180119270 (GetSerializedAtomBytes.c)
 *     GetStateFolder @ 0x180119330 (GetStateFolder.c)
 *     GetStateRootFolder @ 0x180119400 (GetStateRootFolder.c)
 *     GetStateRootFolderBase @ 0x1801194C0 (GetStateRootFolderBase.c)
 *     GetSystemAppDataFolder @ 0x180119580 (GetSystemAppDataFolder.c)
 *     GetSystemAppDataKey @ 0x180119640 (GetSystemAppDataKey.c)
 *     OpenState @ 0x180119710 (OpenState.c)
 *     OpenStateExplicit @ 0x180119830 (OpenStateExplicit.c)
 *     OpenStateExplicitForUserSid @ 0x180119950 (OpenStateExplicitForUserSid.c)
 *     OpenStateExplicitForUserSidString @ 0x180119A70 (OpenStateExplicitForUserSidString.c)
 *     QueryStateAtomValueInfo @ 0x180119B90 (QueryStateAtomValueInfo.c)
 *     QueryStateContainerItemInfo @ 0x180119C50 (QueryStateContainerItemInfo.c)
 *     ReadStateAtomValue @ 0x180119D10 (ReadStateAtomValue.c)
 *     CommitStateAtom @ 0x18013EE80 (CommitStateAtom.c)
 *     GetRoamingLastObservedChangeTime @ 0x18013EFD0 (GetRoamingLastObservedChangeTime.c)
 *     GetSharedLocalFolder @ 0x18013F080 (GetSharedLocalFolder.c)
 *     GetStateContainerDepth @ 0x18013F140 (GetStateContainerDepth.c)
 *     GetStateSettingsFolder @ 0x18013F1F0 (GetStateSettingsFolder.c)
 *     GetStateVersion @ 0x18013F2B0 (GetStateVersion.c)
 *     OverrideRoamingDataModificationTimesInRange @ 0x18013F430 (OverrideRoamingDataModificationTimesInRange.c)
 *     PublishStateChangeNotification @ 0x18013F4F0 (PublishStateChangeNotification.c)
 *     RegisterStateLock @ 0x18013F590 (RegisterStateLock.c)
 *     ResetState @ 0x18013F630 (ResetState.c)
 *     SetRoamingLastObservedChangeTime @ 0x18013F6D0 (SetRoamingLastObservedChangeTime.c)
 *     SetStateVersion @ 0x18013F780 (SetStateVersion.c)
 *     UnregisterStateChangeNotification @ 0x18013F8D0 (UnregisterStateChangeNotification.c)
 *     UnregisterStateLock @ 0x18013F970 (UnregisterStateLock.c)
 *     _lambda_916ea640f776214d277633b805c5ccb2_::operator() @ 0x180143180 (_lambda_916ea640f776214d277633b805c5ccb2_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Provider@StateManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ @ 0x1800AF328 (-Provider@StateManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x1800AF7D0 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800B09B8 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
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
      (unsigned int)&unk_18036930A,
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
    (unsigned __int64)"LogEvent %ws hr 0x%0x",
    a1,
    v9);
  return (unsigned int)v7;
}

/*
 * XREFs of SetFailureLocation
 * Callers:
 *     CmCheckRegistry
 *     CmLoadAppKey
 *     CmLoadKey
 *     CmpBuildMachineHiveCache
 *     CmpCheckKey
 *     CmpCheckLeaf
 *     CmpCheckRegistry2
 *     CmpCheckValueList
 *     CmpCreateHive
 *     CmpDoFileRead
 *     CmpGetCompleteFileName
 *     CmpHiveCacheAcknowledgeOplockBreak
 *     CmpHiveCacheClaimHiveEntry
 *     CmpHiveCacheCreateHiveEntry
 *     CmpHiveCachePnpNotificationCallback
 *     CmpHiveCachePopulateHiveEntry
 *     CmpHiveCachePopulateHiveEntryThread
 *     CmpHiveCacheSubscribePnpNotifications
 *     CmpInitHiveFromFile
 *     CmpLinkHiveToMaster
 *     CmpLoadHiveThread
 *     CmpLoadKeyCommon
 *     CmpMachineHiveCacheClaimEntry
 *     CmpMachineHiveCachePopulateEntry
 *     CmpMountPreloadedHives
 *     CmpOpenHiveFile
 *     CmpOpenHiveFiles
 *     CmpRecoverFlushProtocolStateFromFiles
 *     CmpRequestOplockOnHiveFile
 *     CmpResolveHiveLoadConflict
 *     CmpValidateHiveSecurityDescriptors
 *     HvCheckBin
 *     HvCheckHive
 *     HvHiveStartFileBacked
 *     HvHiveStartMemoryBacked
 *     HvLoadHive
 *     HvpBuildMapForMemoryBackedHive
 *     HvpEnlistFreeCells
 *     HvpInitMap
 *     HvpMapHiveImage
 *     HvpPerformLogFileRecovery
 *     HvpRemapAndEnlistHiveBins
 *     HvRecoverFlushProtocolStateFromFiles
 * Callees:
 *     __security_check_cookie
 *     EtwWriteEx
 */

void __fastcall SetFailureLocation(__int64 a1, int a2, int a3, int a4, int a5)
{
  __int64 v9; // rax
  __int64 v10; // rax
  char v11; // [rsp+40h] [rbp-71h] BYREF
  int v12; // [rsp+44h] [rbp-6Dh] BYREF
  int v13; // [rsp+48h] [rbp-69h] BYREF
  _DWORD v14[3]; // [rsp+4Ch] [rbp-65h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-59h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-41h] BYREF
  __int16 *v17; // [rsp+80h] [rbp-31h]
  int v18; // [rsp+88h] [rbp-29h]
  int v19; // [rsp+8Ch] [rbp-25h]
  char *v20; // [rsp+90h] [rbp-21h]
  int v21; // [rsp+98h] [rbp-19h]
  int v22; // [rsp+9Ch] [rbp-15h]
  int *v23; // [rsp+A0h] [rbp-11h]
  int v24; // [rsp+A8h] [rbp-9h]
  int v25; // [rsp+ACh] [rbp-5h]
  int *v26; // [rsp+B0h] [rbp-1h]
  int v27; // [rsp+B8h] [rbp+7h]
  int v28; // [rsp+BCh] [rbp+Bh]
  _DWORD *v29; // [rsp+C0h] [rbp+Fh]
  int v30; // [rsp+C8h] [rbp+17h]
  int v31; // [rsp+CCh] [rbp+1Bh]

  if ( (unsigned int)dword_140E09FD8 > 5 )
  {
    v22 = 0;
    v25 = 0;
    v28 = 0;
    v31 = 0;
    EventDescriptor.Keyword = 0LL;
    v20 = &v11;
    v23 = &v12;
    v26 = &v13;
    v29 = v14;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (ULONGLONG)off_140E09FE0;
    v24 = 4;
    v27 = 4;
    v30 = 4;
    v12 = a3;
    v13 = a4;
    v11 = a2;
    v21 = 1;
    v14[0] = a5;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    UserData.Size = *(unsigned __int16 *)off_140E09FE0;
    v17 = &word_140057776;
    UserData.Reserved = 2;
    v18 = 74;
    v19 = 1;
    v14[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteEx(qword_140E09FF8, &EventDescriptor, 0LL, 0, 0LL, 0LL, 6u, &UserData);
  }
  if ( a1 )
  {
    if ( a2 )
    {
      v10 = *(unsigned __int16 *)(a1 + 10);
      if ( (unsigned int)v10 < 8 )
      {
        *(_DWORD *)(a1 + 12 * (v10 + 9)) = a3;
        *(_DWORD *)(a1 + 12LL * *(unsigned __int16 *)(a1 + 10) + 112) = a4;
        *(_DWORD *)(a1 + 12LL * (unsigned __int16)(*(_WORD *)(a1 + 10))++ + 116) = a5;
      }
    }
    else
    {
      v9 = *(unsigned __int16 *)(a1 + 8);
      if ( (unsigned int)v9 < 8 )
      {
        *(_DWORD *)(a1 + 12 * (v9 + 1)) = a3;
        *(_DWORD *)(a1 + 12LL * *(unsigned __int16 *)(a1 + 8) + 16) = a4;
        *(_DWORD *)(a1 + 12LL * (unsigned __int16)(*(_WORD *)(a1 + 8))++ + 20) = a5;
      }
    }
  }
}

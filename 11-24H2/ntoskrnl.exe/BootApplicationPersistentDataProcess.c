/*
 * XREFs of BootApplicationPersistentDataProcess
 * Callers:
 *     IoInitSystemPreDrivers
 *     Phase1InitializationDiscard
 * Callees:
 *     BapdpInitializePageDatabase
 *     BapdpMarshallBootDataToRegistry
 *     BapdpProcessBitlockerStatus
 *     BapdpProcessBootMetadata
 *     BapdpProcessEDrvHintInfo
 *     BapdpProcessEtwEvents
 *     BapdpProcessFwUpdateResults
 *     BapdpProcessHSTIResults
 *     BapdpProcessResumeInformation
 *     BapdpProcessSpacesBootInformation
 *     BapdpProcessVsmKeyBlobs
 *     BapdpProcessWmdResults
 *     BapdpRecordIumStatus
 *     BapdpRegisterWbclData
 *     BapdProcessFwRamdiskInformation
 *     BapdProcessOslRamdiskInformation
 *     ExFreePoolWithTag
 *     ExpInitializeMemoryMirroring
 */

void __fastcall BootApplicationPersistentDataProcess(int a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  PVOID *v8; // rbx
  PVOID *v9; // rax

  if ( (__int64 *)qword_140E62490 != &qword_140E62490 )
  {
    if ( !a1 )
    {
      BapdpProcessWmdResults();
      BapdpProcessResumeInformation(v1);
      BapdpProcessBitlockerStatus(v2);
      BapdpRegisterWbclData(0LL);
      BapdpRegisterWbclData(1LL);
      BapdpProcessVsmKeyBlobs(0);
      BapdpProcessEDrvHintInfo(v3);
      BapdpProcessFwUpdateResults(v4);
      BapdProcessFwRamdiskInformation();
      BapdProcessOslRamdiskInformation();
      return;
    }
    if ( a1 == 1 )
    {
      ExpInitializeMemoryMirroring();
      BapdpProcessBootMetadata();
      BapdpProcessSpacesBootInformation(v5);
      BapdpRecordIumStatus();
      BapdpProcessEtwEvents(v6);
      BapdpProcessHSTIResults(v7);
      BapdpMarshallBootDataToRegistry();
      v8 = (PVOID *)qword_140E62498;
      v9 = (PVOID *)*((_QWORD *)qword_140E62498 + 1);
      if ( *(__int64 **)qword_140E62498 == &qword_140E62490 )
      {
        while ( *v9 == v8 )
        {
          qword_140E62498 = v9;
          *v9 = &qword_140E62490;
          if ( v8 == (PVOID *)&qword_140E62490 )
          {
            return;
          }
          ExFreePoolWithTag(v8[2], 0);
          ExFreePoolWithTag(v8, 0);
          v8 = (PVOID *)qword_140E62498;
          if ( *(__int64 **)qword_140E62498 != &qword_140E62490 )
          {
            break;
          }
          v9 = (PVOID *)*((_QWORD *)qword_140E62498 + 1);
        }
      }
      __fastfail(3u);
    }
  }
  if ( a1 == 2 )
  {
    BapdpInitializePageDatabase();
  }
  else if ( a1 == 3 )
  {
    BapdpProcessVsmKeyBlobs(1);
  }
}

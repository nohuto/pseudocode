/*
 * XREFs of BcdOpenObject
 * Callers:
 *     BiAddBootEntryToEfiBootManagerDisplayOrder
 *     BiBindEfiBootManager
 *     BiBindEfiEntries
 *     BiBuildIdentifierList
 *     BiCreateEfiEntry
 *     BiExportEfiBootManager
 *     BiGetDefaultBootEntryIdentifier
 *     BiUpdateBcdObject
 *     BiUpdateEfiEntry
 *     PopAdaptiveClearInitialSystemPowerState
 *     PopAdaptiveGetSystemInitiatedRebootTargetBootEntry
 *     PopAdaptivePersistSystemInitatedRebootState
 *     PopBcdClearPendingResume
 *     PopBcdEstablishResumeObject
 *     PopBcdGetApplicationPathFromResumeObject
 *     PopBcdSetPendingResume
 *     SepSecureBootCorrectBcd
 *     WheaPersistBadPageToBcd
 * Callees:
 *     BiAcquireBcdSyncMutant
 *     BiCloseKey
 *     BiGetAliasedIdentifier
 *     BiIsObjectAliased
 *     BiIsOfflineHandle
 *     BiLogMessage
 *     BiOpenKey
 *     BiReleaseBcdSyncMutant
 *     ExFreePool
 *     RtlFreeAnsiString
 *     RtlStringFromGUIDEx
 */

NTSTATUS BcdOpenObject(HANDLE BcdStoreHandle, PCGUID Identifier, PHANDLE BcdObjectHandle)
{
  char IsOfflineHandle; // r13
  NTSTATUS result; // eax
  NTSTATUS v8; // eax
  NTSTATUS v9; // ebx
  wchar_t *Buffer; // rdi
  unsigned int v11; // esi
  int AliasedIdentifier; // eax
  const wchar_t *v13; // rdx
  __int64 v14; // rcx
  const wchar_t *v15; // rdx
  void *v16; // [rsp+20h] [rbp-30h] BYREF
  UNICODE_STRING GuidString; // [rsp+28h] [rbp-28h] BYREF
  GUID Guid; // [rsp+38h] [rbp-18h] BYREF
  int v19; // [rsp+98h] [rbp+48h] BYREF

  *(_QWORD *)&GuidString.Length = 0LL;
  v19 = 0;
  Guid = 0LL;
  IsOfflineHandle = BiIsOfflineHandle((char)BcdStoreHandle);
  result = BiAcquireBcdSyncMutant(IsOfflineHandle);
  if ( result < 0 )
  {
    return result;
  }
  *BcdObjectHandle = 0LL;
  v16 = 0LL;
  GuidString.Buffer = 0LL;
  v8 = RtlStringFromGUIDEx((PGUID)Identifier, &GuidString, 1u);
  v9 = v8;
  if ( v8 < 0 )
  {
    v15 = L"Failed to get object identifier. Status: %x";
    goto LABEL_19;
  }
  Buffer = GuidString.Buffer;
  v11 = 2;
  BiLogMessage(2LL, (__int64)L"Opening object %s", (__int64)GuidString.Buffer);
  AliasedIdentifier = BiOpenKey((__int64)BcdStoreHandle, L"Objects", 0x20019u, &v16);
  v9 = AliasedIdentifier;
  if ( AliasedIdentifier < 0 )
  {
    v13 = L"Failed to open key for all objects. Status: %x";
LABEL_5:
    v14 = 4LL;
    goto LABEL_6;
  }
  if ( BiIsObjectAliased(Identifier, &v19) )
  {
    AliasedIdentifier = BiGetAliasedIdentifier(BcdStoreHandle, v19, &Guid);
    v9 = AliasedIdentifier;
    if ( AliasedIdentifier < 0 )
    {
      v13 = L"Failed to get aliased identifier. Status: %x";
      goto LABEL_5;
    }
    RtlFreeAnsiString(&GuidString);
    GuidString.Buffer = 0LL;
    v8 = RtlStringFromGUIDEx(&Guid, &GuidString, 1u);
    v9 = v8;
    if ( v8 >= 0 )
    {
      Buffer = GuidString.Buffer;
      BiLogMessage(2LL, (__int64)L"Object alias resolves to %s", (__int64)GuidString.Buffer);
      goto LABEL_14;
    }
    v15 = L"Failed to update object GUID string. Status: %x";
LABEL_19:
    BiLogMessage(4LL, (__int64)v15, (unsigned int)v8);
    Buffer = GuidString.Buffer;
    goto LABEL_7;
  }
LABEL_14:
  AliasedIdentifier = BiOpenKey((__int64)v16, Buffer, 0xF003Fu, BcdObjectHandle);
  v9 = AliasedIdentifier;
  if ( AliasedIdentifier >= 0 )
  {
    goto LABEL_7;
  }
  v13 = L"Failed to open object's key. Status: %x";
  if ( AliasedIdentifier != -1073741772 )
  {
    v11 = 4;
  }
  v14 = v11;
LABEL_6:
  BiLogMessage(v14, (__int64)v13, (unsigned int)AliasedIdentifier);
LABEL_7:
  if ( Buffer )
  {
    ExFreePool(Buffer);
  }
  if ( v16 )
  {
    BiCloseKey(v16);
  }
  BiReleaseBcdSyncMutant(IsOfflineHandle);
  return v9;
}

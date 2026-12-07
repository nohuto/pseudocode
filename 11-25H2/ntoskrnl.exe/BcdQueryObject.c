/*
 * XREFs of BcdQueryObject
 * Callers:
 *     BiUpdateObjectReferenceInEfiEntry
 *     PopBcdEstablishResumeObject
 *     PopBcdGetApplicationPathFromResumeObject
 *     PopBcdRegenerateResumeObject
 *     PopBcdSetPendingResume
 * Callees:
 *     BiAcquireBcdSyncMutant
 *     BiGetObjectDescription
 *     BiGetObjectIdentifier
 *     BiIsOfflineHandle
 *     BiReleaseBcdSyncMutant
 */

NTSTATUS BcdQueryObject(HANDLE BcdObjectHandle, ULONG BcdVersion, BCD_OBJECT_DESCRIPTION Description, PGUID Identifier)
{
  char IsOfflineHandle; // r14
  NTSTATUS result; // eax
  NTSTATUS ObjectIdentifier; // ebx

  if ( !*(_QWORD *)&Description )
  {
    if ( Identifier )
    {
      goto LABEL_3;
    }
    return STATUS_INVALID_PARAMETER;
  }
  if ( BcdVersion != 1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
LABEL_3:
  IsOfflineHandle = BiIsOfflineHandle((char)BcdObjectHandle);
  result = BiAcquireBcdSyncMutant(IsOfflineHandle);
  if ( result >= 0 )
  {
    ObjectIdentifier = 0;
    if ( !*(_QWORD *)&Description
      || (ObjectIdentifier = BiGetObjectDescription((__int64)BcdObjectHandle, *(_DWORD **)&Description),
          ObjectIdentifier >= 0) )
    {
      if ( Identifier )
      {
        ObjectIdentifier = BiGetObjectIdentifier(BcdObjectHandle, Identifier);
      }
    }
    BiReleaseBcdSyncMutant(IsOfflineHandle);
    return ObjectIdentifier;
  }
  return result;
}

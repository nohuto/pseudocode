/*
 * XREFs of KsepDeletePatchSdb
 * Callers:
 *     KseShimDatabaseOpen
 * Callees:
 *     KsepDebugPrint
 *     KsepLogError
 *     RtlInitUnicodeString
 *     ZwDeleteFile
 */

void KsepDeletePatchSdb()
{
  NTSTATUS v0; // eax
  __int64 v1; // rcx
  char v2; // al
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF

  *(&ObjectAttributes.Attributes + 1) = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\SystemRoot\\AppPatch\\drvpatch.sdb");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  v0 = ZwDeleteFile(&ObjectAttributes);
  if ( v0 < 0 )
  {
    v1 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
    KsepHistoryErrors[2 * v1 + 1] = v0;
    v2 = KsepDebugFlag;
    KsepHistoryErrors[2 * v1] = 590372;
    if ( (v2 & 2) != 0 )
    {
      KsepDebugPrint(0LL, (int)"KSE: Failed to delete patch shim database!\n");
    }
    KsepLogError(0, "KSE: Failed to delete patch shim database!\n");
  }
}

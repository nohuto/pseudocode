/*
 * XREFs of BcdInitializeBcdSyncMutant
 * Callers:
 *     Phase1InitializationDiscard
 * Callees:
 *     ZwClose
 *     ZwCreateMutant
 */

void BcdInitializeBcdSyncMutant(void)
{
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+20h] [rbp-30h] BYREF
  HANDLE MutantHandle; // [rsp+60h] [rbp+10h] BYREF

  MutantHandle = 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)L"8:";
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.SecurityDescriptor = BiBcdMutantDescriptor;
  ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  if ( ZwCreateMutant(&MutantHandle, 0x1F0001u, &ObjectAttributes, 0) >= 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&BcdMutantHandle, (signed __int64)MutantHandle, 0LL) )
    {
      ZwClose(MutantHandle);
    }
  }
}

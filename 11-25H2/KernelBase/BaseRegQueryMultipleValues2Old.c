/*
 * XREFs of BaseRegQueryMultipleValues2Old @ 0x1800E1FB0
 * Callers:
 *     RegQueryMultipleValuesW @ 0x1800E1BD0 (RegQueryMultipleValuesW.c)
 *     RegQueryMultipleValuesA @ 0x18013B270 (RegQueryMultipleValuesA.c)
 * Callees:
 *     BaseRegQueryMultipleClassKeyValues @ 0x180194300 (BaseRegQueryMultipleClassKeyValues.c)
 */

ULONG __fastcall BaseRegQueryMultipleValues2Old(
        HANDLE KeyHandle,
        PKEY_VALUE_ENTRY ValueEntries,
        __int64 a3,
        void *a4,
        ULONG *a5,
        PULONG RequiredBufferLength)
{
  __int64 v8; // rax
  PUNICODE_STRING ValueName; // r9
  USHORT Length; // cx
  NTSTATUS v11; // eax
  ULONG BufferLength; // [rsp+40h] [rbp+8h] BYREF

  if ( KeyHandle == (HANDLE)-2147483644LL || KeyHandle == (HANDLE)-2147483552LL || KeyHandle == (HANDLE)-2147483568LL )
    return 120;
  v8 = 0LL;
  BufferLength = *a5;
  while ( (unsigned int)v8 < (unsigned int)a3 )
  {
    ValueName = ValueEntries[v8].ValueName;
    if ( !ValueName )
      return 87;
    Length = ValueName->Length;
    if ( (ValueName->Length & 1) != 0 )
      return 87;
    if ( Length )
      ValueName->Length = Length - 2;
    v8 = (unsigned int)(v8 + 1);
  }
  if ( ((unsigned __int8)KeyHandle & 2) != 0 )
    v11 = BaseRegQueryMultipleClassKeyValues(KeyHandle, ValueEntries, a3, a4, &BufferLength, RequiredBufferLength);
  else
    v11 = NtQueryMultipleValueKey(KeyHandle, ValueEntries, a3, a4, &BufferLength, RequiredBufferLength);
  return RtlNtStatusToDosError(v11);
}

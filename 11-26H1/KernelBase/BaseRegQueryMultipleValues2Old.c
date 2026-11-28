/*
 * XREFs of BaseRegQueryMultipleValues2Old @ 0x1800E3640
 * Callers:
 *     RegQueryMultipleValuesW @ 0x1800E30E0 (RegQueryMultipleValuesW.c)
 *     RegQueryMultipleValuesA @ 0x180144440 (RegQueryMultipleValuesA.c)
 * Callees:
 *     BaseRegQueryMultipleClassKeyValues @ 0x180192F3C (BaseRegQueryMultipleClassKeyValues.c)
 */

ULONG __fastcall BaseRegQueryMultipleValues2Old(
        HANDLE KeyHandle,
        PKEY_VALUE_ENTRY ValueEntries,
        ULONG EntryCount,
        void *a4,
        ULONG *a5,
        PULONG RequiredBufferLength)
{
  __int64 v8; // rax
  PUNICODE_STRING ValueName; // r8
  USHORT Length; // cx
  NTSTATUS MultipleClassKeyValues; // eax
  ULONG BufferLength; // [rsp+40h] [rbp+8h] BYREF

  if ( KeyHandle == (HANDLE)-2147483644LL || KeyHandle == (HANDLE)-2147483568LL || KeyHandle == (HANDLE)-2147483552LL )
    return 120;
  v8 = 0LL;
  BufferLength = *a5;
  while ( (unsigned int)v8 < EntryCount )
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
    MultipleClassKeyValues = BaseRegQueryMultipleClassKeyValues(KeyHandle, ValueEntries, EntryCount);
  else
    MultipleClassKeyValues = NtQueryMultipleValueKey(
                               KeyHandle,
                               ValueEntries,
                               EntryCount,
                               a4,
                               &BufferLength,
                               RequiredBufferLength);
  return RtlNtStatusToDosError(MultipleClassKeyValues);
}

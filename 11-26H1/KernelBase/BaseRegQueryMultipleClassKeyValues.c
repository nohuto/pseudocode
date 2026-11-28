/*
 * XREFs of BaseRegQueryMultipleClassKeyValues @ 0x180192F3C
 * Callers:
 *     BaseRegQueryMultipleValues2Old @ 0x1800E3640 (BaseRegQueryMultipleValues2Old.c)
 * Callees:
 *     BaseRegGetUserAndMachineClass @ 0x18005E640 (BaseRegGetUserAndMachineClass.c)
 *     BaseRegQueryAndMergeValues @ 0x180192D40 (BaseRegQueryAndMergeValues.c)
 */

__int64 __fastcall BaseRegQueryMultipleClassKeyValues(
        HANDLE a1,
        _KEY_VALUE_ENTRY *a2,
        ULONG a3,
        void *a4,
        ULONG *BufferLength,
        ULONG *RequiredBufferLength)
{
  __int64 result; // rax
  HANDLE v11; // rbx
  unsigned int MultipleValueKey; // eax
  HANDLE v13; // rcx
  unsigned int v14; // esi
  HANDLE v15; // rcx
  HANDLE KeyHandle; // [rsp+40h] [rbp-38h] BYREF
  HANDLE v17; // [rsp+48h] [rbp-30h] BYREF

  v17 = 0LL;
  KeyHandle = 0LL;
  result = BaseRegGetUserAndMachineClass(0LL, a1, 0x2000000, &KeyHandle, &v17);
  if ( (int)result < 0 )
    return result;
  v11 = v17;
  if ( !KeyHandle )
  {
    v13 = v17;
    if ( v17 )
    {
LABEL_7:
      MultipleValueKey = NtQueryMultipleValueKey(v13, a2, a3, a4, BufferLength, RequiredBufferLength);
      goto LABEL_8;
    }
LABEL_6:
    v13 = KeyHandle;
    goto LABEL_7;
  }
  if ( !v17 )
    goto LABEL_6;
  MultipleValueKey = BaseRegQueryAndMergeValues(
                       v17,
                       KeyHandle,
                       (__int64)a2,
                       a3,
                       (__int64)a4,
                       BufferLength,
                       RequiredBufferLength);
LABEL_8:
  v14 = MultipleValueKey;
  v15 = v11;
  if ( a1 == v11 )
    v15 = KeyHandle;
  NtClose(v15);
  return v14;
}

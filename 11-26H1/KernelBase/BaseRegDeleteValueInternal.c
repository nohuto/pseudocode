/*
 * XREFs of BaseRegDeleteValueInternal @ 0x1800E48F4
 * Callers:
 *     RegDeleteValueA @ 0x1800E47F0 (RegDeleteValueA.c)
 * Callees:
 *     BaseRegGetUserAndMachineClass @ 0x18005E640 (BaseRegGetUserAndMachineClass.c)
 *     IsTermsrvDeleteKeyPresent @ 0x180133974 (IsTermsrvDeleteKeyPresent.c)
 */

ULONG __fastcall BaseRegDeleteValueInternal(HANDLE KeyHandle, PUNICODE_STRING ValueName)
{
  HANDLE v4; // rdi
  HANDLE v5; // rsi
  USHORT Length; // ax
  HANDLE v7; // rcx
  NTSTATUS v8; // eax
  NTSTATUS v9; // r14d
  NTSTATUS v10; // ecx
  int UserAndMachineClass; // eax
  void *v13; // rcx
  HANDLE v14; // [rsp+68h] [rbp+10h] BYREF
  HANDLE v15; // [rsp+70h] [rbp+18h] BYREF

  v14 = 0LL;
  v15 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  if ( ValueName )
  {
    Length = ValueName->Length;
    if ( ValueName->Length >= 2u && (Length & 1) == 0 && ValueName->Buffer )
    {
LABEL_5:
      ValueName->Length = Length - 2;
      if ( (unsigned __int8)IsTermsrvDeleteKeyPresent() )
        TermsrvDeleteValue(KeyHandle, ValueName);
      if ( ((unsigned __int8)KeyHandle & 2) != 0 )
      {
        UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, KeyHandle, 0x2000000, &v15, &v14);
        if ( UserAndMachineClass < 0 )
        {
          v10 = UserAndMachineClass;
          return RtlNtStatusToDosError(v10);
        }
        v4 = v14;
        v5 = v15;
      }
      v7 = KeyHandle;
      if ( v4 && v5 )
        v7 = v4;
      v8 = NtDeleteValueKey(v7, ValueName);
      v9 = v8;
      if ( ((unsigned __int8)KeyHandle & 2) != 0 && v8 == -1073741772 )
      {
        if ( !v4 )
        {
LABEL_11:
          v10 = v9;
          return RtlNtStatusToDosError(v10);
        }
        if ( v5 )
          v9 = NtDeleteValueKey(v5, ValueName);
      }
      if ( v4 && v5 )
      {
        v13 = v4;
        if ( v4 == KeyHandle )
          v13 = v5;
        NtClose(v13);
      }
      goto LABEL_11;
    }
  }
  if ( !ValueName->Buffer && ValueName->Length == 2 && !ValueName->MaximumLength )
  {
    Length = 2;
    goto LABEL_5;
  }
  return 87;
}

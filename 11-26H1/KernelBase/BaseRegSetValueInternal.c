/*
 * XREFs of BaseRegSetValueInternal @ 0x18006F5B0
 * Callers:
 *     RegSetValueExA @ 0x18003E7B0 (RegSetValueExA.c)
 *     RegSetValueExW @ 0x18006EB30 (RegSetValueExW.c)
 * Callees:
 *     BaseRegGetUserAndMachineClass @ 0x18005E640 (BaseRegGetUserAndMachineClass.c)
 *     IsBaseRegCloseKeyPresent @ 0x180130F48 (IsBaseRegCloseKeyPresent.c)
 *     IsTermsrvDeleteKeyPresent @ 0x180133974 (IsTermsrvDeleteKeyPresent.c)
 *     CreateMultipartUserClassKey @ 0x18019287C (CreateMultipartUserClassKey.c)
 */

ULONG __fastcall BaseRegSetValueInternal(HANDLE KeyHandle, PUNICODE_STRING ValueName, ULONG Type, char *Data, ULONG a5)
{
  char *v5; // rbp
  HANDLE v9; // r14
  USHORT Length; // ax
  PWCH *p_Buffer; // rsi
  HANDLE v12; // r13
  ULONG DataSize; // r15d
  int v14; // ebp
  HANDLE v15; // rax
  HANDLE v17; // rcx
  NTSTATUS UserAndMachineClass; // eax
  NTSTATUS v19; // ebx
  HANDLE v20; // rbx
  PVOID P; // [rsp+30h] [rbp-58h] BYREF
  HANDLE KeyHandlea; // [rsp+38h] [rbp-50h]
  HANDLE v23; // [rsp+40h] [rbp-48h] BYREF
  HANDLE Handle; // [rsp+98h] [rbp+10h] BYREF
  PVOID v25; // [rsp+A8h] [rbp+20h]

  v25 = Data;
  v5 = Data;
  P = 0LL;
  v23 = 0LL;
  Handle = 0LL;
  v9 = 0LL;
  if ( !ValueName )
    goto LABEL_23;
  Length = ValueName->Length;
  if ( (ValueName->Length & 1) != 0 )
    goto LABEL_23;
  p_Buffer = &ValueName->Buffer;
  if ( !Length )
  {
    v12 = KeyHandle;
    KeyHandlea = KeyHandle;
    goto LABEL_6;
  }
  if ( !*p_Buffer )
  {
LABEL_23:
    p_Buffer = &ValueName->Buffer;
    if ( ValueName->Buffer || ValueName->Length != 2 || ValueName->MaximumLength )
      return 87;
    Length = 2;
  }
  KeyHandlea = KeyHandle;
  ValueName->Length = Length - 2;
  v12 = KeyHandle;
LABEL_6:
  if ( KeyHandle == (HANDLE)-2147483644LL || KeyHandle == (HANDLE)-2147483552LL || KeyHandle == (HANDLE)-2147483568LL )
  {
    if ( (unsigned __int8)IsBaseRegCloseKeyPresent(KeyHandle) )
      return PerfRegSetValue(KeyHandle, *p_Buffer, 0LL, Type, v5, a5, (_DWORD)P);
    else
      return 6;
  }
  else
  {
    if ( (unsigned __int8)IsTermsrvDeleteKeyPresent() && (unsigned __int8)IsTermsrvDeleteKeyPresent() )
    {
      if ( (int)TermsrvGetPreSetValue(KeyHandle, ValueName, Type, &P) >= 0 )
      {
        DataSize = *((_DWORD *)P + 2);
        v5 = (char *)P + 12;
        v25 = (char *)P + 12;
      }
      else
      {
        P = 0LL;
        DataSize = a5;
      }
      TermsrvSetValueKey(KeyHandle, ValueName, 0LL, Type, v5, DataSize);
    }
    else
    {
      DataSize = a5;
    }
    if ( P )
    {
      v19 = NtSetValueKey(KeyHandle, ValueName, 0, Type, v5, DataSize);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      return RtlNtStatusToDosError(v19);
    }
    else
    {
      if ( ((unsigned __int8)KeyHandle & 2) != 0 )
      {
        UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, KeyHandle, 0x2000000, &Handle, &v23);
        if ( UserAndMachineClass < 0 )
          return RtlNtStatusToDosError(UserAndMachineClass);
        v9 = v23;
        if ( v23 )
        {
          if ( Handle )
            v12 = v23;
          KeyHandlea = v12;
        }
      }
      v14 = NtSetValueKey(v12, ValueName, 0, Type, v5, DataSize);
      v15 = Handle;
      if ( v9 && Handle )
      {
        v17 = v9;
        if ( v9 == KeyHandle )
          v17 = Handle;
        NtClose(v17);
        v15 = Handle;
      }
      if ( (g_RegKrnGlobalState & 1) != 0
        && v14 == -1073741790
        && v12 == v15
        && ((unsigned __int8)KeyHandle & 2) != 0
        && ((int)CreateMultipartUserClassKey(KeyHandle) < 0
         || (v20 = KeyHandlea, v14 = NtSetValueKey(KeyHandlea, ValueName, 0, Type, v25, DataSize), NtClose(v20), v14 < 0)) )
      {
        return 5;
      }
      else
      {
        return RtlNtStatusToDosError(v14);
      }
    }
  }
}

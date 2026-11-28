/*
 * XREFs of RegDeleteValueW @ 0x1800E2AB0
 * Callers:
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x180069658 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     DeleteAllKeyValues @ 0x1800E28C8 (DeleteAllKeyValues.c)
 *     ?DeleteValue@RegistryKey@Common@@QEAAJPEBG@Z @ 0x1800E2A14 (-DeleteValue@RegistryKey@Common@@QEAAJPEBG@Z.c)
 *     RegDeleteKeyValueW @ 0x1800E2A40 (RegDeleteKeyValueW.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x18012EF9C (-ResetState@StateSpace@@QEAAJXZ.c)
 *     DeletePersistedRegistryValue @ 0x180136E70 (DeletePersistedRegistryValue.c)
 *     ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x1801381D8 (-_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z.c)
 *     ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180148FC8 (-DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18005BC30 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18005D2C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     BaseRegGetUserAndMachineClass @ 0x18005E640 (BaseRegGetUserAndMachineClass.c)
 *     IsBaseRegCloseKeyPresent @ 0x180130F48 (IsBaseRegCloseKeyPresent.c)
 *     IsTermsrvDeleteKeyPresent @ 0x180133974 (IsTermsrvDeleteKeyPresent.c)
 */

LSTATUS __stdcall RegDeleteValueW(HKEY hKey, LPCWSTR lpValueName)
{
  LSTATUS v3; // ebx
  int inited; // eax
  __int64 v5; // rcx
  unsigned __int16 v6; // ax
  unsigned __int64 v7; // rdi
  HANDLE v8; // rbx
  HANDLE v9; // rsi
  void *v10; // rcx
  NTSTATUS v11; // eax
  NTSTATUS v12; // r14d
  NTSTATUS v13; // ecx
  void *v15; // rcx
  HKEY v16; // [rsp+38h] [rbp-40h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-38h] BYREF
  HANDLE KeyHandle; // [rsp+80h] [rbp+8h] BYREF
  HANDLE v19; // [rsp+90h] [rbp+18h] BYREF
  __int64 v20; // [rsp+98h] [rbp+20h] BYREF

  KeyHandle = hKey;
  DestinationString = 0LL;
  v16 = 0LL;
  v20 = 0LL;
  if ( hKey != HKEY_PERFORMANCE_DATA )
  {
    v3 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, &v16, (LPWCH *)&v20);
    if ( v3 )
    {
LABEL_16:
      CLOSE_LOCAL_HANDLE_INTERNAL(v16, v20);
      return v3;
    }
    inited = RtlInitUnicodeStringEx(&DestinationString, lpValueName);
    if ( inited >= 0 )
    {
      v6 = DestinationString.Length + 2;
      DestinationString.Length += 2;
      v7 = (unsigned __int64)KeyHandle;
      if ( ((unsigned __int8)KeyHandle & 1) != 0 )
      {
        if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v5) )
          v3 = BaseRegDeleteValue(v7 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString);
        goto LABEL_16;
      }
      v8 = 0LL;
      KeyHandle = 0LL;
      v9 = 0LL;
      v19 = 0LL;
      if ( (v6 < 2u || (v6 & 1) != 0 || !DestinationString.Buffer)
        && (DestinationString.Buffer || v6 != 2 || DestinationString.MaximumLength) )
      {
        v3 = 87;
        goto LABEL_16;
      }
      DestinationString.Length = v6 - 2;
      if ( (unsigned __int8)IsTermsrvDeleteKeyPresent() )
        TermsrvDeleteValue(v7, &DestinationString);
      if ( (v7 & 2) == 0 )
      {
LABEL_11:
        v10 = (void *)v7;
        if ( v8 && v9 )
          v10 = v8;
        v11 = NtDeleteValueKey(v10, &DestinationString);
        v12 = v11;
        if ( (v7 & 2) != 0 && v11 == -1073741772 )
        {
          if ( !v8 )
          {
LABEL_14:
            v13 = v12;
LABEL_15:
            v3 = RtlNtStatusToDosError(v13);
            goto LABEL_16;
          }
          if ( v9 )
            v12 = NtDeleteValueKey(v9, &DestinationString);
        }
        if ( v8 && v9 )
        {
          v15 = v8;
          if ( v8 == (HANDLE)v7 )
            v15 = v9;
          NtClose(v15);
        }
        goto LABEL_14;
      }
      inited = BaseRegGetUserAndMachineClass(0LL, (void *)v7, 0x2000000, &v19, &KeyHandle);
      if ( inited >= 0 )
      {
        v8 = KeyHandle;
        v9 = v19;
        goto LABEL_11;
      }
    }
    v13 = inited;
    goto LABEL_15;
  }
  return 6;
}

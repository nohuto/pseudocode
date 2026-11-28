/*
 * XREFs of RegSaveKeyExA @ 0x180144E30
 * Callers:
 *     <none>
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18005BC30 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18005D2C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     MapSAToRpcSA @ 0x1800E98D0 (MapSAToRpcSA.c)
 *     BaseRegSaveKeyExInternal @ 0x18010CFBC (BaseRegSaveKeyExInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x180130F48 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegSaveKeyExA(
        HKEY hKey,
        LPCSTR lpFile,
        const LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        DWORD Flags)
{
  LSTATUS v8; // edi
  int inited; // eax
  _OWORD *v10; // rsi
  __int64 v11; // r14
  unsigned __int64 v12; // r15
  _UNICODE_STRING UnicodeString; // [rsp+28h] [rbp-A0h] BYREF
  _OWORD *v14; // [rsp+38h] [rbp-90h]
  __int64 v15; // [rsp+40h] [rbp-88h]
  __int64 v16; // [rsp+48h] [rbp-80h] BYREF
  HKEY v17; // [rsp+50h] [rbp-78h] BYREF
  _STRING DestinationString; // [rsp+58h] [rbp-70h] BYREF
  _OWORD v19[6]; // [rsp+68h] [rbp-60h] BYREF
  HANDLE KeyHandle; // [rsp+D0h] [rbp+8h] BYREF

  KeyHandle = hKey;
  UnicodeString = 0LL;
  DestinationString = 0LL;
  memset(v19, 0, 28);
  v17 = 0LL;
  v16 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  v8 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, &v17, (LPWCH *)&v16);
  if ( !v8 )
  {
    inited = RtlInitAnsiStringEx(&DestinationString, lpFile);
    if ( inited < 0 || (inited = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u), inited < 0) )
    {
      v8 = RtlNtStatusToDosError(inited);
    }
    else
    {
      if ( UnicodeString.Length )
        UnicodeString.Length += 2;
      if ( !lpSecurityAttributes )
      {
        v10 = 0LL;
        v14 = 0LL;
        v11 = 8LL;
        goto LABEL_13;
      }
      v8 = MapSAToRpcSA((__int64)lpSecurityAttributes, (__int64)v19);
      if ( !v8 )
      {
        v10 = v19;
        v14 = v19;
        v11 = (__int64)v19 + 8;
LABEL_13:
        v15 = v11;
        v12 = (unsigned __int64)KeyHandle;
        if ( ((unsigned __int8)KeyHandle & 1) != 0 )
        {
          if ( IsBaseRegCloseKeyPresent() )
            v8 = BaseRegSaveKeyEx(v12 & 0xFFFFFFFFFFFFFFFEuLL, &UnicodeString, v10, Flags);
        }
        else
        {
          v8 = BaseRegSaveKeyExInternal(KeyHandle, (__int16 *)&UnicodeString, (__int64)v10, Flags);
        }
        if ( v10 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)v11);
      }
    }
  }
  RtlFreeUnicodeString(&UnicodeString);
  CLOSE_LOCAL_HANDLE_INTERNAL(v17, v16);
  return v8;
}

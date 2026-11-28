/*
 * XREFs of RegSaveKeyExA @ 0x18013BC20
 * Callers:
 *     <none>
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18004AB70 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18004C320 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     MapSAToRpcSA @ 0x1800E6928 (MapSAToRpcSA.c)
 *     BaseRegSaveKeyExInternal @ 0x18010A264 (BaseRegSaveKeyExInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x180127340 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegSaveKeyExA(
        HKEY hKey,
        LPCSTR lpFile,
        const LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        DWORD Flags)
{
  LSTATUS v8; // ebx
  int inited; // eax
  PVOID *v10; // rsi
  unsigned __int64 v11; // r14
  LSTATUS v12; // [rsp+20h] [rbp-78h]
  __int64 v13; // [rsp+30h] [rbp-68h] BYREF
  HKEY v14; // [rsp+38h] [rbp-60h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-58h] BYREF
  _STRING DestinationString; // [rsp+50h] [rbp-48h] BYREF
  __int128 v17; // [rsp+60h] [rbp-38h] BYREF
  __int64 v18; // [rsp+70h] [rbp-28h]
  int v19; // [rsp+78h] [rbp-20h]
  HANDLE KeyHandle; // [rsp+A0h] [rbp+8h] BYREF

  KeyHandle = hKey;
  UnicodeString = 0LL;
  DestinationString = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0;
  v14 = 0LL;
  v13 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  v8 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, &v14, (LPWCH *)&v13);
  v12 = v8;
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
LABEL_13:
        v11 = (unsigned __int64)KeyHandle;
        if ( ((unsigned __int8)KeyHandle & 1) != 0 )
        {
          if ( IsBaseRegCloseKeyPresent() )
          {
            v8 = BaseRegSaveKeyEx(v11 & 0xFFFFFFFFFFFFFFFEuLL, &UnicodeString, v10, Flags);
            v12 = v8;
          }
        }
        else
        {
          v8 = BaseRegSaveKeyExInternal(KeyHandle, (__int16 *)&UnicodeString, (__int64)v10, Flags);
          v12 = v8;
        }
        if ( v10 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10[1]);
          v8 = v12;
        }
        goto LABEL_19;
      }
      v10 = (PVOID *)&v17;
      v8 = MapSAToRpcSA((__int64)lpSecurityAttributes, (__int64)&v17);
      v12 = v8;
      if ( !v8 )
        goto LABEL_13;
    }
  }
LABEL_19:
  RtlFreeUnicodeString(&UnicodeString);
  CLOSE_LOCAL_HANDLE_INTERNAL(v14, v13);
  return v8;
}

/*
 * XREFs of RegSaveKeyExW @ 0x18010A0B0
 * Callers:
 *     <none>
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18004AB70 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18004C320 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     MapSAToRpcSA @ 0x1800E6928 (MapSAToRpcSA.c)
 *     BaseRegSaveKeyExInternal @ 0x18010A264 (BaseRegSaveKeyExInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x180127340 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegSaveKeyExW(
        HKEY hKey,
        LPCWSTR lpFile,
        const LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        DWORD Flags)
{
  LSTATUS v7; // ebx
  int inited; // eax
  __int64 v9; // rcx
  PVOID *v10; // rsi
  unsigned __int64 v11; // r14
  LSTATUS v13; // [rsp+20h] [rbp-68h]
  __int64 v14; // [rsp+30h] [rbp-58h] BYREF
  HKEY v15; // [rsp+38h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-48h] BYREF
  __int128 v17; // [rsp+50h] [rbp-38h] BYREF
  __int64 v18; // [rsp+60h] [rbp-28h]
  int v19; // [rsp+68h] [rbp-20h]
  HANDLE KeyHandle; // [rsp+90h] [rbp+8h] BYREF

  KeyHandle = hKey;
  DestinationString = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0;
  v15 = 0LL;
  v14 = 0LL;
  if ( hKey != HKEY_PERFORMANCE_DATA )
  {
    v7 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, &v15, (LPWCH *)&v14);
    v13 = v7;
    if ( !v7 )
    {
      inited = RtlInitUnicodeStringEx(&DestinationString, lpFile);
      if ( inited < 0 )
      {
        v7 = RtlNtStatusToDosError(inited);
      }
      else
      {
        if ( DestinationString.Length )
          DestinationString.Length += 2;
        if ( !lpSecurityAttributes )
        {
          v10 = 0LL;
LABEL_8:
          v11 = (unsigned __int64)KeyHandle;
          if ( ((unsigned __int8)KeyHandle & 1) != 0 )
          {
            if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v9) )
            {
              v7 = BaseRegSaveKeyEx(v11 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString, v10, Flags);
              v13 = v7;
            }
          }
          else
          {
            v7 = BaseRegSaveKeyExInternal(KeyHandle);
            v13 = v7;
          }
          if ( v10 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10[1]);
            v7 = v13;
          }
          goto LABEL_12;
        }
        v10 = (PVOID *)&v17;
        v7 = MapSAToRpcSA((__int64)lpSecurityAttributes, (__int64)&v17);
        v13 = v7;
        if ( !v7 )
          goto LABEL_8;
      }
    }
LABEL_12:
    CLOSE_LOCAL_HANDLE_INTERNAL(v15, v14);
    return v7;
  }
  return 6;
}

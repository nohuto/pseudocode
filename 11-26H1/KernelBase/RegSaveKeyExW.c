/*
 * XREFs of RegSaveKeyExW @ 0x18010CE10
 * Callers:
 *     <none>
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18005BC30 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18005D2C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     MapSAToRpcSA @ 0x1800E98D0 (MapSAToRpcSA.c)
 *     BaseRegSaveKeyExInternal @ 0x18010CFBC (BaseRegSaveKeyExInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x180130F48 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegSaveKeyExW(
        HKEY hKey,
        LPCWSTR lpFile,
        const LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        DWORD Flags)
{
  LSTATUS v7; // edi
  int inited; // eax
  __int64 v9; // rcx
  _OWORD *v10; // rsi
  __int64 v11; // r14
  unsigned __int64 v12; // r15
  __int64 v14; // [rsp+38h] [rbp-80h] BYREF
  HKEY v15; // [rsp+40h] [rbp-78h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-70h] BYREF
  _OWORD v17[6]; // [rsp+58h] [rbp-60h] BYREF
  HANDLE KeyHandle; // [rsp+C0h] [rbp+8h] BYREF

  KeyHandle = hKey;
  DestinationString = 0LL;
  memset(v17, 0, 28);
  v15 = 0LL;
  v14 = 0LL;
  if ( hKey != HKEY_PERFORMANCE_DATA )
  {
    v7 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, &v15, (LPWCH *)&v14);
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
          v11 = 8LL;
LABEL_8:
          v12 = (unsigned __int64)KeyHandle;
          if ( ((unsigned __int8)KeyHandle & 1) != 0 )
          {
            if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v9) )
              v7 = BaseRegSaveKeyEx(v12 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString, v10, Flags);
          }
          else
          {
            v7 = BaseRegSaveKeyExInternal(KeyHandle);
          }
          if ( v10 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)v11);
          goto LABEL_12;
        }
        v7 = MapSAToRpcSA((__int64)lpSecurityAttributes, (__int64)v17);
        if ( !v7 )
        {
          v10 = v17;
          v11 = (__int64)v17 + 8;
          goto LABEL_8;
        }
      }
    }
LABEL_12:
    CLOSE_LOCAL_HANDLE_INTERNAL(v15, v14);
    return v7;
  }
  return 6;
}

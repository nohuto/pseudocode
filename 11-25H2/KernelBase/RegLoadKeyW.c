/*
 * XREFs of RegLoadKeyW @ 0x180101A60
 * Callers:
 *     <none>
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18004AB70 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18004C320 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     BaseRegLoadKeyInternal @ 0x180101BA8 (BaseRegLoadKeyInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x180127340 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegLoadKeyW(HKEY hKey, LPCWSTR lpSubKey, LPCWSTR lpFile)
{
  LSTATUS v5; // ebx
  int inited; // eax
  __int64 v7; // rcx
  unsigned __int64 v8; // rdi
  ULONG v9; // eax
  HKEY v11; // [rsp+28h] [rbp-40h] BYREF
  _UNICODE_STRING v12; // [rsp+30h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int64 v14; // [rsp+70h] [rbp+8h] BYREF
  __int64 v15; // [rsp+88h] [rbp+20h] BYREF

  v14 = 0LL;
  DestinationString = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  v15 = 0LL;
  if ( hKey != HKEY_PERFORMANCE_DATA )
  {
    v5 = MapPredefinedHandleInternal(hKey, (HKEY *)&v14, &v11, (LPWCH *)&v15);
    if ( !v5 )
    {
      inited = RtlInitUnicodeStringEx(&DestinationString, lpSubKey);
      if ( inited < 0 )
        goto LABEL_13;
      if ( DestinationString.Length )
        DestinationString.Length += 2;
      inited = RtlInitUnicodeStringEx(&v12, lpFile);
      if ( inited < 0 )
      {
LABEL_13:
        v9 = RtlNtStatusToDosError(inited);
      }
      else
      {
        if ( v12.Length )
          v12.Length += 2;
        v8 = v14;
        if ( (v14 & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v7) )
            v5 = BaseRegLoadKey(v8 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString, &v12);
          goto LABEL_12;
        }
        v9 = BaseRegLoadKeyInternal(v14, &DestinationString, &v12);
      }
      v5 = v9;
    }
LABEL_12:
    CLOSE_LOCAL_HANDLE_INTERNAL(v11, v15);
    return v5;
  }
  return 6;
}

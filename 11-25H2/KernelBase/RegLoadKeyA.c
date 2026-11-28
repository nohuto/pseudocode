/*
 * XREFs of RegLoadKeyA @ 0x180101880
 * Callers:
 *     <none>
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18004AB70 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18004C320 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     BaseRegLoadKeyInternal @ 0x180101BA8 (BaseRegLoadKeyInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x180127340 (IsBaseRegCloseKeyPresent.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

LSTATUS __stdcall RegLoadKeyA(HKEY hKey, LPCSTR lpSubKey, LPCSTR lpFile)
{
  LSTATUS v6; // ebx
  NTSTATUS v7; // ecx
  __int64 v8; // rcx
  NTSTATUS inited; // edi
  unsigned __int64 v10; // rdi
  _UNICODE_STRING v11; // [rsp+20h] [rbp-288h] BYREF
  LSTATUS v12; // [rsp+30h] [rbp-278h]
  _UNICODE_STRING Destination; // [rsp+38h] [rbp-270h] BYREF
  unsigned __int64 v14; // [rsp+48h] [rbp-260h] BYREF
  __int64 v15; // [rsp+50h] [rbp-258h] BYREF
  HKEY v16; // [rsp+58h] [rbp-250h] BYREF
  _STRING DestinationString; // [rsp+60h] [rbp-248h] BYREF
  char v18; // [rsp+70h] [rbp-238h] BYREF

  v14 = 0LL;
  Destination = 0LL;
  v11 = 0LL;
  DestinationString = 0LL;
  v16 = 0LL;
  v15 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  v6 = MapPredefinedHandleInternal(hKey, (HKEY *)&v14, &v16, (LPWCH *)&v15);
  if ( !v6 )
  {
    if ( RtlCreateUnicodeStringFromAsciiz(&Destination, lpSubKey) )
    {
      if ( Destination.Length )
        Destination.Length += 2;
      v11.Buffer = (PWCH)&v18;
      *(_DWORD *)&v11.Length = 34078720;
      inited = RtlInitAnsiStringEx(&DestinationString, lpFile);
      if ( inited >= 0 )
        inited = RtlAnsiStringToUnicodeString(&v11, &DestinationString, 0);
      if ( inited >= 0 )
      {
        if ( v11.Length )
          v11.Length += 2;
        v10 = v14;
        if ( (v14 & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v8) )
          {
            v6 = BaseRegLoadKey(v10 & 0xFFFFFFFFFFFFFFFEuLL, &Destination, &v11);
            v12 = v6;
          }
        }
        else
        {
          v6 = BaseRegLoadKeyInternal(v14, &Destination, &v11);
        }
        RtlFreeUnicodeString(&Destination);
        goto LABEL_20;
      }
      RtlFreeUnicodeString(&Destination);
      v7 = inited;
    }
    else
    {
      v7 = -1073741801;
    }
    v6 = RtlNtStatusToDosError(v7);
  }
LABEL_20:
  CLOSE_LOCAL_HANDLE_INTERNAL(v16, v15);
  return v6;
}

/*
 * XREFs of RegUnLoadKeyW @ 0x18010DAD0
 * Callers:
 *     <none>
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18004AB70 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18004C320 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x180127340 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegUnLoadKeyW(HKEY hKey, LPCWSTR lpSubKey)
{
  LSTATUS v3; // ebx
  int inited; // eax
  __int64 v6; // rcx
  USHORT Length; // ax
  unsigned __int64 v8; // rdi
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-60h] BYREF
  _OBJECT_ATTRIBUTES KeyObjectAttributes; // [rsp+38h] [rbp-50h] BYREF
  HKEY v11; // [rsp+90h] [rbp+8h] BYREF
  __int64 v12; // [rsp+A0h] [rbp+18h] BYREF
  HKEY v13; // [rsp+A8h] [rbp+20h] BYREF

  v11 = 0LL;
  DestinationString = 0LL;
  v13 = 0LL;
  v12 = 0LL;
  if ( hKey != HKEY_PERFORMANCE_DATA )
  {
    v3 = MapPredefinedHandleInternal(hKey, &v11, &v13, (LPWCH *)&v12);
    if ( v3 )
    {
LABEL_3:
      CLOSE_LOCAL_HANDLE_INTERNAL(v13, v12);
      return v3;
    }
    inited = RtlInitUnicodeStringEx(&DestinationString, lpSubKey);
    if ( inited < 0 )
    {
LABEL_5:
      v3 = RtlNtStatusToDosError(inited);
      goto LABEL_3;
    }
    Length = DestinationString.Length;
    if ( DestinationString.Length )
    {
      Length = DestinationString.Length + 2;
      DestinationString.Length += 2;
    }
    v8 = (unsigned __int64)v11;
    if ( ((unsigned __int8)v11 & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v6) )
        v3 = BaseRegUnLoadKey(v8 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString);
      goto LABEL_3;
    }
    *(&KeyObjectAttributes.Length + 1) = 0;
    *(&KeyObjectAttributes.Attributes + 1) = 0;
    if ( v11 && (Length & 1) == 0 )
    {
      if ( !Length )
      {
LABEL_18:
        KeyObjectAttributes.Length = 48;
        KeyObjectAttributes.RootDirectory = v11;
        KeyObjectAttributes.Attributes = 64;
        KeyObjectAttributes.ObjectName = &DestinationString;
        *(_OWORD *)&KeyObjectAttributes.SecurityDescriptor = 0LL;
        inited = NtUnloadKey(&KeyObjectAttributes);
        goto LABEL_5;
      }
      if ( DestinationString.Buffer )
      {
        DestinationString.Length = Length - 2;
        goto LABEL_18;
      }
    }
    v3 = 87;
    goto LABEL_3;
  }
  return 6;
}

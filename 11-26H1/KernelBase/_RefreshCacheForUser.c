/*
 * XREFs of _RefreshCacheForUser @ 0x18003B40C
 * Callers:
 *     _OpenMuiStringCache @ 0x18007C410 (_OpenMuiStringCache.c)
 *     LoadStringByReference @ 0x18007C6F0 (LoadStringByReference.c)
 *     NotifyRedirectedStringChange @ 0x1801102B0 (NotifyRedirectedStringChange.c)
 * Callees:
 *     OpenRegKeyForUser @ 0x18003AB20 (OpenRegKeyForUser.c)
 *     _OpenSubKey @ 0x18010CA00 (_OpenSubKey.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

ULONG __fastcall RefreshCacheForUser(__int64 a1, WCHAR *a2)
{
  int v3; // ebx
  ULONG v5; // edi
  HANDLE v6; // rbx
  ULONG v7; // ebx
  NTSTATUS v8; // esi
  HANDLE v9; // r14
  ULONG v10; // r14d
  NTSTATUS v11; // eax
  ULONG v12; // ecx
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE v18; // [rsp+88h] [rbp-78h] BYREF
  _UNICODE_STRING v19; // [rsp+90h] [rbp-70h] BYREF
  _BYTE KeyInformation[12]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v21; // [rsp+ACh] [rbp-54h]
  WCHAR SourceString[122]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR v23[6]; // [rsp+1A4h] [rbp+A4h] BYREF

  Handle = 0LL;
  ResultLength = 0;
  v18 = 0LL;
  v3 = OpenRegKeyForUser(&Handle, (WCHAR *)&word_1802A5FA4, a2, 0xF003Fu, 2);
  if ( v3 >= 0 )
  {
    v5 = 0;
    while ( 1 )
    {
      KeyHandle = 0LL;
      if ( NtEnumerateKey(Handle, v5, KeyBasicInformation, KeyInformation, 0x104u, &ResultLength) < 0 )
        break;
      if ( ResultLength >= 0x102 )
        goto LABEL_13;
      if ( (WCHAR *)((char *)SourceString + v21) >= v23 )
        goto LABEL_13;
      *(_OWORD *)&ObjectAttributes.ObjectName = 0LL;
      SourceString[(unsigned __int64)v21 >> 1] = 0;
      v6 = Handle;
      *(_OWORD *)&ObjectAttributes.Length = 0LL;
      *(_OWORD *)(&ObjectAttributes.Attributes + 1) = 0LL;
      DestinationString = 0LL;
      if ( !Handle )
        goto LABEL_13;
      RtlInitUnicodeString(&DestinationString, SourceString);
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = v6;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( !NtOpenKey(&KeyHandle, 0xF003Fu, &ObjectAttributes) )
      {
        v7 = 0;
        while ( 1 )
        {
          *(_QWORD *)&DestinationString.Length = 0LL;
          v8 = NtEnumerateKey(KeyHandle, v7, KeyBasicInformation, KeyInformation, 0x104u, &ResultLength);
          if ( v8 < 0 )
            break;
          if ( ResultLength >= 0x102 || (WCHAR *)((char *)SourceString + v21) >= v23 )
          {
            ++v7;
          }
          else
          {
            *(_OWORD *)&ObjectAttributes.ObjectName = 0LL;
            SourceString[(unsigned __int64)v21 >> 1] = 0;
            v9 = KeyHandle;
            *(_OWORD *)&ObjectAttributes.Length = 0LL;
            *(_OWORD *)(&ObjectAttributes.Attributes + 1) = 0LL;
            v19 = 0LL;
            if ( KeyHandle )
            {
              RtlInitUnicodeString(&v19, SourceString);
              ObjectAttributes.RootDirectory = v9;
              ObjectAttributes.ObjectName = &v19;
              ObjectAttributes.Length = 48;
              ObjectAttributes.Attributes = 64;
              *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
              v10 = v7 + 1;
              if ( !NtOpenKey((PHANDLE)&DestinationString, 0xF003Fu, &ObjectAttributes) )
              {
                v8 = NtDeleteKey(*(HANDLE *)&DestinationString.Length);
                NtClose(*(HANDLE *)&DestinationString.Length);
                if ( v8 >= 0 )
                  v10 = v7;
              }
            }
            else
            {
              v10 = v7 + 1;
            }
            v7 = v10;
            if ( v8 == -2147483622 )
              break;
          }
        }
        if ( v8 != -2147483622 )
        {
          NtClose(KeyHandle);
          break;
        }
        v11 = NtDeleteKey(KeyHandle);
        v12 = v5 + 1;
        if ( v11 >= 0 )
          v12 = v5;
        v5 = v12;
        NtClose(KeyHandle);
      }
      else
      {
LABEL_13:
        ++v5;
      }
    }
    v3 = OpenSubKey(Handle, a1, 131078LL, 1LL, &v18);
    if ( v3 >= 0 )
      NtClose(v18);
  }
  if ( Handle )
  {
    NtClose(Handle);
    Handle = 0LL;
  }
  return RtlNtStatusToDosError(v3);
}

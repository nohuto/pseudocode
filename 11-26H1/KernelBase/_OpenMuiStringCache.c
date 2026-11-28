/*
 * XREFs of _OpenMuiStringCache @ 0x18007C410
 * Callers:
 *     <none>
 * Callees:
 *     OpenRegKeyForUser @ 0x18003AB20 (OpenRegKeyForUser.c)
 *     _RefreshCacheForUser @ 0x18003B40C (_RefreshCacheForUser.c)
 *     RtlStringCchPrintfW @ 0x18007D40C (RtlStringCchPrintfW.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall OpenMuiStringCache(PHANDLE KeyHandle, WCHAR *a2, __int64 a3, __int64 a4)
{
  ULONG refreshed; // r14d
  int v9; // ebx
  __int64 v10; // rax
  WCHAR *v11; // rcx
  int v12; // edx
  WCHAR *v13; // r8
  __int64 v14; // rdx
  WCHAR *v15; // r9
  WCHAR *v16; // rdx
  bool v17; // zf
  ULONG Disposition; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandlea; // [rsp+48h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  WCHAR SourceString[512]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR v24[552]; // [rsp+490h] [rbp+390h] BYREF

  memset_0(v24, 0, sizeof(v24));
  if ( KeyHandle && a2 && a3 )
  {
    refreshed = 0;
    v9 = RtlStringCchPrintfW(v24, 552LL, L"%s\\%s\\%s", a2, a3, a4);
    if ( v9 >= 0 )
    {
      KeyHandlea = 0LL;
      Disposition = 0;
      memset(&ObjectAttributes, 0, 44);
      DestinationString = 0LL;
      if ( RtlOpenCurrentUser(0x2000000u, &KeyHandlea) >= 0 )
      {
        SourceString[0] = 0;
        v10 = 512LL;
        v11 = SourceString;
        do
        {
          if ( !*v11 )
            break;
          ++v11;
          --v10;
        }
        while ( v10 );
        v12 = -2147024809;
        if ( v10 )
        {
          v13 = v24;
          v14 = 2147483646LL;
          v15 = &SourceString[512 - v10];
          do
          {
            if ( !v14 )
              break;
            if ( !*v13 )
              break;
            *v15++ = *v13++;
            --v14;
            --v10;
          }
          while ( v10 );
          v16 = v15 - 1;
          if ( v10 )
            v16 = v15;
          *v16 = 0;
          v12 = -2147024774;
          if ( v10 )
            v12 = 0;
        }
        if ( v12 >= 0 )
        {
          RtlInitUnicodeString(&DestinationString, SourceString);
          ObjectAttributes.RootDirectory = KeyHandlea;
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &DestinationString;
          ObjectAttributes.Attributes = 64;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          Disposition = 0;
          v9 = NtOpenKey(KeyHandle, 0x2001Fu, &ObjectAttributes);
          if ( v9 < 0 )
            v9 = NtCreateKey(KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
          if ( KeyHandlea )
            NtClose(KeyHandlea);
          v17 = v9 == 0;
          if ( v9 >= 0 )
            goto LABEL_31;
          *KeyHandle = 0LL;
        }
        else if ( KeyHandlea )
        {
          NtClose(KeyHandlea);
        }
      }
      refreshed = RefreshCacheForUser(a3, a2);
      if ( refreshed )
        return refreshed;
      v9 = OpenRegKeyForUser(KeyHandle, (WCHAR *)&word_1802A5FA4, v24, 0x2001Fu, 2);
    }
    v17 = v9 == 0;
LABEL_31:
    if ( !v17 )
      return RtlNtStatusToDosError(v9);
    return refreshed;
  }
  return 87LL;
}

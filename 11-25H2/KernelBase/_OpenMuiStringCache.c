/*
 * XREFs of _OpenMuiStringCache @ 0x180059CD0
 * Callers:
 *     <none>
 * Callees:
 *     RtlStringCchPrintfW @ 0x180059F5C (RtlStringCchPrintfW.c)
 *     _RefreshCacheForUser @ 0x18005BD60 (_RefreshCacheForUser.c)
 *     OpenRegKey @ 0x18005C0F0 (OpenRegKey.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall OpenMuiStringCache(PHANDLE KeyHandle, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int refreshed; // edi
  int v9; // ebx
  __int64 v10; // rcx
  WCHAR *v11; // rax
  __int64 v12; // r8
  WCHAR *v13; // rax
  __int64 v14; // rdx
  _BYTE *v15; // r9
  WCHAR v16; // cx
  WCHAR *v17; // rcx
  bool v18; // zf
  HANDLE KeyHandlea; // [rsp+40h] [rbp-C0h] BYREF
  ULONG Disposition; // [rsp+48h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  WCHAR SourceString[512]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v25[1104]; // [rsp+490h] [rbp+390h] BYREF

  refreshed = 0;
  memset_0(v25, 0, sizeof(v25));
  if ( KeyHandle && a2 && a3 )
  {
    v9 = RtlStringCchPrintfW(v25, 552LL, L"%s\\%s\\%s", a2, a3, a4);
    if ( v9 >= 0 )
    {
      KeyHandlea = 0LL;
      *(&ObjectAttributes.Length + 1) = 0;
      *(&ObjectAttributes.Attributes + 1) = 0;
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
        if ( !v10 )
          goto LABEL_17;
        v12 = v10;
        v13 = &SourceString[512 - v10];
        v14 = 2147483646LL;
        v15 = (_BYTE *)(v25 - (_BYTE *)v13);
        do
        {
          if ( !v14 )
            break;
          v16 = *(WCHAR *)((char *)v13 + (_QWORD)v15);
          if ( !v16 )
            break;
          *v13 = v16;
          --v14;
          ++v13;
          --v12;
        }
        while ( v12 );
        v17 = v13 - 1;
        if ( v12 )
          v17 = v13;
        *v17 = 0;
        if ( v12 )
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
          v18 = v9 == 0;
          if ( v9 >= 0 )
            goto LABEL_28;
          *KeyHandle = 0LL;
        }
        else
        {
LABEL_17:
          if ( KeyHandlea )
            NtClose(KeyHandlea);
        }
      }
      refreshed = RefreshCacheForUser(a3, a2);
      if ( refreshed )
        return refreshed;
      v9 = OpenRegKey(KeyHandle, 2);
    }
    v18 = v9 == 0;
LABEL_28:
    if ( !v18 )
      return RtlNtStatusToDosError(v9);
    return refreshed;
  }
  return 87LL;
}

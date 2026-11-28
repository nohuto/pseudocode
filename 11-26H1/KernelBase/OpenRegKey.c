/*
 * XREFs of OpenRegKey @ 0x18003A7E0
 * Callers:
 *     <none>
 * Callees:
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x18003AE54 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x1801263F0 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

NTSTATUS __fastcall OpenRegKey(PHANDLE KeyHandle, WCHAR *a2, WCHAR *a3, ACCESS_MASK a4, char a5)
{
  WCHAR *v8; // rax
  HANDLE v9; // rdi
  int v10; // ecx
  NTSTATUS result; // eax
  __int64 v12; // rdx
  __int64 v13; // rax
  WCHAR *v14; // rcx
  int v15; // r8d
  WCHAR *v16; // r8
  WCHAR *v17; // rdx
  WCHAR *v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  NTSTATUS v21; // ebx
  int v22; // ecx
  HANDLE KeyHandlea; // [rsp+40h] [rbp-C0h] BYREF
  ULONG Disposition[2]; // [rsp+48h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  WCHAR SourceString[512]; // [rsp+90h] [rbp-70h] BYREF

  KeyHandlea = 0LL;
  Disposition[0] = 0;
  v8 = a2;
  v9 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  if ( a2 )
  {
    if ( *a2 )
    {
      v12 = 2147483646LL;
      v18 = SourceString;
      v19 = 2147483646LL;
      v20 = 512LL;
      while ( v19 && *v8 )
      {
        *v18++ = *v8++;
        --v19;
        if ( !--v20 )
          return -1073741823;
      }
      *v18 = 0;
      goto LABEL_10;
    }
    result = RtlOpenCurrentUser(0x2000000u, &KeyHandlea);
    if ( result < 0 )
      return result;
LABEL_9:
    v9 = KeyHandlea;
    v12 = 2147483646LL;
    SourceString[0] = 0;
LABEL_10:
    if ( !a3 )
      goto LABEL_34;
    v13 = 512LL;
    v14 = SourceString;
    do
    {
      if ( !*v14 )
        break;
      ++v14;
      --v13;
    }
    while ( v13 );
    v15 = -2147024809;
    if ( v13 )
    {
      v16 = &SourceString[512 - v13];
      do
      {
        if ( !v12 )
          break;
        if ( !*a3 )
          break;
        *v16++ = *a3++;
        --v12;
        --v13;
      }
      while ( v13 );
      v17 = v16 - 1;
      if ( v13 )
        v17 = v16;
      v15 = -2147024774;
      if ( v13 )
        v15 = 0;
      *v17 = 0;
    }
    if ( v15 < 0 )
    {
      if ( v9 )
        NtClose(v9);
      return -1073741823;
    }
    else
    {
LABEL_34:
      RtlInitUnicodeString(&DestinationString, SourceString);
      ObjectAttributes.RootDirectory = KeyHandlea;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      Disposition[0] = 0;
      v21 = NtOpenKey(KeyHandle, a4, &ObjectAttributes);
      if ( v21 < 0 && (a5 & 2) != 0 )
        v21 = NtCreateKey(KeyHandle, a4, &ObjectAttributes, 0, 0LL, 0, Disposition);
      if ( KeyHandlea )
        NtClose(KeyHandlea);
      if ( v21 < 0 )
        *KeyHandle = 0LL;
      return v21;
    }
  }
  v10 = dword_1803B0290;
  if ( !dword_1803B0290 )
  {
    if ( RtlIsMultiSessionSku() )
      v10 = 1;
    else
      v10 = (RtlIsMultiUsersInSessionSku() != 0) + 2;
    dword_1803B0290 = v10;
  }
  if ( v10 == 1 )
  {
    result = RtlOpenCurrentUser(0x2000000u, &KeyHandlea);
  }
  else
  {
    v22 = v10 - 2;
    if ( v22 )
    {
      if ( v22 != 1 )
        return -1073741595;
      Disposition[1] = 0;
      result = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandlea);
    }
    else
    {
      result = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandlea);
    }
  }
  if ( result >= 0 )
    goto LABEL_9;
  return result;
}

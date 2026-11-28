/*
 * XREFs of ValidateAppXAliasFallback @ 0x180003D64
 * Callers:
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 * Callees:
 *     GetFileInformationByHandleEx @ 0x180003FF0 (GetFileInformationByHandleEx.c)
 *     GetCurrentPackageFamilyName @ 0x180004350 (GetCurrentPackageFamilyName.c)
 *     GetCurrentPackageFullName @ 0x180048F60 (GetCurrentPackageFullName.c)
 *     CreateFileInternal @ 0x1800504AC (CreateFileInternal.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x18013289C (IsBrokeredCreateDirectoryWPresent.c)
 *     memcmp_0 @ 0x1801981CD (memcmp_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall ValidateAppXAliasFallback(PCWSTR DosFileName, const wchar_t **a2)
{
  const WCHAR *v4; // rcx
  void *FileInternal; // r14
  void *v6; // rsi
  const wchar_t **v7; // rdi
  LONG CurrentPackageFamilyName; // eax
  signed int LastErrorValue; // ebx
  int v11; // eax
  int v12; // ecx
  bool v13; // cc
  UINT32 packageFullNameLength; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v16; // [rsp+48h] [rbp-B8h]
  __int64 v17[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v18; // [rsp+68h] [rbp-98h]
  __int128 Buf2; // [rsp+78h] [rbp-88h] BYREF
  __int64 v20; // [rsp+88h] [rbp-78h]
  __int128 FileInformation; // [rsp+90h] [rbp-70h] BYREF
  __int64 v22; // [rsp+A0h] [rbp-60h]
  WCHAR packageFullName[128]; // [rsp+B0h] [rbp-50h] BYREF

  v22 = 0LL;
  v20 = 0LL;
  FileInformation = 0LL;
  Buf2 = 0LL;
  memset_0(packageFullName, 0, sizeof(packageFullName));
  v4 = a2[1];
  packageFullNameLength = 128;
  v15[0] = 32LL;
  v15[1] = 0LL;
  v16 = 0LL;
  FileInternal = (void *)CreateFileInternal(v4, (__int64)v15, 1);
  if ( FileInternal != (void *)-1LL )
  {
    v17[0] = 32LL;
    v17[1] = 0LL;
    v18 = 0LL;
    v6 = (void *)CreateFileInternal(DosFileName, (__int64)v17, 1);
    if ( v6 == (void *)-1LL )
    {
      IsBrokeredCreateDirectoryWPresent();
      LastErrorValue = NtCurrentTeb()->LastErrorValue;
      v13 = LastErrorValue <= 0;
    }
    else
    {
      if ( GetFileInformationByHandleEx(FileInternal, FileIdInfo, &FileInformation, 0x18u)
        && GetFileInformationByHandleEx(v6, FileIdInfo, &Buf2, 0x18u) )
      {
        if ( !memcmp_0((char *)&FileInformation + 8, (char *)&Buf2 + 8, 0x10uLL) )
        {
          v7 = a2 + 3;
          if ( a2[3] )
          {
            CurrentPackageFamilyName = GetCurrentPackageFamilyName(&packageFullNameLength, packageFullName);
          }
          else
          {
            CurrentPackageFamilyName = -1073217537;
            if ( !*a2 )
            {
LABEL_17:
              LastErrorValue = CurrentPackageFamilyName;
              goto LABEL_14;
            }
            CurrentPackageFamilyName = GetCurrentPackageFullName(&packageFullNameLength, packageFullName);
            v7 = a2;
          }
          LastErrorValue = 0;
          if ( CurrentPackageFamilyName == 15700 )
            goto LABEL_14;
          if ( !CurrentPackageFamilyName )
          {
            v11 = _wcsnicmp(packageFullName, *v7, packageFullNameLength);
            v12 = 0;
            if ( !v11 )
              v12 = -1073741790;
            LastErrorValue = v12;
            goto LABEL_14;
          }
          if ( CurrentPackageFamilyName > 0 )
          {
            LastErrorValue = (unsigned __int16)CurrentPackageFamilyName;
LABEL_13:
            LastErrorValue |= 0xC0070000;
            goto LABEL_14;
          }
          goto LABEL_17;
        }
        LastErrorValue = -1073741790;
LABEL_14:
        CloseHandle(FileInternal);
        if ( v6 != (void *)-1LL )
          CloseHandle(v6);
        return (unsigned int)LastErrorValue;
      }
      LastErrorValue = NtCurrentTeb()->LastErrorValue;
      v13 = LastErrorValue <= 0;
    }
    if ( !v13 )
    {
      LastErrorValue = (unsigned __int16)LastErrorValue;
      goto LABEL_13;
    }
    goto LABEL_14;
  }
  IsBrokeredCreateDirectoryWPresent();
  LastErrorValue = NtCurrentTeb()->LastErrorValue;
  if ( LastErrorValue > 0 )
    return (unsigned __int16)LastErrorValue | 0xC0070000;
  return (unsigned int)LastErrorValue;
}

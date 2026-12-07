/*
 * XREFs of SmpLogPFROError
 * Callers:
 *     SmpProcessFileRenames
 * Callees:
 *     __security_check_cookie
 *     RtlStringCbPrintfExW
 *     SmpGetTime
 *     SmpLogFailure
 */

bool __fastcall SmpLogPFROError(__int64 a1, const wchar_t *a2, __int64 a3, LARGE_INTEGER *a4)
{
  int v4; // r15d
  ULONG v7; // ebx
  NTSTATUS v8; // eax
  int v9; // r8d
  int v10; // edx
  NTSTATUS v12; // edi
  NTSTATUS v13; // edi
  const wchar_t *v14; // r11
  wchar_t *v15; // rdi
  NTSTATUS v16; // eax
  NTSTATUS v17; // eax
  NTSTATUS v18; // ebx
  __int64 ShareAccess; // [rsp+30h] [rbp-D0h]
  ULONG CreateDisposition[2]; // [rsp+38h] [rbp-C8h]
  ULONG CreateOptions[2]; // [rsp+40h] [rbp-C0h]
  PVOID EaBuffer; // [rsp+48h] [rbp-B8h]
  __int64 EaLength; // [rsp+50h] [rbp-B0h]
  size_t pcbRemaining; // [rsp+80h] [rbp-80h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-78h] BYREF
  __int64 v26; // [rsp+98h] [rbp-68h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-60h] BYREF
  _TIME_FIELDS TimeFields; // [rsp+D0h] [rbp-30h] BYREF
  __int128 FileInformation; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v30; // [rsp+F0h] [rbp-10h]
  wchar_t pszDest[256]; // [rsp+100h] [rbp+0h] BYREF

  v4 = a3;
  pcbRemaining = 0LL;
  v7 = 48;
  IoStatusBlock = 0LL;
  TimeFields = 0LL;
  if ( !SmpLogFileHandle )
  {
    v30 = 0LL;
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
    FileInformation = 0LL;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = (PCUNICODE_STRING)L"(*";
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v8 = NtCreateFile(
           &SmpLogFileHandle,
           0x120002u,
           &ObjectAttributes,
           &IoStatusBlock,
           0LL,
           0,
           0,
           FILE_OPEN_IF,
           FILE_SEQUENTIAL_ONLY|FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE,
           0LL,
           0);
    if ( v8 < 0 )
    {
      v9 = v8;
      v10 = 12274;
LABEL_4:
      SmpLogFileHandle = 0LL;
      SmpLogFailure((__int64)"SmpLogPFROError", v10, v9);
      return 0;
    }
    v12 = NtQueryInformationFile(SmpLogFileHandle, &IoStatusBlock, &FileInformation, 0x18u, FileStandardInformation);
    if ( v12 < 0 )
    {
      NtClose(SmpLogFileHandle);
      v9 = v12;
      v10 = 12291;
      goto LABEL_4;
    }
    v26 = *((_QWORD *)&FileInformation + 1);
    v13 = NtSetInformationFile(SmpLogFileHandle, &IoStatusBlock, &v26, 8u, FilePositionInformation);
    if ( v13 < 0 )
    {
      NtClose(SmpLogFileHandle);
      v9 = v13;
      v10 = 12309;
      goto LABEL_4;
    }
  }
  SmpGetTime(&TimeFields, (__int64)a2, a3, a4);
  v14 = L"$&";
  v15 = pszDest;
  if ( *a2 )
  {
    v14 = a2;
  }
  LODWORD(EaLength) = TimeFields.Minute;
  LODWORD(EaBuffer) = TimeFields.Hour;
  CreateOptions[0] = TimeFields.Year;
  CreateDisposition[0] = TimeFields.Day;
  LODWORD(ShareAccess) = TimeFields.Month;
  v16 = RtlStringCbPrintfExW(
          pszDest,
          0x200uLL,
          0LL,
          &pcbRemaining,
          0,
          L"%d/%d/%d %d:%d:%d - PFRO Error: %wZ, %wZ, 0x%x\r\n",
          ShareAccess,
          *(_QWORD *)CreateDisposition,
          *(_QWORD *)CreateOptions,
          EaBuffer,
          EaLength,
          TimeFields.Second,
          a1,
          v14,
          v4);
  if ( v16 >= 0 )
  {
    v7 = 512 - pcbRemaining;
  }
  else
  {
    SmpLogFailure((__int64)"SmpLogPFROError", 12341, v16);
    v15 = L"Error logging PFRO error";
  }
  v17 = NtWriteFile(SmpLogFileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, v15, v7, 0LL, 0LL);
  v18 = v17;
  if ( v17 < 0 )
  {
    SmpLogFailure((__int64)"SmpLogPFROError", 12364, v17);
  }
  return v18 >= 0;
}

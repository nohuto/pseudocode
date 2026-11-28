/*
 * XREFs of InternalDeleteFileW @ 0x1800D4BF8
 * Callers:
 *     ReplaceFileExInternal @ 0x1800D2600 (ReplaceFileExInternal.c)
 *     DeleteFileW @ 0x1800D4BC0 (DeleteFileW.c)
 *     DeleteFile2A @ 0x180191390 (DeleteFile2A.c)
 *     DeleteFile2W @ 0x1801913E0 (DeleteFile2W.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline @ 0x18011E734 (Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline.c)
 *     BasepGetFileRedirectionStatus @ 0x180191D94 (BasepGetFileRedirectionStatus.c)
 */

__int64 __fastcall InternalDeleteFileW(const WCHAR *a1, int a2)
{
  int v2; // r14d
  ULONGLONG v3; // r15
  NTSTATUS v4; // eax
  int IsEnabledDeviceUsageNoInline; // esi
  PWCH Buffer; // rbx
  HANDLE ContainingDirectory; // rcx
  NTSTATUS FileRedirectionStatus; // edi
  NTSTATUS v9; // ebx
  NTSTATUS v11; // eax
  NTSTATUS v12; // ecx
  int v13; // ecx
  __int64 p_Buffer; // rcx
  NTSTATUS v15; // eax
  __int64 FileInformation; // [rsp+30h] [rbp-59h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-51h] BYREF
  _UNICODE_STRING NtFileName; // [rsp+48h] [rbp-41h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+58h] [rbp-31h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-11h] BYREF
  char v21; // [rsp+F8h] [rbp+6Fh] BYREF
  int v22; // [rsp+100h] [rbp+77h] BYREF
  HANDLE FileHandle; // [rsp+108h] [rbp+7Fh] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  FileHandle = 0LL;
  NtFileName = 0LL;
  v21 = 0;
  v22 = 0;
  IoStatusBlock = 0LL;
  v2 = a2 & 0x10000;
  v3 = NtCurrentPeb()->AppCompatFlags.QuadPart & 0x100000000LL;
  FileInformation = 0LL;
  memset(&RelativeName, 0, sizeof(RelativeName));
  v4 = RtlDosPathNameToRelativeNtPathName_U_WithStatus(a1, &NtFileName, 0LL, &RelativeName);
  if ( v4 >= 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline();
    Buffer = NtFileName.Buffer;
    if ( RelativeName.RelativeName.Length )
    {
      ContainingDirectory = RelativeName.ContainingDirectory;
      NtFileName = RelativeName.RelativeName;
    }
    else
    {
      ContainingDirectory = 0LL;
      RelativeName.ContainingDirectory = 0LL;
    }
    ObjectAttributes.RootDirectory = ContainingDirectory;
    ObjectAttributes.ObjectName = &NtFileName;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    FileRedirectionStatus = NtOpenFile(&FileHandle, 0x10080u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204040u);
    if ( FileRedirectionStatus >= 0 )
    {
      FileRedirectionStatus = NtQueryInformationFile(
                                FileHandle,
                                &IoStatusBlock,
                                &FileInformation,
                                8u,
                                FileAttributeTagInformation);
      if ( FileRedirectionStatus < 0 )
      {
        if ( FileRedirectionStatus != -1073741822 && FileRedirectionStatus != -1073741811 )
        {
LABEL_40:
          RtlReleaseRelativeName(&RelativeName);
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
          NtClose(FileHandle);
          goto LABEL_20;
        }
      }
      else if ( (FileInformation & 0x400) != 0 )
      {
        if ( (unsigned int)(HIDWORD(FileInformation) + 1610612733) > 0x16
          || (v13 = 4194817, !_bittest(&v13, HIDWORD(FileInformation) + 1610612733)) )
        {
          NtClose(FileHandle);
          v15 = NtOpenFile(&FileHandle, 0x10000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4040u);
          FileRedirectionStatus = v15;
          if ( v15 < 0 )
          {
            if ( ((v15 + 1073741194) & 0xFFFFFFFC) != 0 || v15 == -1073741193 )
              goto LABEL_19;
            goto LABEL_17;
          }
        }
      }
LABEL_7:
      if ( !(unsigned int)Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline() || !v2 )
        goto LABEL_9;
      p_Buffer = (__int64)&NtFileName.Buffer;
      if ( !IsEnabledDeviceUsageNoInline )
        p_Buffer = 8LL;
      FileRedirectionStatus = BasepGetFileRedirectionStatus(*(_QWORD *)p_Buffer, FileHandle);
      if ( FileRedirectionStatus >= 0 )
      {
LABEL_9:
        RtlReleaseRelativeName(&RelativeName);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
        if ( v3
          || (v22 = 3,
              v9 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v22, 4u, FileDispositionInformationEx),
              (int)(v9 + 0x80000000) >= 0)
          && v9 != -1073741535 )
        {
          v21 = 1;
          v9 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v21, 1u, FileDispositionInformation);
        }
        NtClose(FileHandle);
        if ( v9 >= 0 )
          return 1LL;
        v12 = v9;
        goto LABEL_21;
      }
      goto LABEL_40;
    }
    if ( FileRedirectionStatus == -1073741811 )
    {
      v11 = NtOpenFile(&FileHandle, 0x10000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4040u);
LABEL_18:
      FileRedirectionStatus = v11;
      if ( v11 < 0 )
        goto LABEL_19;
      goto LABEL_7;
    }
    if ( FileRedirectionStatus != -1073741790 )
    {
LABEL_19:
      RtlReleaseRelativeName(&RelativeName);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
LABEL_20:
      v12 = FileRedirectionStatus;
      goto LABEL_21;
    }
LABEL_17:
    v11 = NtOpenFile(&FileHandle, 0x10000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204040u);
    goto LABEL_18;
  }
  if ( v4 != -1073741801 && v4 != -1073741670 )
  {
    RtlSetLastWin32Error(3u);
    return 0LL;
  }
  v12 = v4;
LABEL_21:
  BaseSetLastNTError(v12);
  return 0LL;
}

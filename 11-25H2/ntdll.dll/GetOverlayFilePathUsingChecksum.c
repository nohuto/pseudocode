/*
 * XREFs of GetOverlayFilePathUsingChecksum
 * Callers:
 *     LdrLoadAlternateResourceModuleEx
 *     RtlpGetMUIRedirectedFilePath
 * Callees:
 *     __security_check_cookie
 *     _BuildCumulativeOverlayFilePath
 *     _BuildStandardOverlayFilePath
 *     _GetOverlayPackageKeyForLanguage
 *     _GetOverlayPackagePathFromKey
 *     _GetOverlayPackageTypeFromKey
 *     _IsProgramFilesPath
 *     _wcsnicmp
 *     NtClose
 *     RtlAppendUnicodeToString
 *     RtlGetNtSystemRoot
 */

NTSTATUS __fastcall GetOverlayFilePathUsingChecksum(
        PCWSTR Source,
        const WCHAR *a2,
        wchar_t *a3,
        __int64 a4,
        unsigned int *a5,
        char *a6)
{
  NTSTATUS result; // eax
  const wchar_t *NtSystemRoot; // rax
  __int64 v10; // rdi
  size_t v11; // rbx
  wchar_t *Buffer; // r14
  wchar_t v13; // cx
  wchar_t *v14; // rsi
  wchar_t *v15; // rbx
  unsigned int v16; // r14d
  int OverlayPackageKeyForLanguage; // ebp
  int OverlayPackagePathFromKey; // eax
  __int64 v19; // rdx
  int v20; // edx
  int v21; // edi
  HANDLE Handle; // [rsp+50h] [rbp-348h] BYREF
  __int64 v23; // [rsp+58h] [rbp-340h] BYREF
  _UNICODE_STRING Destination; // [rsp+60h] [rbp-338h] BYREF
  __int64 v25; // [rsp+70h] [rbp-328h]
  char v26; // [rsp+80h] [rbp-318h] BYREF

  v25 = a4;
  *(_QWORD *)&Destination.Length = 46006272LL;
  Destination.Buffer = (wchar_t *)&v26;
  if ( !Source || !a2 || !a5 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = RtlAppendUnicodeToString(&Destination, a2);
  if ( result < 0 )
  {
    if ( result != STATUS_BUFFER_TOO_SMALL )
    {
      return result;
    }
    return STATUS_NOT_SUPPORTED;
  }
  Handle = 0LL;
  NtSystemRoot = RtlGetNtSystemRoot();
  v10 = -1LL;
  v11 = -1LL;
  do
  {
    ++v11;
  }
  while ( NtSystemRoot[v11] );
  Buffer = Destination.Buffer;
  if ( !wcsnicmp(Destination.Buffer, NtSystemRoot, v11) )
  {
    v13 = *(_WORD *)L"\\Windows";
    v14 = (wchar_t *)L"\\Windows";
    goto LABEL_9;
  }
  if ( (int)IsProgramFilesPath(Buffer, (size_t *)&Handle) < 0 )
  {
    return STATUS_NOT_SUPPORTED;
  }
  v13 = aProgramFiles[0];
  v14 = L"\\Program Files";
  v11 = (size_t)Handle;
LABEL_9:
  v15 = &Buffer[v11];
  result = 0;
  if ( v13 != 92 || *v15 != 92 )
  {
    result = STATUS_NOT_SUPPORTED;
  }
  if ( result >= 0 )
  {
    v16 = *a5;
    v23 = *a5;
    if ( a6 && v16 >= 2 )
    {
      *(_WORD *)a6 = 0;
    }
    Handle = 0LL;
    OverlayPackageKeyForLanguage = GetOverlayPackageKeyForLanguage(Source, &Handle);
    if ( OverlayPackageKeyForLanguage >= 0 )
    {
      OverlayPackageKeyForLanguage = GetOverlayPackageTypeFromKey(Handle, (_DWORD *)&v23 + 1);
      if ( OverlayPackageKeyForLanguage >= 0 )
      {
        OverlayPackagePathFromKey = GetOverlayPackagePathFromKey(Handle, (unsigned int *)&v23, a6);
        v16 = v23;
        OverlayPackageKeyForLanguage = OverlayPackagePathFromKey;
      }
      if ( Handle )
      {
        NtClose(Handle);
      }
      if ( OverlayPackageKeyForLanguage >= 0 )
      {
        goto LABEL_21;
      }
    }
    if ( a6 && *a5 >= 2 )
    {
      *(_WORD *)a6 = 0;
    }
    if ( OverlayPackageKeyForLanguage == -1073741789 )
    {
LABEL_21:
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( v15[v19] );
      v20 = 2 * v19;
      do
      {
        ++v10;
      }
      while ( v14[v10] );
      v21 = 2 * v10;
      if ( (v23 & 0x100000000LL) != 0 && v25 && a3 )
      {
        return BuildCumulativeOverlayFilePath(v16, v20, v15, v21, v14, a3, v25, a5, a6);
      }
      else
      {
        return BuildStandardOverlayFilePath(v16, v20, v15, v21, v14, a5, a6);
      }
    }
    else
    {
      return OverlayPackageKeyForLanguage;
    }
  }
  return result;
}

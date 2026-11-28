/*
 * XREFs of GetFileInformationByName @ 0x1800F47E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

_BOOL8 __fastcall GetFileInformationByName(const WCHAR *a1, int a2, void *a3, ULONG a4)
{
  int v7; // edx
  int v8; // edx
  FILE_INFORMATION_CLASS FileInformationClass; // edi
  unsigned int v10; // eax
  int v11; // ebx
  ULONG v13; // ecx
  _UNICODE_STRING NtFileName; // [rsp+30h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF

  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0LL;
  NtFileName = 0LL;
  if ( a2 )
  {
    v7 = a2 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 != 1 )
        {
          v13 = 87;
LABEL_15:
          RtlSetLastWin32Error(v13);
          return 0LL;
        }
        FileInformationClass = FileStatBasicInformation;
        v10 = 104;
      }
      else
      {
        FileInformationClass = FileCaseSensitiveInformation;
        v10 = 4;
      }
    }
    else
    {
      FileInformationClass = FileStatLxInformation;
      v10 = 96;
    }
  }
  else
  {
    FileInformationClass = FileStatInformation;
    v10 = 72;
  }
  if ( v10 > a4 )
  {
    v13 = 24;
    goto LABEL_15;
  }
  v11 = RtlDosPathNameToNtPathName_U_WithStatus(a1, &NtFileName, 0LL, 0LL);
  if ( v11 >= 0 )
  {
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = &NtFileName;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v11 = NtQueryInformationByName(&ObjectAttributes, &IoStatusBlock, a3, a4, FileInformationClass);
  }
  if ( (v11 & 0xC0000000) == 0xC0000000 )
    BaseSetLastNTError(v11);
  if ( NtFileName.Buffer != a1 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, NtFileName.Buffer);
  return v11 >= 0;
}

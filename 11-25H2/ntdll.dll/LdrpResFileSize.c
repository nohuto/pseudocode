/*
 * XREFs of LdrpResFileSize
 * Callers:
 *     LdrpResMapFile
 *     LdrpResSearchResourceHandle
 * Callees:
 *     __security_check_cookie
 *     LdrpTraceLoadMUIDll
 *     NtQueryInformationFile
 *     RtlGetCurrentServiceSessionId
 */

NTSTATUS __fastcall LdrpResFileSize(char *FileHandle, _QWORD *a2)
{
  _BYTE *v4; // rsi
  _BYTE *v5; // rcx
  unsigned __int8 *v6; // rbx
  unsigned __int8 *v7; // rcx
  NTSTATUS result; // eax
  int v9; // edi
  _QWORD v10[2]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v11[2]; // [rsp+40h] [rbp-40h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-30h] BYREF
  __int128 FileInformation; // [rsp+60h] [rbp-20h] BYREF
  __int64 v14; // [rsp+70h] [rbp-10h]

  v10[0] = 3145774LL;
  v14 = 0LL;
  v11[0] = 3014700LL;
  v10[1] = L"LdrResGetRCConfig Enter";
  v11[1] = L"LdrResGetRCConfig Exit";
  IoStatusBlock = 0LL;
  FileInformation = 0LL;
  v4 = (_BYTE *)(&SharedUserData + 901);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v5 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  else
  {
    v5 = (_BYTE *)(&SharedUserData + 901);
  }
  v6 = (_BYTE *)(&SharedUserData + 900);
  if ( (*v5 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v7 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v7 = (_BYTE *)(&SharedUserData + 900);
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)v10, *v7);
  }
  if ( a2 && (unsigned __int64)(FileHandle - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    result = NtQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 0x18u, FileStandardInformation);
    v9 = result;
    if ( result < 0 )
    {
      return result;
    }
    *a2 = *((_QWORD *)&FileInformation + 1);
  }
  else
  {
    v9 = -1073741811;
  }
  if ( RtlGetCurrentServiceSessionId() )
  {
    v4 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  if ( (*v4 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v6 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)v11, *v6);
  }
  return v9;
}

/*
 * XREFs of EtwpDelayCreate
 * Callers:
 *     EtwpCreateLogFile
 *     EtwpRealtimeCreateLogfile
 *     EtwpSavePersistedLogger
 * Callees:
 *     EtwpCreateDirectoryFile
 *     EtwpCreateNtFileName
 *     ExFreePoolWithTag
 *     PsRevertToSelf
 *     RtlInitUnicodeString
 *     SeImpersonateClientEx
 *     ZwCreateFile
 */

__int64 __fastcall EtwpDelayCreate(
        HANDLE *a1,
        __int64 a2,
        char *a3,
        char a4,
        char a5,
        char a6,
        PSECURITY_CLIENT_CONTEXT ClientContext)
{
  _WORD *v9; // rcx
  char v11; // r12
  NTSTATUS v12; // eax
  WCHAR *v13; // rsi
  int v14; // ebx
  char v16; // bl
  char v17; // r15
  __int16 *i; // rdi
  __int16 v19; // ax
  char v20; // r8
  ULONG ShareAccess; // [rsp+30h] [rbp-81h]
  PVOID P; // [rsp+60h] [rbp-51h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-49h] BYREF
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-39h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-29h] BYREF
  char v26; // [rsp+108h] [rbp+57h] BYREF
  char v27; // [rsp+118h] [rbp+67h]

  v27 = a4;
  v26 = 0;
  P = 0LL;
  v9 = *(_WORD **)(a2 + 8);
  v11 = 0;
  IoStatusBlock = 0LL;
  v12 = EtwpCreateNtFileName(v9, (wchar_t **)&P, &v26);
  v13 = (WCHAR *)P;
  v14 = v12;
  if ( v12 >= 0 )
  {
    if ( ClientContext )
    {
      v14 = SeImpersonateClientEx(ClientContext, 0LL);
      if ( v14 < 0 )
      {
        goto LABEL_2;
      }
      v11 = 1;
    }
    v16 = *a3;
    *(&ObjectAttributes.Length + 1) = 0;
    *(&ObjectAttributes.Attributes + 1) = 0;
    P = 0LL;
    v17 = a5;
    DestinationString = 0LL;
    if ( a1 )
    {
      RtlInitUnicodeString(&DestinationString, v13);
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = v17 != 0 ? 576 : 1600;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v14 = ZwCreateFile(
              &P,
              v17 != 0 ? 1245323 : 1179787,
              &ObjectAttributes,
              &IoStatusBlock,
              0LL,
              0x80u,
              FILE_SHARE_READ|FILE_SHARE_DELETE,
              v16 != 0 ? 3 : 5,
              a4 != 0 ? 40 : 32,
              0LL,
              0);
      *a1 = P;
    }
    else
    {
      v14 = -1073741811;
    }
    if ( a6 && v14 == -1073741766 && !v26 )
    {
      for ( i = (__int16 *)(v13 + 12); *i != 92 && *i; ++i )
      {
        ;
      }
      v19 = *i;
      while ( v19 )
      {
        v19 = *++i;
        if ( *i == 92 )
        {
          v20 = v27;
          ShareAccess = (unsigned __int8)*a3;
          *i = 0;
          v14 = EtwpCreateDirectoryFile(v13, 1, v20, v17, 0LL, &IoStatusBlock, ShareAccess);
          if ( v14 < 0 )
          {
            goto LABEL_13;
          }
          *i = 92;
          v19 = 92;
        }
      }
      v14 = EtwpCreateDirectoryFile(v13, 0, v27, v17, a1, &IoStatusBlock, (unsigned __int8)*a3);
    }
LABEL_13:
    if ( v11 )
    {
      PsRevertToSelf();
    }
  }
LABEL_2:
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 0);
  }
  if ( v14 >= 0 && *a3 && IoStatusBlock.Information == 2 )
  {
    *a3 = 0;
  }
  return (unsigned int)v14;
}

/*
 * XREFs of RtlpWow64OpenThreadProcess
 * Callers:
 *     RtlpWow64ChangeThreadStateSuspend
 *     RtlWow64SuspendThread
 * Callees:
 *     NtClose
 *     NtOpenProcess
 *     ZwDuplicateObject
 *     ZwQueryInformationThread
 */

int __fastcall RtlpWow64OpenThreadProcess(HANDLE SourceHandle, __int64 a2, _QWORD *a3, HANDLE *a4, _CLIENT_ID *a5)
{
  int result; // eax
  NTSTATUS v8; // ebx
  HANDLE TargetHandle; // [rsp+48h] [rbp-21h] BYREF
  __int128 ThreadInformation; // [rsp+50h] [rbp-19h] BYREF
  _CLIENT_ID ClientId; // [rsp+60h] [rbp-9h] BYREF
  __int64 v12; // [rsp+70h] [rbp+7h]
  int v13; // [rsp+78h] [rbp+Fh]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp+17h] BYREF

  *(&ObjectAttributes.Attributes + 1) = 0;
  TargetHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  ThreadInformation = 0LL;
  v12 = 0LL;
  ClientId = 0LL;
  v13 = 0;
  result = ZwDuplicateObject(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             SourceHandle,
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             &TargetHandle,
             0x800u,
             0,
             0);
  if ( result >= 0 )
  {
    v8 = ZwQueryInformationThread(TargetHandle, ThreadBasicInformation, &ThreadInformation, 0x30u, 0LL);
    NtClose(TargetHandle);
    if ( v8 >= 0 )
    {
      if ( a5 )
      {
        *a5 = ClientId;
      }
      if ( a3 )
      {
        *a3 = *((_QWORD *)&ThreadInformation + 1);
      }
      if ( a4 )
      {
        if ( ClientId.UniqueProcess == NtCurrentTeb()->ClientId.UniqueProcess )
        {
          *a4 = (HANDLE)-1LL;
        }
        else
        {
          memset(&ObjectAttributes.RootDirectory, 0, 20);
          ObjectAttributes.Length = 48;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          return NtOpenProcess(a4, 0x452u, &ObjectAttributes, &ClientId);
        }
      }
    }
    return v8;
  }
  return result;
}

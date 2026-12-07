/*
 * XREFs of NtUserSetInformationThread
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     xxxSetInformationThread
 */

NTSTATUS NtUserSetInformationThread(
        HANDLE ThreadHandle,
        USERTHREADINFOCLASS ThreadInformationClass,
        PVOID ThreadInformation,
        ULONG ThreadInformationLength)
{
  SIZE_T v4; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  NTSTATUS v16; // ebx
  unsigned int Src[14]; // [rsp+30h] [rbp-38h] BYREF

  v4 = ThreadInformationLength;
  memset(Src, 0, 32);
  EnterCrit(0LL, 0LL);
  v9 = *(_QWORD *)(W32GetUserGdiSessionState(v8, v7) + 40);
  if ( PsGetCurrentProcess(v11, v10, v12, v13) == v9 || ThreadInformationClass == 1 )
  {
    if ( (unsigned int)v4 > 0x20 )
    {
      v16 = STATUS_INVALID_PARAMETER;
    }
    else
    {
      if ( (_DWORD)v4 )
      {
        ProbeForRead(ThreadInformation, v4, 4u);
        memmove(Src, ThreadInformation, v4);
      }
      v16 = xxxSetInformationThread(ThreadHandle, ThreadInformationClass, Src, v4);
      if ( (_DWORD)v4 )
      {
        ProbeForWrite(ThreadInformation, v4, 4u);
        memmove(ThreadInformation, Src, v4);
      }
    }
  }
  else
  {
    v16 = STATUS_ACCESS_DENIED;
  }
  UserSessionSwitchLeaveCrit(v15, v14);
  return v16;
}

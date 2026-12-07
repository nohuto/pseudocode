/*
 * XREFs of ?GetConsoleHostProcess@@YAJKPEAPEAX@Z
 * Callers:
 *     GetConsoleDesktop
 * Callees:
 *     LockThreadByClientId
 */

int __fastcall GetConsoleHostProcess(int a1, void **a2)
{
  int result; // eax
  HANDLE ThreadProcessId; // rbx
  NTSTATUS v5; // ebx
  void *v6; // rcx
  __int64 ProcessInformation; // [rsp+30h] [rbp-50h] BYREF
  CLIENT_ID ClientId; // [rsp+38h] [rbp-48h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-38h] BYREF
  PETHREAD Thread; // [rsp+A0h] [rbp+20h] BYREF
  HANDLE ProcessHandle; // [rsp+A8h] [rbp+28h] BYREF

  Thread = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  ProcessHandle = 0LL;
  ProcessInformation = 0LL;
  result = LockThreadByClientId((void *)a1, &Thread);
  if ( result >= 0 )
  {
    ThreadProcessId = PsGetThreadProcessId(Thread);
    ObfDereferenceObject(Thread);
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = 0LL;
    ClientId.UniqueThread = 0LL;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    ClientId.UniqueProcess = ThreadProcessId;
    result = ZwOpenProcess(&ProcessHandle, 0x1000u, &ObjectAttributes, &ClientId);
    if ( result >= 0 )
    {
      v5 = ZwQueryInformationProcess(ProcessHandle, ProcessOwnerInformation, &ProcessInformation, 8u, 0LL);
      ZwClose(ProcessHandle);
      if ( v5 >= 0 )
      {
        if ( (ProcessInformation & 1) != 0 )
        {
          v6 = (void *)(ProcessInformation & 0xFFFFFFFFFFFFFFFEuLL);
        }
        else
        {
          v6 = 0LL;
        }
        *a2 = v6;
      }
      return v5;
    }
  }
  return result;
}

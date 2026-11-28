/*
 * XREFs of ConsoleAllocate @ 0x1800639F4
 * Callers:
 *     ConsoleInitialize @ 0x1800631B0 (ConsoleInitialize.c)
 *     AllocConsoleWithOptions @ 0x18011A990 (AllocConsoleWithOptions.c)
 * Callees:
 *     ConsoleAttachOrAllocate @ 0x1800637D4 (ConsoleAttachOrAllocate.c)
 *     RtlStringCbPrintfW @ 0x180063DE4 (RtlStringCbPrintfW.c)
 *     ConsoleLaunchServerProcess @ 0x180063E7C (ConsoleLaunchServerProcess.c)
 *     ConsoleCreateConnectionObject @ 0x180063F80 (ConsoleCreateConnectionObject.c)
 *     ConsoleCleanupConnectionState @ 0x1800644C8 (ConsoleCleanupConnectionState.c)
 *     ConsoleCreateStandardIoObjects @ 0x180064558 (ConsoleCreateStandardIoObjects.c)
 *     ConsoleSanitizeStandardIoObjects @ 0x180064764 (ConsoleSanitizeStandardIoObjects.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

int __fastcall ConsoleAllocate(__int64 a1)
{
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rsi
  PWSTR NtSystemRoot; // rax
  int result; // eax
  HANDLE v5; // rbx
  NTSTATUS v6; // ebx
  HANDLE v7; // rcx
  __int64 v8; // rcx
  bool v9; // zf
  HANDLE v10; // rax
  int StandardIoObjects; // eax
  int AllocationSize; // [rsp+20h] [rbp-E0h]
  HANDLE FileHandle; // [rsp+60h] [rbp-A0h] BYREF
  int SystemInformation; // [rsp+68h] [rbp-98h] BYREF
  HANDLE v15; // [rsp+70h] [rbp-90h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  _UNICODE_STRING v17; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v18; // [rsp+B8h] [rbp-48h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C0h] [rbp-40h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-30h] BYREF
  _UNICODE_STRING ImagePathName; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v22; // [rsp+F0h] [rbp-10h]
  WCHAR SourceString[280]; // [rsp+100h] [rbp+0h] BYREF

  v18 = 0LL;
  DestinationString = 0LL;
  SystemInformation = 0;
  ImagePathName = 0LL;
  v15 = 0LL;
  v22 = 0LL;
  FileHandle = 0LL;
  if ( (MEMORY[0x7FFE02F0] & 0x40) == 0 || (result = ConsoleAttachOrAllocate(a1, 0LL), result == -1073741696) )
  {
    ProcessParameters = NtCurrentPeb()->ProcessParameters;
    NtSystemRoot = RtlGetNtSystemRoot();
    RtlStringCbPrintfW(SourceString, 560LL, L"\\??\\%s\\system32\\conhost.exe 0xffffffff -ForceV1", NtSystemRoot);
    RtlInitUnicodeString(&DestinationString, SourceString);
    ImagePathName = DestinationString;
    ImagePathName.Length = _mm_cvtsi128_si32((__m128i)DestinationString) - 40;
    IoStatusBlock = 0LL;
    v17 = 0LL;
    *(&ObjectAttributes.Length + 1) = 0;
    memset(&ObjectAttributes.Attributes + 1, 0, 20);
    RtlInitUnicodeString(&v17, L"\\Device\\ConDrv\\Server");
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 66;
    ObjectAttributes.ObjectName = &v17;
    if ( NtCreateFile(&FileHandle, 0x12019Fu, &ObjectAttributes, &IoStatusBlock, 0LL, 0, 7u, 2u, 0, 0LL, 0) >= 0 )
      goto LABEL_4;
    SystemInformation = 1;
    NtSetSystemInformation(SystemConsoleInformation, &SystemInformation, 4u);
    IoStatusBlock = 0LL;
    v17 = 0LL;
    memset(&ObjectAttributes, 0, 44);
    RtlInitUnicodeString(&v17, L"\\Device\\ConDrv\\Server");
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 66;
    ObjectAttributes.ObjectName = &v17;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    result = NtCreateFile(&FileHandle, 0x12019Fu, &ObjectAttributes, &IoStatusBlock, 0LL, 0, 7u, 2u, 0, 0LL, 0);
    if ( result >= 0 )
    {
LABEL_4:
      v5 = FileHandle;
      IoStatusBlock = 0LL;
      v17 = 0LL;
      memset(&ObjectAttributes, 0, 44);
      RtlInitUnicodeString(&v17, L"\\Reference");
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = v5;
      ObjectAttributes.Attributes = 64;
      ObjectAttributes.ObjectName = &v17;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v6 = NtCreateFile(&v15, 0x12019Fu, &ObjectAttributes, &IoStatusBlock, 0LL, 0, 7u, 2u, 0x20u, 0LL, 0);
      if ( v6 >= 0 )
      {
        v6 = ConsoleLaunchServerProcess(&ImagePathName);
        NtClose(FileHandle);
        if ( v6 >= 0 )
        {
          LOWORD(AllocationSize) = 0;
          v6 = ConsoleCreateConnectionObject(&v18, v15, 0LL, 0LL, AllocationSize);
          if ( v6 >= 0 )
          {
            v8 = v18;
            v9 = v18 == 0;
            *(_OWORD *)a1 = 0LL;
            *(_OWORD *)(a1 + 16) = 0LL;
            *(_OWORD *)(a1 + 32) = 0LL;
            *(_QWORD *)(a1 + 48) = 0LL;
            *(_BYTE *)(a1 + 48) = !v9;
            v10 = v15;
            *(_QWORD *)(a1 + 8) = v8;
            *(_QWORD *)(a1 + 16) = v10;
            if ( (ProcessParameters->WindowFlags & 0x100) != 0 )
              StandardIoObjects = ConsoleSanitizeStandardIoObjects(a1);
            else
              StandardIoObjects = ConsoleCreateStandardIoObjects(a1);
            v6 = StandardIoObjects;
            if ( StandardIoObjects >= 0 )
              return 0;
            ConsoleCleanupConnectionState(a1);
            return v6;
          }
        }
        v7 = v15;
      }
      else
      {
        v7 = FileHandle;
      }
      NtClose(v7);
      return v6;
    }
  }
  return result;
}

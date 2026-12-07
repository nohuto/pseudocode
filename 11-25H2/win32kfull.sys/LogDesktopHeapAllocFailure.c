/*
 * XREFs of ?LogDesktopHeapAllocFailure@@YA_NXZ
 * Callers:
 *     DesktopAlloc
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     W32GetCurrentWin32kSessionId
 */

char LogDesktopHeapAllocFailure(void)
{
  ULONG CurrentProcessId; // eax
  ULONG CurrentThreadId; // eax
  ULONG CurrentWin32kSessionId; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 CurrentProcess; // rax
  const char *ProcessImageFileName; // rax
  USHORT Length; // ax
  __int64 v10; // r14
  unsigned int v11; // r15d
  __int64 v12; // rbx
  unsigned int v13; // esi
  unsigned int v14; // edx
  _DWORD *ErrorLogEntry; // rax
  void *v16; // r13
  _DWORD *v17; // rdi
  char *v18; // rdi
  char *v19; // rdi
  UNICODE_STRING v21; // [rsp+28h] [rbp-A9h] BYREF
  UNICODE_STRING String; // [rsp+38h] [rbp-99h] BYREF
  UNICODE_STRING v23; // [rsp+48h] [rbp-89h] BYREF
  UNICODE_STRING v24; // [rsp+58h] [rbp-79h] BYREF
  STRING DestinationString; // [rsp+68h] [rbp-69h] BYREF
  _DWORD Src[8]; // [rsp+78h] [rbp-59h] BYREF
  _DWORD v27[8]; // [rsp+98h] [rbp-39h] BYREF
  _DWORD v28[8]; // [rsp+B8h] [rbp-19h] BYREF
  _DWORD v29[8]; // [rsp+D8h] [rbp+7h] BYREF

  *(_QWORD *)&String.Length = 0x200000LL;
  String.Buffer = (PWCH)Src;
  CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
  if ( RtlIntegerToUnicodeString(CurrentProcessId, 0xAu, &String) < 0 )
  {
    Src[0] = 48;
    String.Length = 2;
  }
  *(_QWORD *)&v23.Length = 0x200000LL;
  v23.Buffer = (PWCH)v28;
  CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
  if ( RtlIntegerToUnicodeString(CurrentThreadId, 0xAu, &v23) < 0 )
  {
    v28[0] = 48;
    v23.Length = 2;
  }
  *(_QWORD *)&v24.Length = 0x200000LL;
  v24.Buffer = (PWCH)v29;
  CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
  if ( RtlIntegerToUnicodeString(CurrentWin32kSessionId, 0xAu, &v24) < 0 )
  {
    v29[0] = 48;
    v24.Length = 2;
  }
  DestinationString = 0LL;
  CurrentProcess = PsGetCurrentProcess(v4, v3, v5, v6);
  ProcessImageFileName = (const char *)PsGetProcessImageFileName(CurrentProcess);
  RtlInitAnsiString(&DestinationString, ProcessImageFileName);
  *(_QWORD *)&v21.Length = 0x200000LL;
  v21.Buffer = (PWCH)v27;
  if ( RtlAnsiStringToUnicodeString(&v21, &DestinationString, 0) >= 0 )
  {
    Length = v21.Length;
  }
  else
  {
    Length = 2;
    v27[0] = 63;
    v21.Length = 2;
  }
  v10 = (unsigned int)v23.Length + 2;
  v11 = v24.Length + 2;
  v12 = (unsigned int)String.Length + 2;
  v13 = Length + 2;
  v14 = v13 + v11 + v10 + String.Length + 42;
  if ( v14 > 0xF0 )
  {
    return 0;
  }
  ErrorLogEntry = IoAllocateErrorLogEntry(gpWin32kDriverObject, v14);
  v16 = ErrorLogEntry;
  if ( !ErrorLogEntry )
  {
    return 0;
  }
  v17 = ErrorLogEntry + 10;
  ErrorLogEntry[3] = -2147482944;
  ErrorLogEntry[1] = 2621444;
  memmove(ErrorLogEntry + 10, Src, (unsigned int)v12);
  v18 = (char *)v17 + v12;
  memmove(v18, v27, v13);
  v19 = &v18[v13];
  memmove(v19, v28, (unsigned int)v10);
  memmove(&v19[v10], v29, v11);
  IoWriteErrorLogEntry(v16);
  return 1;
}
